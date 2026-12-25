# Packaging

`boreal-colormaps` is distributed as a **`noarch: python` Conda package** via `CMDS/ci-components/conda-publish@v1.1.0`. Per-library SSM overlays are retired. Versioning is **hatch-vcs CalVer**.

## Quick reference

| Track | Command / Job | Destination |
|-------|---------------|-------------|
| Conda build/test | `make conda-build` / `make conda-test` | `build/channel/` |
| Conda publish (CI tag `vYYYY.M.N`) | `conda-publish-internal` + `conda-publish-fortiers` | `internal-conda/prod` + `anaconda.org/fortiers` |
| Conda verify (CI tag) | `conda-test-publish` | install from prod + tests |
| Conda publish (CI branch, manual) | `conda-publish-dev` | `anaconda.org/fortiers` only |

## Versioning (CalVer)

- Tag pattern: `v20YY.M.N` (example: `v2026.11.3` → version `2026.11.3`).
- The git tag **is** the version (`hatch-vcs`). Tag the release commit; do not leave commits after the tag.
- Prod publish rejects `.dev` and enforces exact artifact version == tag version.

## Local conda workflow

```bash
. r.load.dot "${PIXI_SSM:-}"
make conda-build
make conda-test
make test-publish-build
make test-publish
```
