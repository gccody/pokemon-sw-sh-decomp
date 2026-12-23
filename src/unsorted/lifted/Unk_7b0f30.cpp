// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7af8d0_Result;
struct Unk_7af8d0_Self_68_60_48;
struct Unk_7af8d0_Local38_0;
struct Unk_7af8d0_Self_68_60_48_10 {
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
    virtual Unk_7af8d0_Local38_0* vf10(u32);
};
struct Unk_7af8d0_Local60_18;
struct Unk_7af8d0_Self_68_60_48 {
    u8 _0[0x10];
    Unk_7af8d0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7af8d0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7af8d0_Self_68_60_48, field_1c, 0x1c);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_7af8d0_Result {
    Unk_7af8d0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7af8d0_Result, field_0, 0x0);
struct Unk_24ba4e0_Data_0_1d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_7af8d0_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7af8d0_Local38_0, field_48, 0x48);
struct Unk_7af8d0_Local60_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7af8d0_Local60_18, field_48, 0x48);
struct Unk_7b0f30_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b0f30_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b0f30_Self, field_88, 0x88);
struct Unk_7b18a0_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b18a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b18a0_Self, field_88, 0x88);
struct Unk_7b4090_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b4090_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b4090_Self, field_88, 0x88);
struct Unk_7b96a0_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b96a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b96a0_Self, field_88, 0x88);
struct Unk_23f5318_0 {
    virtual ~Unk_23f5318_0() {}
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
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_23f5318_48 {
    virtual ~Unk_23f5318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f5318_50() {}
};
struct Unk_23f5318 : Unk_23f5318_0, Unk_23f5318_48, Unk_23f5318_50 {
    ~Unk_23f5318();
    u8 _58[0x1f0];
};
struct Unk_7bded0_Self_248;
struct Unk_7bded0_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7bded0_Self_248 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bded0_Self_248, field_48, 0x48);
void Unk_7a1e20(void*);
struct Unk_7b0fd0_Self;
void Unk_7b0fd0(Unk_7b0fd0_Self*);
void Unk_7b1940(void*);
void Unk_79eb80(void*, u32);
void Unk_7a2140(void*, bool);
void Unk_7b4190(void*);
void Unk_7b4310(void*);
void Unk_7b4430(void*);
void Unk_7b9760(void*);
struct Unk_7b9980_Self;
void Unk_7b9980(Unk_7b9980_Self*);

// 0x71007b0f30
bool Unk_7b0f30(void* a0) {
    Unk_7b0f30_Self* self = static_cast<Unk_7b0f30_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 1;
            return false;
        default:
            return false;
        case 1:
            Unk_7b0fd0(reinterpret_cast<Unk_7b0fd0_Self*>(self));
            return false;
        case 2:
            self->field_7c = 3;
            return false;
        case 3:
            return true;
    }
}

// 0x71007b18a0
bool Unk_7b18a0(void* a0) {
    Unk_7b18a0_Self* self = static_cast<Unk_7b18a0_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 1;
            return false;
        default:
            return false;
        case 1:
            Unk_7b1940(self);
            return false;
        case 2:
            self->field_7c = 3;
            return false;
        case 3:
            return true;
    }
}

// 0x71007b4090
bool Unk_7b4090(void* a0) {
    Unk_7b4090_Self* self = static_cast<Unk_7b4090_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 1;
            Unk_79eb80(self->field_88, 1);
            Unk_7a2140(self->field_88, 1);
            return false;
        default:
            return false;
        case 1:
            Unk_7b4190(self);
            return false;
        case 2:
            Unk_7b4310(self);
            return false;
        case 3:
            Unk_7b4430(self);
            return false;
        case 4:
            Unk_79eb80(self->field_88, 0);
            self->field_7c = 5;
            return false;
        case 5:
            return true;
    }
}

// 0x71007b96a0
bool Unk_7b96a0(void* a0) {
    Unk_7b96a0_Self* self = static_cast<Unk_7b96a0_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 1;
            return false;
        default:
            return false;
        case 1:
            Unk_7b9760(self);
            return false;
        case 2:
            Unk_7b9980(reinterpret_cast<Unk_7b9980_Self*>(self));
            return false;
        case 3:
            self->field_7c = 4;
            return false;
        case 4:
            return true;
    }
}
