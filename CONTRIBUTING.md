# Contributing to Mesob

## Workflow

1. Start from an up-to-date `main`:
   ```bash
   git switch main
   git pull
   ```
2. Create a branch for one task:
   ```bash
   git switch -c feature/short-description
   ```
   Prefixes: `feature/`, `fix/`, `test/`, `docs/`, `ci/`, `chore/`
3. Make small commits using [Conventional Commits](https://www.conventionalcommits.org/):
   ```
   feat: decode barcodes from webcam frames
   fix: reject negative amounts in to_grams
   ```
4. Push and open a pull request:
   ```bash
   git push -u origin feature/short-description
   gh pr create
   ```
5. Wait for CI to pass on Ubuntu and Windows:
   ```bash
   gh pr checks --watch
   ```
6. Squash and merge, then update `main`:
   ```bash
   gh pr merge --squash --delete-branch
   git pull
   ```

`main` is protected: every change needs a pull request with passing CI.

## Building and testing

```bash
cmake --preset default
cmake --build --preset default
ctest --preset default
```

Requires a C++20 compiler, CMake 3.21+, and vcpkg with `VCPKG_ROOT` set.

## Versioning

Releases follow [Semantic Versioning](https://semver.org/): `MAJOR.MINOR.PATCH`.