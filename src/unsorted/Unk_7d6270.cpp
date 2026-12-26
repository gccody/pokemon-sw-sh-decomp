// Scope: common
#include <types.h>
struct Unk_7d30c0_Self;
struct Unk_7ee6b0;
struct Unk_7efe00;
struct Unk_7f09c0;
struct Unk_7fe1d0;
struct Unk_7d6270_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_7d6270_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d6270_Self, field_70, 0x70);
struct Unk_7d6270_S0 {
    u64 _0[0x1];
};
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
bool Unk_7d64a0(Unk_7d30c0_Self*, Unk_7ee6b0*, u32, void*);
u32 Unk_7efef0(void*, u8);
u16 Unk_7f0130(const Unk_7ee6b0*, u8);
bool Unk_786d90(u16);
u16 Unk_7f09c0_getField76(const Unk_7f09c0*);
u32 Unk_7f8320_call(void*, u64, void*, u32, void*);
u64 Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void Unk_8503a0(void*, u8, u32, u8, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x71007d6270
bool Unk_7d6270(void* a0, void* a1, void* a2) {
    Unk_7d6270_Self* self = static_cast<Unk_7d6270_Self*>(a0);
    u8 n = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(a1));
    u32 count = 0;
    u32 i = 0;
    u32 id = 0;
    for (; i < n; ++i) {
        if (Unk_7d64a0(static_cast<Unk_7d30c0_Self*>(a0), static_cast<Unk_7ee6b0*>(a1),
                       Unk_7efef0(a1, i), nullptr)) {
            continue;
        }
        if (Unk_7f0130(static_cast<const Unk_7ee6b0*>(a1), i) == 0) {
            continue;
        }
        ++count;
        id = Unk_7efef0(a1, i);
    }
    if (count != 0 && !(count == 1 && id == 0x2eb &&
                        !Unk_786d90(Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a1))))) {
        return false;
    }
    Unk_7d6270_S0 l0;

    u32 r2 = Unk_7f8320_call(self->field_58,
                             Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_70)),
                             a1, 0xa5, &l0);
    Unk_8503a0(a2, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)), 0xa5, r2, 0, 0);
    return true;
}
