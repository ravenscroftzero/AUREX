# AUREX

**Adaptive Unified Reasoning and Execution**

Engineering foundations for reliable computation and verifiable AI

## Overview

AUREX is an independent research and engineering program focused on reliable numerical computation, learning systems and tool-assisted reasoning.

Work begins with small programs that others can inspect and rerun. Each new capability requires documented reference checks and reproducible results. The aim is to make the assumptions and limitations behind each result clear.

## Repository status

**Research foundations**

The repository currently contains only this project brief and a `.gitignore` file. The implementation, tests and experimental results have yet to be published.

### First engineering milestone

**Mission 001**

*First Verified Computation*

Implement a two-term integer dot product and verify it against independent calculations.

#### Planned acceptance criteria

- Define the supported integer inputs and expected behavior
- Calculate independent reference values for cases involving zero, negative numbers and cancellation
- Record test runs showing exact agreement with reference values and detection of a deliberately introduced arithmetic error
- Document the commands and observed results along with the versions of each language and tool used

## Research scope

| Research area | Planned work | Evaluation method |
| --- | --- | --- |
| Numerical foundations | Arithmetic and tensor operations at different levels of precision | Compare results with independent calculations and report the numerical error |
| Learning systems | Automatic differentiation and model architecture for training and inference | Run analytical checks and baseline comparisons under documented conditions |
| Reasoning and execution | Evidence tracking, memory and tool use | Repeat controlled task evaluations with traceable sources and explicit tool permissions |

## Initial research program

**AUREX-R001**

**Evidence-Bearing Adaptive Numerical Computation**

*Cross-Language Verification of Dot Products under Finite-Precision Arithmetic*

The study examines how input representation and evaluation order affect dot products. It considers what evidence is needed to assess each result under a declared arithmetic model.

Integer results must match independently calculated reference values exactly for all supported inputs. Later floating-point experiments will compare rounding effects across languages and evaluation orders using documented reference methods and justified error tolerances.

The study will document its assumptions and reference calculations alongside observed errors and failure cases so others can repeat the controlled experiments. Its novelty has yet to be established.

## Engineering standards

| Area | What to define | What to record |
| --- | --- | --- |
| Specification | Supported inputs and operating limits | Expected outputs and required numerical precision |
| Independent verification | Reference method and rationale | Inputs and conditions tested, including known failure cases |
| Reproducibility | Input sources and environment versions | Procedure and observed results |
| Performance | Measurement conditions | Numerical error, runtime and memory use |
| Change control | Scope of each focused change | Tests performed and unresolved issues |

## Implementation policy

Core algorithms will be developed within AUREX. Standard language runtimes, platform interfaces and development tools may be used with documented boundaries.

The planned core will not rely on pretrained weights, hosted model APIs or ready-made AI frameworks. External reference tools will be documented separately from the core implementation.

## Maintainer

[Adrian Marshall Ravenscroft](https://github.com/ravenscroftzero)

## License

This repository does not currently include a license file.
