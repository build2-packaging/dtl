# dtl - C++ diff template library

This is a `build2` package repository for
[`dtl`](https://github.com/cubicdaiya/dtl), a C++ library for computing
differences (edit distance, LCS, SES) between two sequences.

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`dtl` in your `build2`-based project, then instead see the accompanying
[`PACKAGE-README.md`](libdtl/PACKAGE-README.md) file.

The development setup for `dtl` uses the standard `bdep`-based workflow.
For example:

```
git clone .../dtl.git
cd dtl

bdep init -C @gcc cc config.cxx=g++
bdep update
bdep test
```
