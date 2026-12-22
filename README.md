# AUREX

**Adaptive Unified Reasoning and Execution**

Engineering foundations for reliable computation and verifiable AI

## Overview


AUREX is an independent research and engineering program focused on reliable numerical computation, learning systems, and tool-assisted reasoning.

The long-term objective is to develop systems whose assumptions, behavior, and limitations can be examined through reproducible experiments. Work begins with small, inspectable programs. Each new capability must be supported by documented reference checks and reproducible results.

## Repository status

**Research foundations**

The published repository currently contains this project brief and a `.gitignore` file. Implementation, tests, and experimental results have not yet been published.

### First engineering milestone

**Mission 001 — First Verified Computation**

Implement a two-term integer dot product and verify it through independent reference calculations, focused tests, and a controlled error experiment.

#### Planned acceptance criteria

- Documented integer input requirements and expected behavior, with independently derived reference cases covering zero values, negative values, and cancellation.
- A recorded test run showing agreement with the reference cases and a relevant test detecting a deliberately introduced arithmetic error.
- Execution commands, language versions, tool versions, and observed results sufficient to repeat the experiment.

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

The study examines how input representation and evaluation order affect dot-product results. It considers what evidence is needed to assess those results under a declared arithmetic model.

Initial integer experiments will require exact agreement with independently derived reference results within the supported input domain. Later floating-point experiments will use documented reference methods and justified error tolerances to examine rounding effects, evaluation order, and cross-language differences.

The intended output is a reproducible study documenting assumptions, reference calculations, observed error, and failure cases.

The study is designed for replication and controlled experiments. Its novelty has yet to be established.

## Engineering standards

- **Specify behavior.** Define supported inputs, outputs, numerical precision, and operating limits.
- **Verify independently.** Compare implementations with justified reference methods and retain known failure cases. State which inputs and conditions the evidence covers.
- **Record experiments.** Document input provenance, environment versions, procedures, and observed outcomes.
- **Measure performance.** Report numerical error, runtime, and memory use under documented conditions.
- **Control changes.** Keep each change focused and document what was tested, what changed, and what remains unresolved.

## Implementation policy

Core algorithms will be developed within AUREX. Standard language runtimes, platform interfaces, and development tools may be used with documented boundaries.

The planned core will not rely on pretrained weights, hosted model APIs, or ready-made AI frameworks. External reference tools will be documented separately from the core implementation.

## Maintainer

[Adrian Marshall Ravenscroft](https://github.com/ravenscroftzero)

## License

This repository does not currently include a license file.
