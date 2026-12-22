// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_6607b0_Self_68;
struct Unk_6607b0_Self_80;
struct Unk_6607b0_Self_88;
struct Unk_6607b0_Self_a8;
struct Unk_6607b0_Self {
    u8 _0[0x60];
    void* field_60;
    Unk_6607b0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    Unk_6607b0_Self_80* field_80;
    Unk_6607b0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    Unk_6607b0_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6607b0_Self, field_b8, 0xb8);
struct Unk_6607b0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*, u64, u64);
};
struct Unk_6607b0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(u64, u64, u64);
};
struct Unk_6607b0_Self_80 {
    virtual void vf0();
};
struct Unk_6607b0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*, u64, u64);
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_239fd60 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_239fd60(Unk_239a418_Allocator*);
    u8 field_60[0x1f8];
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u64 field_270;
    u64 field_278;
};
PKMN_OFFSET_ASSERT(Unk_239fd60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_278, 0x278);
void* Unk_662cf0(void*);
void Unk_660cc0(void*);
extern "C" void* memset(void*, int, unsigned long);

// 0x71006607b0
void* Unk_6607b0(void* a0) {
    Unk_6607b0_Self* self = static_cast<Unk_6607b0_Self*>(a0);
    void* p0 = self->field_60;
    void* p2;
    if (p0 != nullptr) {
        void* r0 = Unk_662cf0(p0);
        void* p1 = self->field_60;
        self->field_60 = nullptr;
        if (p1 != nullptr) {
            Unk_660cc0(p1);
            void* r1 = self->field_68->vf3(p1, self->field_70, self->field_78);
            p2 = r1;
        } else {
            p2 = r0;
        }
    } else {
        self->field_60 = nullptr;
        p2 = p0;
    }
    u64 v0 = self->field_a0;
    self->field_a0 = 0;
    void* p3;
    if (v0 != 0) {
        void* r2 = self->field_a8->vf3(v0, self->field_b0, self->field_b8);
        p3 = r2;
    } else {
        p3 = p2;
    }
    Unk_6607b0_Self_80* p4 = self->field_80;
    self->field_80 = nullptr;
    if (p4 == nullptr) {
        return p3;
    }
    p4->vf0();
    return self->field_88->vf3(p4, self->field_90, self->field_98);
}

// 0x710066afd0
Unk_239fd60::Unk_239fd60(Unk_239a418_Allocator* a0) : Unk_239a418() {
    field_268 = 0;
    field_260 = 0;
    field_258 = 0;
    field_270 = reinterpret_cast<u64>(a0);
    memset(field_60, 0, 0x1f8);
    field_278 = 0;
}
