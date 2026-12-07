# Mesob

**Everything you have, everything you can make.**

Mesob is a pantry, recipe, and meal-prep app. You log what's in your fridge once, and Mesob does the rest: it tells you what you can cook, calculates the macros of what you make, and automatically updates your pantry as you use ingredients.

> **Status:** In early development. Features below are planned unless marked as done.

---

## About the name

A *mesob* (መሶብ) is the hand-woven basket table used in Ethiopian and Eritrean homes. Injera and stews are served on it, and everyone shares from it. It holds the meal, and that's what this app is built to do.

---

## Features

### Pantry tracking
- Log the food you have once, with quantities (2 lb chicken breast, 12 eggs, 500 g rice)
- Track partial use, so half a bag of spinach stays in your pantry as half a bag
- Expiration dates and "use these first" alerts

### Recipes
- Save your own recipes with exact measurements
- Import recipes from a link to most recipe websites
- Keep ideas and inspiration in one place

### "I made this"
- Pick a recipe and adjust what you actually used
- Mesob calculates **calories, protein, carbs, and fat** for the whole meal and per serving
- Ingredients are **automatically subtracted** from your pantry
- The meal is saved to your history

### What can I make?
- Matches your pantry against your recipes
- Ranks results: *have everything*, *missing 1 item*, *missing 2 items*…
- Shows exactly what you're missing

### Meal prep
- Plan meals for the week
- See total macros for the plan
- Get a shopping list of only what you don't already have

---

## Tech stack

| Layer | Tools |
| --- | --- |
| Core logic | C++20 |
| Build & dependencies | CMake, vcpkg |
| Storage | SQLite (local), PostgreSQL (server) |
| Web API | Drogon |
| Networking & JSON | libcurl, nlohmann/json |
| Testing | GoogleTest |
| Frontend | Progressive Web App (installable on phones) |
| CI/CD | GitHub Actions |
| Deployment | Docker, Nginx, Let's Encrypt |

---

## Architecture

```
┌──────────────────────────┐
│     Web app / PWA        │   Pantry, recipes, cook, meal prep screens
└────────────┬─────────────┘
             │ REST API
┌────────────▼─────────────┐
│   C++ API server         │   Accounts, endpoints, validation
└────────────┬─────────────┘
             │
┌────────────▼─────────────┐
│   C++ core library       │   Units, macros, pantry updates, matching
└────────────┬─────────────┘
             │
┌────────────▼─────────────┐
│   Database               │   Foods (USDA), pantry, recipes, meal logs
└──────────────────────────┘
```

The core library has no UI or server code in it. That keeps it easy to test and lets any front end (web, desktop, or mobile) sit on top of it.

---

## Project structure

```
mesob/
├── core/          # C++ core library (pantry, recipes, units, macros)
│   ├── include/
│   ├── src/
│   └── tests/
├── server/        # C++ REST API (Drogon)
├── web/           # Frontend / PWA
├── tools/         # USDA data importer and other scripts
├── docs/          # Design notes
├── CMakeLists.txt
├── vcpkg.json
└── README.md
```

---

## Getting started

### Prerequisites
- A C++20 compiler (GCC 11+, Clang 14+, or MSVC 2022)
- CMake 3.21+
- [vcpkg](https://github.com/microsoft/vcpkg)

### Build

```bash
git clone https://github.com/404El/mesob.git
cd mesob

cmake -B build -S . -DCMAKE_TOOLCHAIN_FILE=$VCPKG_ROOT/scripts/buildsystems/vcpkg.cmake
cmake --build build
```

### Run tests

```bash
ctest --test-dir build --output-on-failure
```

---

## Roadmap

- [ ] **Setup:** repo, CMake, vcpkg, CI
- [ ] **Core library:** data model, unit conversion, macro calculator, "I made this"
- [ ] **Nutrition data:** USDA FoodData Central importer and food search
- [ ] **CLI prototype**
- [ ] **Backend API:** endpoints and user accounts
- [ ] **Frontend:** web app and PWA
- [ ] **Advanced features:** what can I make, shopping list, recipe import, meal prep planner
- [ ] **Beta testing**
- [ ] **Public launch**
- [ ] **Mobile apps** (Android, then iOS)

---

## Data sources

Nutrition data comes from [USDA FoodData Central](https://fdc.nal.usda.gov/), which is in the public domain.

> **Note:** Macro and calorie values are estimates based on USDA data and the amounts you enter. They are not medical or dietary advice.

---

## Contributing

Mesob is in early development. Bug reports and ideas are welcome. Please open an issue first to talk about what you'd like to change.

---

## License

MIT. See [LICENSE](LICENSE).

---

Built by [Eleni Mekonnen](https://github.com/404El).
