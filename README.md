# AUREX

**Adaptive Unified Reasoning and Execution**

Engineering foundations for reliable computation and verifiable AI

## Overview

AUREX is an independent research and engineering program focused on reliable numerical computation, learning systems and tool-assisted reasoning.

The goal is to build systems whose assumptions, behavior and limitations can be examined through reproducible experiments. Work begins with small programs that are easy to inspect. Each new capability requires documented reference checks and reproducible results.

## Repository status

**Research foundations**

The repository currently contains this project brief and a `.gitignore` file. Implementation, tests and experimental results have yet to be published.

### First engineering milestone

**Mission 001**<br>
*First Verified Computation*

Implement a two-term integer dot product and verify it through independent reference calculations, focused tests and a controlled error experiment.

#### Planned acceptance criteria

- Documented integer input requirements and expected behavior
- Independently calculated reference cases covering zero, negative values and cancellation
- Test records showing agreement with the reference values and detection of a deliberately introduced arithmetic error
- A record of the commands, language versions, tool versions and observed results needed to repeat the experiment

## Research scope

| Research area | Planned scope | Evaluation basis |
| --- | --- | --- |
| Numerical foundations | Arithmetic, tensor operations, precision and error behavior | Independent reference calculations and documented numerical error |
| Learning systems | Automatic differentiation, model architecture, training and inference | Analytical checks, baseline comparisons and recorded evaluation conditions |
| Reasoning and execution | Evidence tracking, memory, tool use and controlled evaluation | Traceable sources, explicit tool permissions and reproducible task evaluations |

## Initial research program

**AUREX-R001**

*Evidence-Bearing Adaptive Numerical Computation: Cross-Language Verification of Dot Products under Finite-Precision Arithmetic*

The study examines how input representation and evaluation order affect dot products. It considers what evidence is needed to assess each result under a declared arithmetic model.

For supported integer inputs, results must agree exactly with independently calculated reference values. Later floating-point experiments will use documented reference methods and justified error tolerances to examine rounding, evaluation order and differences across languages.

The study will document assumptions, reference calculations, observed errors and failure cases.

The study is designed for replication and controlled experiments. Its novelty has yet to be established.

## Engineering standards

- **Define** supported inputs, expected outputs, numerical precision and operating limits.
- **Verify independently** using a justified reference method. Retain known failure cases and state which inputs and conditions the evidence covers.
- **Record** input provenance, environment versions, procedures and observed outcomes.
- **Report** numerical error, runtime and memory use under documented conditions.
- **Keep changes focused** and document what changed, what was tested and what remains unresolved.

## Implementation policy

Core algorithms will be developed within AUREX. Standard language runtimes, platform interfaces and development tools may be used with documented boundaries.

The planned core will not rely on pretrained weights, hosted model APIs or ready-made AI frameworks. External reference tools will be documented separately from the core implementation.

## Maintainer

[Adrian Marshall Ravenscroft](https://github.com/ravenscroftzero)

## License

This repository does not currently include a license file.
