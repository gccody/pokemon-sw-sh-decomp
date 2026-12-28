// Scope: common
//
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"

struct Unk_14abe00_Parts;
struct Unk_14abe00_Part;
struct Unk_23a0e68;
struct Unk_e7f7c0;
struct Unk_1311c60;
u64 Unk_e7f7c0_get(const Unk_e7f7c0* self);
void Unk_67d450(Unk_239a418* object, u64* name, Unk_239a418* arg2);
void Unk_1311c60_call(Unk_1311c60* self, void* value, Unk_239a418& arg2);
void Unk_14ac280(Unk_14abe00_Parts* self, Unk_14abe00_Part* part, const Unk_23a0e68* arg, u32 arg2);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);

Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

class Unk_1428330_Parts : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1428330_Parts, field_2e0, 0x2e0);

struct Unk_1428330_Name {
    u64 field_0;
};
struct Unk_1428330_Self {
    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_1428330_Parts> field_2b0;
    u8 _2b8[0x318];
    Unk_239a418* field_5d0;
    Unk_239a418* field_5d8;
    Unk_14abe00_Part* field_5e0[75];
    Unk_1428330_Name field_838[1];
};
PKMN_OFFSET_ASSERT(Unk_1428330_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1428330_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1428330_Self, field_838, 0x838);

// 0x7101428330 (Sword), 0x71014283a0 (Shield)
void Unk_1428330(void* a0, u32 a1, u64 a2) {
    Unk_1428330_Name name = {a2};
    Unk_1428330_Self* self = static_cast<Unk_1428330_Self*>(a0);
    s32 slot = a1;
    Unk_239a418*& text = self->field_5d8;
    Unk_239a418_Ref2<Unk_1428330_Parts> parts = self->field_2b0;
    Unk_14abe00_Part* part = self->field_5e0[slot];
    {
        Unk_239a418_Ref<Unk_e7eb10_Object> object =
            Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(self)), 0);
        Unk_239a418_Ref<Unk_239a418> writer = object.m_ptr->field_60;
        Unk_67d450(writer.m_ptr, &name.field_0, text);
    }
    {
        Unk_239a418_Ref<Unk_239a418> message = parts.m_ptr->field_2e0;
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(message.m_ptr), self->field_5d0,
                         *reinterpret_cast<Unk_239a418*>(text));
    }
    Unk_14ac280(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), part,
                reinterpret_cast<const Unk_23a0e68*>(self->field_5d0), 0xa);
    self->field_838[slot] = name;
}
