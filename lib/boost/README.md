# lib/boost: Boost 1.68.0 (part)

The headers of Boost.DynamicBitset and what they include, unchanged, from the
release's repositories (Boost Software License 1.0, `LICENSE_1_0.txt`). The
users include `<boost/dynamic_bitset.hpp>`.

gflib3 has its own copy of Boost (`gflib3\external\boost\include\boost`, in the
strings of `main`). Its animation code finds the bits of a
`boost::dynamic_bitset<u8>` with `find_first` and `find_next`
(`src/gflib3/Unk_5a5070.cpp`). Which release the game has isn't known: these
two functions didn't change for years.
