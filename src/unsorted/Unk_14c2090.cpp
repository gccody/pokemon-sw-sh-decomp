// Scope: common
#include <types.h>
struct Unk_14c9740;
struct Unk_14c2090_Arg1 {
    u16 field_0;
};
PKMN_OFFSET_ASSERT(Unk_14c2090_Arg1, field_0, 0x0);
struct Unk_14c2090_Self {
    u32 _0[0x51];
    u32 field_144;
    u8 _148[0x10];
    void* field_158;
    u8 _160[0x88];
    u32 field_1e8;
    u8 _1ec[0x1cc];
    u32 field_3b8;
    u8 _3bc[0x178];
    u8 field_534;
};
PKMN_OFFSET_ASSERT(Unk_14c2090_Self, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_14c2090_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_14c2090_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_14c2090_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_14c2090_Self, field_534, 0x534);
void Unk_14c9a70(void*, u32);
void Unk_14c9740_call(const Unk_14c9740*, u32, u8, u32);
bool Unk_14c9a60(void*, u32);

// 0x71014c2090
u32 Unk_14c2090(void* a0, void* a1) {
    Unk_14c2090_Self* self = static_cast<Unk_14c2090_Self*>(a0);
    Unk_14c2090_Arg1* p1_ = static_cast<Unk_14c2090_Arg1*>(a1);
    switch (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0x1)) {
        case 0:
            Unk_14c9a70(self->field_158, 0);
            ++*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0x1);
            break;
        case 1:
            if (self->field_3b8 == 1 && self->field_1e8 != 0) {
                p1_->field_0 = 0;
                return 2;
            }
            Unk_14c9740_call(static_cast<const Unk_14c9740*>(self->field_158), 0, self->field_534,
                             0);
            self->field_144 = self->field_534;
            ++*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0x1);
            // fallthrough
        case 2:
            if (!Unk_14c9a60(self->field_158, 0)) {
                break;
            }
            ++*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0x1);
            // fallthrough
        case 3:
            return 1;
    }
    return 0;
}
