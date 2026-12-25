// Scope: common
#include <types.h>
struct Unk_354040_Self_60;
struct Unk_354040_Self {
    bool Unk_IsActive();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();
    u8 _8[0x30];
    u64* field_38;
    u8 _40[0x20];
    Unk_354040_Self_60* field_60;
    u8 _68[0x8];
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u64 field_88;
    u8 _90[0xa];
    u8 field_9a;
    u8 _9b[0x1];
    u32 field_9c;
    u8 _a0[0x10];
    u64 field_b0;
    u8 _b8[0x14];
    u8 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_354040_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_354040_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_354040_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_354040_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_354040_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_354040_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_354040_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_354040_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_354040_Self, field_cc, 0xcc);
struct Unk_354040_Self_60 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x4];
    u32 field_c;
    u8 _10[0x4];
    u32 field_14;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_354040_Self_60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_354040_Self_60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_354040_Self_60, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_354040_Self_60, field_1c, 0x1c);
u32 Unk_386400(u64, u32, u32, u32, u32, u32, u32, u64, u32, bool);
void Unk_3c5b10(bool);

inline bool Unk_354040_Self::Unk_IsActive() {
    if (field_60 != nullptr && (field_60->field_4 != 0 || field_60->field_c != 0 || field_60->field_14 != 0 || field_60->field_1c != 0))
        return true;
    if (vf17() == 0xa) return true;
    if (field_cc != 0) return true;
    if ((field_9c & 0x1080000) != 0) return true;
    if (field_80 == 0) return true;
    if ((field_9a & 0xe) != 0) return true;
    if (field_b0 != 0) return true;
    if (field_88 != 0) return true;
    if ((field_9c & 0x40000) != 0) return true;
    if (field_38 != nullptr) {
        if ((*field_38 & 0x280000000020) != 0)
            return true;
        return (*field_38 >> 0x2c & 1) != 0;
    }
    return false;
}
// 0x7100354040
u32 Unk_354040(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u64 a7, u32 a8) {
    Unk_354040_Self* self = static_cast<Unk_354040_Self*>(a0);
    bool active = self->Unk_IsActive();
    u32 result = Unk_386400(reinterpret_cast<u64>(self), a1, a2, a3, a4, a5, a6, a7, a8, true);
    if (active != self->Unk_IsActive() && self->field_70 != 0)
        Unk_3c5b10(true);
    return result;
}
