# lib/boost: Boost 1.68.0 (part)

The headers of Boost.DynamicBitset, those of Boost.Intrusive's list and sets
(`boost/intrusive/list.hpp`, `boost/intrusive/set.hpp`), Boost.Container's vector
(`boost/container/vector.hpp`), and what they include,
unchanged, from the release's repositories (Boost Software License 1.0,
`LICENSE_1_0.txt`).

gflib3 has its own copy of Boost (`gflib3\external\boost\include\boost`, in the
strings of `main`). Its animation code finds the bits of a
`boost::dynamic_bitset<u8>` with `find_first` and `find_next`
(`src/gflib3/Unk_5a5070.cpp`). Which release the game has isn't known: these
two functions didn't change for years.

gflib3's list of a memory range's blocks (`src/unsorted/Unk_5f48c0.cpp`) is of
Boost.Intrusive's: a `list` of them all, one of the unused entries and a
`multiset` of the free ones. Three functions of the red-black tree are in the
executable (`src/unsorted/Unk_5f5a50.cpp`), and the rest is inlined.

The sessions of gflib3's network library (`src/unsorted/Unk_23a2cd8.h`)
have Boost.Container's `vector` on an allocator of gflib3's: its
`reserve` is inlined in their constructors.
