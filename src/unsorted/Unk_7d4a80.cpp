// Scope: common
#include <types.h>
struct Unk_7ca1c0;
struct Unk_7d30c0_Self;
struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_850540;
struct Unk_850560;
struct Unk_7d4a80_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
    u8 _78[0x70];
    u8 field_e8[0x258];
    void* field_340;
};
PKMN_OFFSET_ASSERT(Unk_7d4a80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d4a80_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d4a80_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_7d4a80_Self, field_340, 0x340);
struct Unk_7d4a80_S0 {
    u64 _0[0x1];
};
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
bool Unk_7d44c0(void*, void*, void*);
void Unk_850560_clearField0(Unk_850560*);
u8 Unk_7d4d80(Unk_7d30c0_Self*, Unk_7ee6b0*, bool, bool*);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
u32 Unk_7f8320_call(void*, u64, void*, u32, void*);
u64 Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7efef0(void*, u8);
u32 Unk_82d9a0(u32);
void Unk_8503a0(void*, u8, u32, u8, u32, u32);
void Unk_850540_set(Unk_850540*);

// 0x71007d4a80
void Unk_7d4a80(void* a0, void* a1, void* a2) {
    Unk_7d4a80_Self* self = static_cast<Unk_7d4a80_Self*>(a0);
    if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)) == 2 &&
        Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(self->field_340)) == 0) {
        Unk_850540_set(static_cast<Unk_850540*>(a1));
        return;
    }
    if (Unk_7d44c0(self, a2, a1)) {
        Unk_850560_clearField0(static_cast<Unk_850560*>(a1));
        return;
    }
    Unk_7d4a80_S0 l1x;
    bool moves[4];
    u8 k = Unk_7d4d80(static_cast<Unk_7d30c0_Self*>(a0), static_cast<Unk_7ee6b0*>(a2),
                      Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(a2)), moves);
    if (k == 4) {
        u32 id = 0xa5;
        u8 r = Unk_7f8320_call(self->field_58,
                               Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70)),
                               a2, id, &l1x);
        Unk_8503a0(a1, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)), id, r, 0, 0);
    } else {
        u32 id = Unk_7efef0(a2, k);
        u32 id2 = id;
        if (Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(a2))) {
            id2 = Unk_82d9a0(id);
        }
        u8 r = Unk_7f8320_call(self->field_58,
                               Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70)),
                               a2, id2, self->field_e8);
        Unk_8503a0(a1, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)), id, r, 0, 0);
    }
}
