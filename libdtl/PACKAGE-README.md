# libdtl - C++ diff template library

This is a `build2` package for the [`dtl`](https://github.com/cubicdaiya/dtl)
C++ library. It provides templated functions for computing the difference
between two sequences of arbitrary element type using the O(NP) algorithm,
including edit distance, longest common subsequence (LCS), and shortest
edit script (SES), as well as three-way merging, patching, and unified
diff formatting.


## Usage

To start using `libdtl` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libdtl ^1.21.0
```

Then import the library in your `buildfile`:

```
import libs = libdtl%lib{dtl}
```


## Importable targets

This package provides the following importable targets:

```
lib{dtl}
```

`libdtl` is a header-only library. Its functionality is available by
including `<dtl/dtl.hpp>`.


## Configuration variables

This package has no configuration variables.
