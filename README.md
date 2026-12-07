# MSP Tech Club - ASU | MSP-Git-Playground

> **Knowledge Shared, Knowledge Squared**

Welcome to the official live hands-on playground for the **MSP Tech Club - ASU** Git & GitHub Workshop, presented by **Mostafa Medhat** and **Ahmed Abd El-Latif**.

This repository is where you will practice creating branches, adding your attendance card inside `attendance/`, pushing to GitHub, and opening a real **Pull Request (PR)** during **Hands-On 4**!

---

## Repository Structure

```text
MSP-Git-Playground/
├── README.md
├── attendance/
│   ├── .gitkeep
│   ├── ahmed-3bkreno.txt
│   └── mostafa-medhat.txt
└── conflict-arena/
    └── config.txt
```

---

## Hands-On 4: Step-by-Step Instructions

Follow these exact 5 steps from the **Hands-On 4** slide:

### 1. Clone (or Fork & Clone) This Repository
Click **Fork** at the top right if you do not have direct push access, then clone the shared workshop repository and enter it:

```bash
git clone https://github.com/<your-username>/MSP-Git-Playground.git
cd MSP-Git-Playground
```

### 2. Create a Branch Named After Yourself
Never commit experimental work directly to `main`! Create and switch to your branch:

```bash
git checkout -b feat/your-name
# Example:
git checkout -b feat/ahmed-3bkreno
```

### 3. Add Your Card Inside `attendance/`
Inside the `attendance/` folder, create a new `.txt` file named `your-name.txt` (for example, `attendance/sara-ali.txt`).

Check [`attendance/ahmed-3bkreno.txt`](attendance/ahmed-3bkreno.txt) or [`attendance/mostafa-medhat.txt`](attendance/mostafa-medhat.txt) for the exact format:

```text
Name: Your Full Name
Committee / Track: e.g. Web Development / AI / Flutter / Embedded / General
One Thing I Learned Today: Write one takeaway from today's workshop!
```

### 4. Stage, Commit & Push Your Branch
Stage your new attendance file, commit with the message format from the slide, and push your branch to GitHub:

```bash
git add attendance/your-name.txt
git commit -m "Add your-name attendance"
git push -u origin feat/your-name
```

### 5. Open a Pull Request into `main`
1. Go to **GitHub** and click **"Compare & pull request"** (or open **Pull requests -> New pull request**).
2. Verify base branch is `main` and compare branch is `feat/your-name`.
3. Click **Create pull request** so we can review and merge it live!

---

## Conflict Arena (Live Demo 4)
The [`conflict-arena/config.txt`](conflict-arena/config.txt) file (`title = "MSP ASU"`) is used in **Live Demo 4**, where we edit line 1 to `title = "MSP Tech Club - ASU"` on a branch and demonstrate resolving a same-line Merge Conflict live.
