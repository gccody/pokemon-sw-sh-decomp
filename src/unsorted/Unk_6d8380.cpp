// Scope: common
// The constructor, operator[], erase, rehash and __rehash of the map in Unk_6d8380.h.
#include "unsorted/Unk_6d8380.h"

// 0x71006d7af0
template bool& Unk_6d8380_Map::operator[](const u64&);
// 0x71006d8380
template Unk_6d8380_Table::__hash_table(const Unk_bb0bd0_Allocator<Unk_6d8380_Value>&);
// 0x71006d8630
template size_t Unk_6d8380_Table::__erase_unique<u64>(const u64&);
// 0x71006d8860
template void Unk_6d8380_Table::rehash(size_t);
// 0x71006d8970
template void Unk_6d8380_Table::__rehash(size_t);
