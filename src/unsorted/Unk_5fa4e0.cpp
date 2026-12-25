// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"
struct Unk_69cd50_Value {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
struct Unk_69cfe0_Value {
    Unk_239a418_Ref<Unk_239a418> field_0;
};
struct Unk_5fa4e0_Value {
    u64 field_0;
};
struct Unk_696c00_Value {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8;
};
struct Unk_68cd70 {};
// 0x710069cd50
template size_t Unk_2771620_Map<s32, Unk_69cd50_Value>::__table::__erase_unique(const s32&);
// 0x710069cfe0
template size_t Unk_2771620_Map<s32, Unk_69cfe0_Value>::__table::__erase_unique(const s32&);
// 0x71005fa4e0
template size_t Unk_2771620_Map<u64, Unk_5fa4e0_Value>::__table::__erase_unique(const u64&);
// 0x7100696c00
template Unk_2771620_Map<u64, Unk_696c00_Value>::__table::iterator
    Unk_2771620_Map<u64, Unk_696c00_Value>::__table::erase(const_iterator);
struct Unk_695de0_Self {
    u8 _0[0x630];
    Unk_2771620_Map<u64, Unk_696c00_Value> field_630;
};
PKMN_OFFSET_ASSERT(Unk_695de0_Self, field_630, 0x630);

// 0x7100695de0: forgets what it has under `key`.
void Unk_695de0(void* a0, u64 key) {
    static_cast<Unk_695de0_Self*>(a0)->field_630.erase(key);
}

// 0x710068d030
template std::pair<Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70>::__table::iterator, bool>
    Unk_2771620_Map<Unk_5cfaf0_Name, Unk_68cd70>::__table::__node_insert_unique(__node_pointer);
