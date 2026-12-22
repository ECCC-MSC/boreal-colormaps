#!/usr/bin/env bash
# Refuse prod publish when the version is not a clean CalVer YYYY.M.N tag.
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
cd "${ROOT}"

version=""
if command -v pixi >/dev/null 2>&1 && [[ -f pyproject.toml ]]; then
  version="$(pixi run -e packaging hatch version 2>/dev/null | tail -n1 | tr -d '[:space:]')"
fi
if [[ -z "${version}" ]]; then
  version="$(python3 -c "from importlib.metadata import version; print(version('boreal-colormaps'))" 2>/dev/null || true)"
fi
if [[ -z "${version}" ]]; then
  version="$(python3 -c "import boreal.colormaps; print(boreal.colormaps.__version__)" 2>/dev/null || true)"
fi
if [[ -z "${version}" ]]; then
  echo "assert_release_version: could not determine package version" >&2
  exit 1
fi

if [[ "${version}" == *dev* ]]; then
  echo "assert_release_version: refusing publish for dev version '${version}'" >&2
  exit 1
fi
if [[ ! "${version}" =~ ^20[0-9]{2}\.[0-9]+\.[0-9]+$ ]]; then
  echo "assert_release_version: refusing non-CalVer version '${version}' (want YYYY.M.N)" >&2
  exit 1
fi

echo "assert_release_version: ok (${version})"
