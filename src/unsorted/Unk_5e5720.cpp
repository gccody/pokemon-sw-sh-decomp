// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// The files' base, as far as this function needs it (src/gflib3/Unk_239a360.h):
// its type getter is called.
class Unk_239a360 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x71005de540

    u8 _60[0x190 - 0x60];
};

#include "gflib3/Unk_239a528.h"

// 0x71005e5720
template size_t Unk_5e5840_Map::__table::__erase_multi(const Unk_5e5840_Key&);
// 0x71005e5840
template Unk_5e5840_Map::__table::iterator Unk_5e5840_Map::__table::find(const Unk_5e5840_Key&);
// 0x71005e5a90
template Unk_5e5840_Map::__table::iterator Unk_5e5840_Map::__table::erase(const_iterator);
// 0x710000df90
template Unk_5e5840_Map::__table::iterator Unk_5e5840_Map::__table::__node_insert_multi(
    __node_pointer);
