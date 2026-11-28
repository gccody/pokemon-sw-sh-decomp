// Scope: common
// NEX 4.6.8: libc++'s tree code for lib/nex/socket/Unk_1611690.h's std::map:
// inserting a value, copying a map, and the hinted search the copy uses.
// Their callers (in other files) inline map::insert and the copy
// constructor's call; these explicit instantiations emit the functions here.
// In a file of its own: the compare function they call (0x7101611690) is in
// Unk_1611690.cpp, and the original calls it.
#include "Unk_1611690.h"

// 0x7101611790: __emplace_unique_key_args (map::insert of a value).
template std::pair<Unk_1611690_Map::__base::iterator, bool>
Unk_1611690_Map::__base::__emplace_unique_key_args<
    Unk_1611690_Key, const std::pair<const Unk_1611690_Key, u64>&>(
    const Unk_1611690_Key&, const std::pair<const Unk_1611690_Key, u64>&);

// 0x71016118b0: the copy constructor; 0x7101611a00: the hinted __find_equal
// it calls for each value.
template Unk_1611690_Map::map(const Unk_1611690_Map&);
