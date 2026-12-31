// Scope: common
#include <types.h>
struct Unk_7ee6b0_Field;
struct Unk_7f0820_Self {
    u8 _0[0x2a2];
    u16 field_2a2;
    u16 field_2a4;
    u16 field_2a6;
    u16 field_2a8;
    u16 field_2aa;
    u8 _2ac[0x8];
    s8 field_2b4;
    s8 field_2b5;
    s8 field_2b6;
    s8 field_2b7;
    u8 _2b8[0x1a8];
    void* field_460;
};
PKMN_OFFSET_ASSERT(Unk_7f0820_Self, field_2a2, 0x2a2);
PKMN_OFFSET_ASSERT(Unk_7f0820_Self, field_2a4, 0x2a4);
PKMN_OFFSET_ASSERT(Unk_7f0820_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7f0820_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_7f0820_Self, field_2aa, 0x2aa);
PKMN_OFFSET_ASSERT(Unk_7f0820_Self, field_2b4, 0x2b4);
PKMN_OFFSET_ASSERT(Unk_7f0820_Self, field_2b5, 0x2b5);
PKMN_OFFSET_ASSERT(Unk_7f0820_Self, field_2b6, 0x2b6);
PKMN_OFFSET_ASSERT(Unk_7f0820_Self, field_2b7, 0x2b7);
PKMN_OFFSET_ASSERT(Unk_7f0820_Self, field_460, 0x460);
bool Unk_7ffe20(const Unk_7ee6b0_Field*, u32);
struct Unk_7ee6b0;
u16 Unk_7eef50(const Unk_7ee6b0*, u32);

inline u32 Unk_7f0820_Kind(Unk_7f0820_Self* self, u32 k) {
    const Unk_7ee6b0_Field* p = static_cast<const Unk_7ee6b0_Field*>(self->field_460);
    if (p != nullptr) {
        switch (k) {
            case 9:
                return Unk_7ffe20(p, 4) ? 0xb : 9;
            case 0xb:
                return Unk_7ffe20(p, 4) ? 9 : 0xb;
        }
    }
    return k;
}
inline bool Unk_7f0820_Is(Unk_7f0820_Self* self, u32 k) {
    switch (Unk_7f0820_Kind(self, k)) {
        case 8:
            return self->field_2b4 <= 5;
        case 9:
            return self->field_2b5 > 6;
        case 0xa:
            return self->field_2b6 < 6;
        case 0xb:
            return self->field_2b7 > 6;
    }
    return false;
}
inline u16 Unk_7f0820_Get(Unk_7f0820_Self* self, u32 k) {
    switch (k) {
        case 6:
        case 7:
            return 6;
        case 8:
            return self->field_2a2;
        case 9:
            return self->field_2a4;
        case 0xa:
            return self->field_2a6;
        case 0xb:
            return self->field_2a8;
        case 0xc:
            return self->field_2aa;
    }
    return Unk_7eef50(reinterpret_cast<const Unk_7ee6b0*>(self), k);
}
// 0x71007f0820
u16 Unk_7f0820(void* a0, u32 a1) {
    Unk_7f0820_Self* self = static_cast<Unk_7f0820_Self*>(a0);
    if (Unk_7f0820_Is(self, a1)) {
        return Unk_7f0820_Get(self, Unk_7f0820_Kind(self, a1));
    }
    return Unk_7eef50(reinterpret_cast<const Unk_7ee6b0*>(self), a1);
}
