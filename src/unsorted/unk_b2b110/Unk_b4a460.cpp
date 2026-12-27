// Scope: common
// Whether the battle's scene has the motion a model plays among those of a list of its own.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_LockHandle.h"

// The motion a model plays and the motion's name, its hash first
// (src/contents/pokecamp/source/Unk_112a570.h).
struct Unk_59b250_Model;
struct Unk_59a250;
struct Unk_5b9220_Motion {
    void* field_0;
};
PKMN_SIZE_ASSERT(Unk_5b9220_Motion, 0x8);
u64 Unk_59a250_get(const Unk_59a250* self);
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model* model);
const u64& Unk_5b9220(const Unk_5b9220_Motion& motion);

// What Unk_24ba5a8 holds at +0x78 (0x7100b4c080 hands out what it holds at +0x3830).
class Unk_b4c080 : public Unk_239a418 {};
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b4c080_call(const Unk_b4c080* self);
struct Unk_b4a460_Global {
    u8 _0[0x78];
    Unk_b4c080* field_78;
};
PKMN_OFFSET_ASSERT(Unk_b4a460_Global, field_78, 0x78);
extern Unk_b4a460_Global* Unk_24ba5a8;

// What holds the lists of motions (at +0x258).
struct Unk_b571c0;
u64 Unk_b571c0_getField258(const Unk_b571c0* self);
bool Unk_b58180(void* lists, const u64& motion);
bool Unk_b58260(void* lists, const u64& motion);

class Unk_23d08c0 : public Unk_239a418 {
public:
    u8 _60[0x200 - 0x60];
    Unk_b571c0* field_200;
};
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_200, 0x200);
extern template Unk_239a418_Ref<Unk_23d08c0> Unk_Lock<Unk_23d08c0>(Unk_239a418_Handle*);

struct Unk_b4a460_Self {
    u8 _0[0x10];
    Unk_59b250_Model* field_10;
    u8 _18[0xc0 - 0x18];
    u32 field_c0;  // which list
    u8 _c4[0x148 - 0xc4];
    bool field_148;
};
PKMN_OFFSET_ASSERT(Unk_b4a460_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b4a460_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b4a460_Self, field_148, 0x148);

// 0x7100b4a460
bool Unk_b4a460(void* p) {
    Unk_b4a460_Self* self = static_cast<Unk_b4a460_Self*>(p);
    if (self->field_148)
        return true;
    if (!static_cast<u32>(Unk_59a250_get(reinterpret_cast<const Unk_59a250*>(self->field_10))))
        return false;
    Unk_5b9220_Motion motion = Unk_59b250(self->field_10);
    Unk_239a418_Ref<Unk_239a418_Handle> handle =
        Unk_b4c080_call(Unk_239a418_Ref<Unk_b4c080>(Unk_24ba5a8->field_78).m_ptr);
    Unk_b571c0* that = Unk_LockHandle<Unk_23d08c0>(handle.m_ptr).m_ptr->field_200;
    void* lists = reinterpret_cast<void*>(Unk_b571c0_getField258(that));
    switch (self->field_c0) {
        case 0:
            return Unk_b58180(lists, Unk_5b9220(motion));
        case 1:
            return Unk_b58260(lists, Unk_5b9220(motion));
        default:
            return false;
    }
}
