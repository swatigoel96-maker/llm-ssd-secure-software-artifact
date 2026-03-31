\# LLM-SSD: Artifact Repository for Secure Software Development Evaluation



This repository contains all artifacts used in the evaluation of the LLM-SSD framework, as presented in our research paper.



\## 📌 Overview



The repository provides a complete case study based on a secure e-commerce checkout module, including:

\- Requirements

\- Design artifacts

\- Vulnerable and secure code

\- Test cases and results

\- Defect traces

\- Predicted vulnerabilities



\## 📁 Repository Structure



\- `requirements/` → Raw and refined requirements

\- `design/` → Architecture and threat models

\- `code/` → Vulnerable and secure implementations

\- `testing/` → Generated test cases and results

\- `defect\_management/` → Root cause analysis

\- `prediction/` → Predicted risks

\- `baseline/` → SAST and LLM results

\- `scripts/` → Execution scripts

\- `docs/` → Prompts and methodology



\## ▶️ Reproducing Results



\### 1. Run SAST (KLEE)

```bash

cd scripts

bash run\_klee.sh

