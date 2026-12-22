PIXI_CHECK := $(shell command -v pixi 2> /dev/null)
PIXI_CMD := $(if $(PIXI_CHECK),pixi,. ./scripts/site_env.sh && : "$${PIXI_SSM:?set PIXI_SSM or pixi_ssm in site.local.yaml}" && . r.load.dot "$${PIXI_SSM}" && pixi)

.PHONY: test compile-catalog gallery docs conda-build conda-test conda-test-all test-publish test-publish-build publish publish-ssh index-channel ssm-package ssm-deploy clean help

test:
	@echo "********* Running test target *********"
	$(PIXI_CMD) run -e dev test

compile-catalog:
	@echo "********* Compiling catalog.json + nomvar.json *********"
	$(PIXI_CMD) run -e packaging compile-catalog

gallery:
	@echo "********* Rendering 4-column colormap PNG *********"
	$(PIXI_CMD) run -e dev gallery

docs:
	@echo "********* Rendering docs/ markdown galleries + PNG ramps *********"
	$(PIXI_CMD) run -e dev docs

conda-build:
	@echo "********* Running conda-build target *********"
	$(PIXI_CMD) install -e packaging
	$(PIXI_CMD) run -e packaging conda-build

conda-test:
	@echo "********* Running conda-test target *********"
	CMC_COLORMAPS_PYTHON_VERSIONS="$${CMC_COLORMAPS_PYTHON_VERSIONS:-3.12}" $(PIXI_CMD) run -e packaging conda-test

conda-test-all:
	@echo "********* Running conda-test for all Python variants *********"
	CMC_COLORMAPS_PYTHON_VERSIONS="3.11 3.12 3.13" $(PIXI_CMD) run -e packaging conda-test

test-publish:
	@echo "********* test-publish from the internal conda channel *********"
	CMC_COLORMAPS_TEST_PUBLISH_SOURCE=prod $(PIXI_CMD) run -e packaging test-publish

test-publish-build:
	@echo "********* test-publish dress rehearsal from build/channel *********"
	CMC_COLORMAPS_TEST_PUBLISH_SOURCE=build $(PIXI_CMD) run -e packaging test-publish

publish:
	@echo "********* Publishing boreal.colormaps to the internal conda channel *********"
	$(PIXI_CMD) run -e packaging publish

publish-ssh:
	@echo "********* Publishing boreal.colormaps via SSH as the publish SSH target *********"
	$(PIXI_CMD) run -e packaging publish-ssh

index-channel:
	@echo "********* Reindexing build/channel *********"
	$(PIXI_CMD) run -e packaging index-channel

ssm-package:
	@echo "********* Building boreal.colormaps SSM package *********"
	$(PIXI_CMD) install -e packaging
	$(PIXI_CMD) run -e packaging python ssm/make_ssm_package.py

ssm-deploy:
	@echo "********* Deploying boreal.colormaps SSM package (no bundle) *********"
	$(PIXI_CMD) install -e packaging
	$(PIXI_CMD) run -e packaging python ssm/deploy_ssm_package.py

clean:
	@if [ -n "$$CI" ]; then \
		echo "CI mode: remove local build dirs only"; \
		rm -rf .pixi .pixi-home .cache build dist; \
	else \
		$(PIXI_CMD) clean; \
		rm -rf build dist conda-recipe/recipe.yaml; \
	fi

help:
	@echo "Available targets:"
	@echo "  test: Run pytest in the dev environment"
	@echo "  compile-catalog: Rebuild catalog.json + nomvar.json from class/*.inc and spi/*.rgba"
	@echo "  gallery: Render all colormaps to out/boreal.colormaps.png (4 columns)"
	@echo "  docs: Render docs/ markdown galleries and PNG ramps (GeoMet, SPI, CMC WMS)"
	@echo "  conda-build: Build noarch conda package -> build/channel"
	@echo "  conda-test: Test built .conda (Python 3.12 by default)"
	@echo "  conda-test-all: conda-test for Python 3.11-3.13"
	@echo "  test-publish: Install from the internal conda channel + run unit tests"
	@echo "  test-publish-build: Same gate against local build/channel (pre-publish)"
	@echo "  publish: Direct prod channel write (needs group shared Unix publish group; CI/maintainer)"
	@echo "  publish-ssh: Prod write via SSH as the publish SSH target (local developer path)"
	@echo "  index-channel: Reindex build/channel repodata"
	@echo "  ssm-package: Build hatch wheel into /tmp/\$$USER/cmccolormaps_*_all.ssm"
	@echo "  ssm-deploy: Build + deploy SSM to "" (no bundle)"
	@echo "  clean: Clean up build artifacts"
	@echo "  help: Show this help message"
	@echo ""
	@echo "Packaging details: see PACKAGING.md"
