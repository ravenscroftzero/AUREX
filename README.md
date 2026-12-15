# AUREX

**Adaptive Unified Reasoning and Execution**

From numerical foundations to verifiable AI systems.

## Overview

AUREX is an independent research and engineering project exploring reliable numerical computation, learning systems, and tool-assisted reasoning.

Development begins with small, inspectable programs. Each stage will document its assumptions, reference methods, failure cases, and measured results.

## Current stage

**Research foundations — implementation pending.**

The repository currently contains the project brief and repository configuration. The next milestone is **Mission 001: First Verified Computation**, a two-term integer dot product with independently derived expected results, focused tests, and a controlled error experiment.

## Research direction

The following areas describe the planned research scope.

| Area | Focus |
|---|---|
| Numerical foundations | Arithmetic, tensor operations, precision, and error behavior. |
| Learning systems | Automatic differentiation, model architecture, training, and inference. |
| Reasoning and execution | Evidence tracking, memory, tool use, and controlled evaluation. |

Each stage requires tested implementations and reproducible results.

## First research study

**AUREX-R001**

*Evidence-Bearing Adaptive Numerical Computation: Cross-Language Verification of Dot Products under Finite-Precision Arithmetic*

The initial study will examine the representation and interpretation of input values, exact reference methods, and failure cases in small dot-product computations. Work begins with integer arithmetic, then extends to floating-point behavior and cross-language comparisons.

**Study type:** Replication and controlled experiments.  
**Novelty status:** Not yet established.

## Engineering principles

- **Explicit contracts.** Define supported inputs, assumptions, and the scope of every result.
- **Independent checks.** Keep candidate computations separate from their reference methods.
- **Reproducible experiments.** Record environments, procedures, and observed outcomes.
- **Failure analysis.** Preserve failed experiments and counterexamples as research evidence.
- **Measured progress.** Distinguish planned capabilities from demonstrated results.

Core algorithms will be developed within AUREX. Standard language runtimes and development tools may be used with documented boundaries.

The planned core will not rely on pretrained weights, hosted model APIs, or ready-made AI frameworks. External reference tools will be documented separately from the core implementation.

## Maintainer

[Adrian Marshall Ravenscroft](https://github.com/ravenscroftzero)

## License

This repository does not currently include a license file.
