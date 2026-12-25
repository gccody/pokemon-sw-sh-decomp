// Scope: common
// The object an object's key stands for in the game's cache, if it is loaded.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_13e4b50_Cache;

class Unk_d5fbb0_Entry : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_d5fbb0_Entry, field_60, 0x60);
class Unk_d5fbb0_Data : public Unk_239a418 {
public:
    u8 _60[0x180];
    Unk_239a418_Ref<Unk_239a418> field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_d5fbb0_Data, field_1e0, 0x1e0);
struct Unk_d5fbb0_Global {
    u8 _0[0xb8];
    Unk_239a418_Ref<Unk_d5fbb0_Data> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d5fbb0_Global, field_b8, 0xb8);
extern Unk_d5fbb0_Global* Unk_24ba5a8;

class Unk_13f1360_Object {
public:
    u8 _0[0x660];
    u64 field_660;
};
PKMN_OFFSET_ASSERT(Unk_13f1360_Object, field_660, 0x660);

Unk_239a418_Ref<Unk_d5fbb0_Entry> Unk_13e4fc0(Unk_13e4b50_Cache* cache, u64 key);
bool Unk_1308340(void*);

inline Unk_239a418_Ref<Unk_d5fbb0_Entry> Unk_EntryOf(const Unk_13f1360_Object* object) {
    Unk_239a418_Ref<Unk_d5fbb0_Data> data = Unk_24ba5a8->field_b8;
    Unk_239a418_Ref<Unk_239a418> cache = data.m_ptr->field_1e0;
    return Unk_13e4fc0(reinterpret_cast<Unk_13e4b50_Cache*>(cache.m_ptr), object->field_660);
}

// 0x7100d5fbb0
Unk_239a418_Ref<Unk_239a418> Unk_d5fbb0(Unk_13f1360_Object* object) {
    Unk_239a418_Ref<Unk_d5fbb0_Entry> entry = Unk_EntryOf(object);
    if (entry.m_ptr != nullptr && Unk_1308340(entry.m_ptr))
        return entry.m_ptr->field_60;
    return Unk_239a418_Ref<Unk_239a418>();
}
