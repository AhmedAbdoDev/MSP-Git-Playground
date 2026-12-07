# MSP Tech Club - ASU | Git & GitHub Playground

> **Knowledge Shared, Knowledge Squared**

Welcome to the official live hands-on playground for the **MSP Tech Club - ASU** Git & GitHub Workshop, presented by **Mostafa Medhat** and **Ahmed Abd El-Latif**.

This repository is where you will practice creating branches, committing your first file, pushing to GitHub, and opening a real **Pull Request (PR)** during **Hands-On 4**!

---

## Repository Structure

```text
msp-git-playground/
├── README.md
├── attendance/
│   ├── .gitkeep
│   ├── ahmed-3bkreno.txt
│   └── mostafa-medhat.txt
└── conflict-arena/
    └── calculator.cpp
```

---

## Hands-On 4: Step-by-Step Instructions

Follow these 5 steps to add your attendance card and submit your Pull Request:

### 1. Fork & Clone This Repository
Click **Fork** at the top right of this GitHub page to copy the repo to your account (or clone directly if you have collaborator access), then clone it to your laptop:

```bash
git clone https://github.com/AhmedAbdoDev/MSP-Git-Playground.git
cd MSP-Git-Playground
```

### 2. Create Your Own Branch
Never push experimental work straight to `main`! Create and switch to a branch named after yourself:

```bash
git checkout -b feat/<your-name>
# Example:
git checkout -b feat/ahmed-3bkreno
```

### 3. Add Your Attendance File
Inside the `attendance/` folder, create a new `.txt` file named `<your-name>.txt` (for example, `attendance/sara-ali.txt`).

Check [`attendance/ahmed-3bkreno.txt`](attendance/ahmed-3bkreno.txt) or [`attendance/mostafa-medhat.txt`](attendance/mostafa-medhat.txt) for the format:

```text
Name: Your Full Name
Committee / Track: e.g. Web Development / AI / Flutter / Embedded / General
One Thing I Learned Today: Write one takeaway from today's workshop!
```

### 4. Stage, Commit & Push Your Branch
Check your status, stage your new file, commit with a clear message, and push your branch to GitHub:

```bash
git status
git add .
git commit -m "Add <your-name> attendance"
git push -u origin feat/<your-name>
```

### 5. Open a Pull Request (PR)
1. Go to your repository page on **GitHub**.
2. Click the **"Compare & pull request"** banner (or open the **Pull requests** tab and click **New pull request**).
3. Make sure the base branch is `main` and the compare branch is `feat/<your-name>`.
4. Add a short title, click **Create pull request**, and watch as we review and merge it live on the projector!

---

## Conflict Arena (Live Demo 4)
The `conflict-arena/calculator.cpp` file is reserved for **Live Demo 4**, where the speakers deliberately edit the same line on two branches to demonstrate how Merge Conflicts happen and how to resolve them cleanly.
