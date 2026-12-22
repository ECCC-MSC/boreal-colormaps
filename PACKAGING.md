# Packaging

Dual-track publish for a **noarch** Python package: **the channel maintainer conda prod** + **SSM**.
No fortiers / anaconda.org upload. Versioning is **hatch-vcs CalVer**.

## Quick reference

| Track | Command | Destination |
|-------|---------|-------------|
| Conda build/test | `make conda-build` / `make conda-test` | `build/channel/` |
| Conda publish (local) | `make publish-ssh` | the channel maintainer prod |
| Conda publish (CI tag) | `conda-publish-stable` | the channel maintainer prod |
| Conda verify (CI tag) | `conda-test-publish` | install from prod + tests |
| Conda publish (CI branch) | `conda-publish-dev` (manual) | the channel maintainer prod |
| SSM package | `make ssm-package` | `/tmp/$USER/cmccolormaps_*_all.ssm` |
| SSM deploy | `make ssm-deploy` | `eccc/cmd/cmds/apps/cmc_colormaps/<YYYY.M>/<N>` |

## Versioning (CalVer)

- Tag pattern: `v20YY.M.N` (example: `v2026.11.0` → version `2026.11.0`)
- CI tag regex: `/^v20\d{2}\.\d+\.\d+$/` (SemVer tags like `v0.1.0` do **not** publish)
- The git tag **is** the version (`hatch-vcs`). Tag the release commit; do not leave commits after the tag.
- Prod publish rejects `.dev` and non-CalVer versions (`scripts/conda/assert_release_version.sh`).

## Local conda workflow

```bash
. r.load.dot "${PIXI_SSM:-}"
make conda-build
make conda-test
make test-publish-build
make publish-ssh
make test-publish
```

Release:

1. Land packaging changes on `main`.
2. Annotated tag on the release commit: `git tag -a v2026.11.0 -m "boreal.colormaps 2026.11.0"`
3. Optional local publish rehearsal: `make publish-ssh && make test-publish`
4. Push the tag: `git push origin v2026.11.0`

Tag CI: `conda-build` → `conda-test` → `conda-publish-stable` → `conda-test-publish`, plus `ssm-deploy-release`.

Channel: ``publish_dir` in site.local.yaml` (the shared Unix publish group, dirs 2775). Developers who are not in that group use `make publish-ssh` (`the publish SSH target`). CI uses `make publish` (direct FS write).

## SSM consumer load (no bundle)

```bash
. r.load.dot eccc/cmd/cmds/env/python/py312_2025.9.0_all
. r.load.dot eccc/cmd/cmds/apps/cmc_colormaps/<YYYY.M>/<N>
```

Shared `py312` already provides matplotlib for typical plotting. This package has **no required runtime deps**.
