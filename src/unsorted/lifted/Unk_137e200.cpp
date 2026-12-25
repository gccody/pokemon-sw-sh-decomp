// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_137e4a0_Self;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
};
struct Unk_137e200_Self_d8;
struct Unk_137e200_Local70 {
    u64 _0[0x3];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_137e200_Self_d8* field_30;
    struct {
        u8 field_38[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_137e200_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_137e200_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_137e200_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_137e200_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_137e200_Local70, field_38, 0x38);
struct Unk_137e200_Self {
    u64 _0[0x15];
    struct {
        u8 field_a8[0x14];
    };
    u8 _bc[0x4];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    Unk_137e200_Self_d8* field_d8;
    struct {
        u8 field_e0[0x18];
    };
    void* field_f8;
    u8 _100[0x18];
    void* field_118;
    u8 _120[0x98];
    void* field_1b8;
    void* field_1c0;
    void* field_1c8;
    void* field_1d0;
    void* field_1d8;
    void* field_1e0;
    void* field_1e8;
    void* field_1f0;
    void* field_1f8;
    void* field_200;
    void* field_208;
    void* field_210;
    void* field_218;
    void* field_220;
    void* field_228;
    void* field_230;
    void* field_238;
    void* field_240;
    void* field_248;
    void* field_250;
    void* field_258;
    void* field_260;
    void* field_268;
    void* field_270;
    void* field_278;
    void* field_280;
    void* field_288;
    void* field_290;
    void* field_298;
    void* field_2a0;
    void* field_2a8;
    void* field_2b0;
    void* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_137e200_Self, field_2b8, 0x2b8);
struct Unk_137e200_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_137e200_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_137e200_Self_d8, field_48, 0x48);
Unk_137e200_Local70 Unk_5e4d40(void*, void*);
void Unk_5e65e0(void*);
void Unk_137e4a0(Unk_137e4a0_Self*);
void Unk_137e690(Unk_137e4a0_Self*);
void Unk_137e880(Unk_137e4a0_Self*);
void Unk_137ea70(Unk_137e4a0_Self*);
void Unk_137ec60(Unk_137e4a0_Self*);
void Unk_137ee50(Unk_137e4a0_Self*);
void Unk_137f040(Unk_137e4a0_Self*);
void Unk_137f230(Unk_137e4a0_Self*);
void Unk_1398900(void*, void*);
void Unk_134f480(void*, u64);
extern void* Unk_24ba738;

// 0x710137e200
void Unk_137e200(void* a0, void* a1) {
    Unk_137e200_Self* self = static_cast<Unk_137e200_Self*>(a0);
    Unk_137e200_Local70 l0 = Unk_5e4d40(Unk_24ba738, a1);
    void* p0 = self->field_a8;
    *reinterpret_cast<Unk_Block<0x14>*>(self->field_a8) = *reinterpret_cast<Unk_Block<0x14>*>(&l0);
    self->field_c0 = l0.field_18;
    self->field_c8 = l0.field_20;
    u64 v0 = l0.field_28;
    Unk_137e200_Self_d8* p1 = self->field_d8;
    self->field_d0 = v0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_137e200_Self_d8_48*>(&p1->field_48)->vf3();
        self->field_d8 = nullptr;
    }
    Unk_137e200_Self_d8* p2 = l0.field_30;
    l0.field_30 = nullptr;
    self->field_d8 = p2;
    reinterpret_cast<Unk_Owner*>(reinterpret_cast<u8*>(self) + 0xd8)->field_8 =
        reinterpret_cast<Unk_Owner*>(reinterpret_cast<u8*>(&l0) + 0x30)->field_8;
    Unk_5e65e0(p0);
    Unk_137e4a0(static_cast<Unk_137e4a0_Self*>(self->field_f8));
    Unk_137e690(static_cast<Unk_137e4a0_Self*>(self->field_f8));
    Unk_137e880(static_cast<Unk_137e4a0_Self*>(self->field_f8));
    Unk_137ea70(static_cast<Unk_137e4a0_Self*>(self->field_f8));
    Unk_137ec60(static_cast<Unk_137e4a0_Self*>(self->field_f8));
    Unk_137ee50(static_cast<Unk_137e4a0_Self*>(self->field_f8));
    Unk_137f040(static_cast<Unk_137e4a0_Self*>(self->field_f8));
    Unk_137f230(static_cast<Unk_137e4a0_Self*>(self->field_f8));
    Unk_1398900(self->field_f8, self->field_1c0);
    Unk_1398900(self->field_f8, self->field_1c8);
    Unk_1398900(self->field_118, self->field_1d0);
    Unk_1398900(self->field_f8, self->field_1d8);
    Unk_1398900(self->field_f8, self->field_1e0);
    Unk_1398900(self->field_f8, self->field_1e8);
    Unk_1398900(self->field_f8, self->field_1f0);
    Unk_1398900(self->field_f8, self->field_1f8);
    Unk_1398900(self->field_f8, self->field_200);
    Unk_1398900(self->field_f8, self->field_208);
    Unk_1398900(self->field_f8, self->field_210);
    Unk_1398900(self->field_f8, self->field_218);
    Unk_1398900(self->field_f8, self->field_220);
    Unk_1398900(self->field_f8, self->field_228);
    Unk_1398900(self->field_f8, self->field_230);
    Unk_1398900(self->field_f8, self->field_238);
    Unk_1398900(self->field_f8, self->field_240);
    Unk_1398900(self->field_f8, self->field_248);
    Unk_1398900(self->field_f8, self->field_250);
    Unk_1398900(self->field_f8, self->field_258);
    Unk_1398900(self->field_f8, self->field_260);
    Unk_1398900(self->field_f8, self->field_268);
    Unk_1398900(self->field_f8, self->field_270);
    Unk_1398900(self->field_f8, self->field_278);
    Unk_1398900(self->field_f8, self->field_280);
    Unk_1398900(self->field_f8, self->field_288);
    Unk_1398900(self->field_f8, self->field_290);
    Unk_1398900(self->field_f8, self->field_298);
    Unk_1398900(self->field_f8, self->field_1b8);
    Unk_1398900(self->field_f8, self->field_2a0);
    Unk_1398900(self->field_f8, self->field_2a8);
    Unk_1398900(self->field_f8, self->field_2b0);
    Unk_1398900(self->field_f8, self->field_2b8);
    Unk_134f480(self->field_220, reinterpret_cast<u64>(self->field_228));
}
