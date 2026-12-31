// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_7fef80_Table;
struct Unk_7fef80_Table : flatbuffers::Table {
    u32 field_6() const { return GetField<u32>(6, 0); }
    u32 field_8() const { return GetField<u32>(8, 0); }
};
struct Unk_7fef80_Self {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_7fef80_Self, field_20, 0x20);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_7ed1a0(Unk_7ecc90_Con*, u32);
u8 Unk_7cb490(u8);
u32 Unk_7fc550(const Unk_7fc430_Party*, u8);
void* Unk_7fc430(const Unk_7fc430_Party*, u8);
u32 Unk_7f7740(u32, u32);
struct Unk_7ee6b0;
u32 Unk_7eef50(const Unk_7ee6b0*, u32);

// 0x71007fef80
bool Unk_7fef80(void* a0, void* a1) {
    Unk_7fef80_Self* self = static_cast<Unk_7fef80_Self*>(a0);
    const Unk_7fef80_Table* table = static_cast<const Unk_7fef80_Table*>(a1);
    u32 v3 = table->field_6();
    u32 v4 = table->field_8();
    void* r5 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_20));
    void* r6 = Unk_7ed1a0(static_cast<Unk_7ecc90_Con*>(r5), Unk_7cb490(static_cast<u8>(v3)));
    u32 r7 = Unk_7fc550(static_cast<const Unk_7fc430_Party*>(r6), static_cast<u8>(v3));
    if (static_cast<u8>(r7) != 6) {
        void* r8 = Unk_7fc430(static_cast<const Unk_7fc430_Party*>(r6), static_cast<u8>(r7));
        u32 r9 = Unk_7f7740(Unk_7eef50(static_cast<const Unk_7ee6b0*>(r8), 0xf), v4);
        if (Unk_7eef50(static_cast<const Unk_7ee6b0*>(r8), 0xd) <= r9)
            return true;
    }
    return false;
}
