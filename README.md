# AUREX

**Adaptive Unified Reasoning and Execution**

Engineering foundations for reliable computation and verifiable AI.

## Overview

AUREX is an independent research and engineering program focused on reliable numerical computation, learning systems, and tool-assisted reasoning.

Its long-term objective is to develop systems whose assumptions, behavior, and limitations can be examined through reproducible experiments. Work begins with small, inspectable programs. Each new capability must be supported by documented reference checks and reproducible results.

## Repository status

**Stage: Research foundations**

The published repository currently contains this project brief and Git ignore rules. Implementation and experiment results are pending.

The next engineering milestone is **Mission 001: First Verified Computation**. It will introduce a two-term integer dot product with independently derived expected results, focused tests, and a controlled error experiment.

## Research scope

The following areas describe planned work and the evidence needed to evaluate it.

| Research area | Planned scope | Evaluation basis |
|---|---|---|
| Numerical foundations | Arithmetic, tensor operations, precision, and error behavior | Independent reference calculations and documented numerical error |
| Learning systems | Automatic differentiation, model architecture, training, and inference | Analytical checks, baseline comparisons, and recorded evaluation conditions |
| Reasoning and execution | Evidence tracking, memory, tool use, and controlled evaluation | Traceable sources, explicit tool permissions, and reproducible task evaluations |

## Initial research program

**AUREX-R001**

*Evidence-Bearing Adaptive Numerical Computation: Cross-Language Verification of Dot Products under Finite-Precision Arithmetic*

The study asks when a small dot-product result can be accepted under a stated interpretation of its inputs and an explicit error tolerance.

Initial work will examine integer arithmetic and independently justified reference results. Later experiments will address floating-point behavior, operation order, and cross-language comparisons.

The intended output is a reproducible study documenting assumptions, reference calculations, observed error, and failure cases.

- **Study type:** Replication and controlled experiments.
- **Novelty status:** Not yet established.

## Engineering standards

- **Specify behavior.** Define supported inputs, outputs, numerical precision, and operating limits.
- **Verify independently.** Compare implementations with justified reference methods and retain known failure cases.
- **Record experiments.** Document input provenance, environment versions, procedures, and observed outcomes.
- **Measure performance.** Report numerical error, runtime, and memory use under documented conditions.
- **Control change.** Keep changes focused and document what was tested, what changed, and what remains unresolved.

## Implementation policy

Core algorithms will be developed within AUREX. Standard language runtimes, platform interfaces, and development tools may be used with documented boundaries.

The planned core will not rely on pretrained weights, hosted model APIs, or ready-made AI frameworks. External reference tools will be documented separately from the core implementation.

## Maintainer

[Adrian Marshall Ravenscroft](https://github.com/ravenscroftzero)

## License

This repository does not currently include a license file.
