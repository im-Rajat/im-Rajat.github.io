# Profile README Generator

Build a clean GitHub profile `README.md` right in your browser - live preview, searchable tech stack icons, social badges, featured projects table, optional stats cards, and ready-to-paste **Snake / Pac-Man** GitHub Action YAML. Zero backend, no sign-up, auto-saved locally.

**Live:** [im-rajat.github.io/profile-readme/](https://im-rajat.github.io/profile-readme/)

## Features

- **Starter templates:** Minimal, Clean Dev, Visual, and Full.
- **Reorderable sections:** Toggle on/off and move sections up or down (Header, About Me, Tech Stack, Social Badges, Featured Projects, Stats/Streak/Views, Contribution Game).
- **Reliable vs third-party widgets:** Uses `skillicons.dev` and `img.shields.io` for icons/badges, and clearly marks free Vercel stats cards that can occasionally go down or rate-limit.
- **Contribution games:** Supports both **Snake** (`Platane/snk@v3`) and **Pac-Man** (`abozanona/pacman-contribution-graph@main`) with light/dark `<picture>` tags and a **Workflow YAML** tab for `.github/workflows/main.yml`.
- **Export:** Copy Markdown, copy Workflow YAML, or download `README.md` directly.

## How to Use

1. Open [im-rajat.github.io/profile-readme/](https://im-rajat.github.io/profile-readme/).
2. Enter your GitHub username and customize the sections (or pick a template).
3. Copy or download the generated `README.md` and commit it to `<username>/<username>`.
4. If you enabled Snake or Pac-Man, open the **Workflow YAML** tab and save it to `.github/workflows/main.yml` in that same repo, then run it once from the **Actions** tab.
