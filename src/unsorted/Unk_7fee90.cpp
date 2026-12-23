// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_7fee90_Table;
struct Unk_7fee90_Table : flatbuffers::Table {
    u32 field_6() const { return GetField<u32>(6, 0); }
    u32 field_8() const { return GetField<u32>(8, 0); }
};
struct Unk_7fee90_Self {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_7fee90_Self, field_20, 0x20);
u8 Unk_7cb490(u8);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
void* Unk_7ed1a0(Unk_7ecc90_Con*, u32);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);

// 0x71007fee90
bool Unk_7fee90(void* a0, void* a1, u32 a2) {
    Unk_7fee90_Self* self = static_cast<Unk_7fee90_Self*>(a0);
    const Unk_7fee90_Table* table = static_cast<const Unk_7fee90_Table*>(a1);
    if (table->field_6() != Unk_7cb490(static_cast<u8>(a2)))
        return false;
    u32 v4 = table->field_6();
    u32 v5 = table->field_8();
    return v5 == Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(Unk_7ed1a0(
                     static_cast<Unk_7ecc90_Con*>(
                         Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_20))),
                     v4)));
}
