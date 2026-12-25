// Scope: common
// NEX 4.6.8: libc++'s tree code for lib/nex/socket/Unk_1611690.h's std::map:
// inserting a value and freeing the nodes. Their callers (in other files)
// inline map::insert; these explicit instantiations emit the functions here.
// In a file of its own: the compare function they call (0x7101611690) is in
// Unk_1611690.cpp, and the original calls it.
#include "Unk_1611690.h"

// 0x7101611790: __emplace_unique_key_args (map::insert of a value).
template std::pair<Unk_1611690_Map::__base::iterator, bool>
Unk_1611690_Map::__base::__emplace_unique_key_args<
    Unk_1611690_Key, std::pair<const Unk_1611690_Key, u64>>(
    const Unk_1611690_Key&, std::pair<const Unk_1611690_Key, u64>&&);

// 0x7101611640: destroy, which frees a map's nodes.
template void Unk_1611690_Map::__base::destroy(Unk_1611690_Map::__base::__node_pointer);
