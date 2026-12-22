// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b6f0;
struct Unk_136b700;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ff45c0_Self {
    u64 _0[0x49];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
    struct {
        u64 field_250;
        u64 field_258;
        u64 field_260;
        u64 field_268;
    };
    u8 field_270[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff45c0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff45c0_Self, field_24c, 0x24c);
PKMN_OFFSET_ASSERT(Unk_ff45c0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_ff45c0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_ff45c0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_ff45c0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_ff45c0_Self, field_270, 0x270);
struct Unk_ff45c0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff45c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff45c0_Arg1, field_20, 0x20);
struct Unk_ff5ca0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff5ca0_Self_8, field_54, 0x54);
struct Unk_ff5ca0_Self_0 {
    u8 _0[0x69];
    u8 field_69;
    u8 field_6a;
    u8 _6b[0x1dd];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff5ca0_Self_0, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_ff5ca0_Self_0, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ff5ca0_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff5ca0_Self_0, field_24c, 0x24c);
struct Unk_ff5ca0_Self {
    Unk_ff5ca0_Self_0* field_0;
    Unk_ff5ca0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff5ca0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff5ca0_Self, field_8, 0x8);
struct Unk_ff5d80_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff5d80_Self_8, field_54, 0x54);
struct Unk_ff5d80_Self_0 {
    u64 _0[0x49];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff5d80_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff5d80_Self_0, field_24c, 0x24c);
struct Unk_ff5d80_Self {
    Unk_ff5d80_Self_0* field_0;
    Unk_ff5d80_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff5d80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff5d80_Self, field_8, 0x8);
struct Unk_ff5e50_Self_0 {
    u64 _0[0xd];
    u8 field_68;
    u8 _69[0x1];
    u8 field_6a;
    u8 _6b[0x1dd];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff5e50_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ff5e50_Self_0, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ff5e50_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff5e50_Self_0, field_24c, 0x24c);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_ff6050_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff6050_Self_8, field_54, 0x54);
struct Unk_ff6050_Self_0 {
    u64 _0[0x49];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff6050_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff6050_Self_0, field_24c, 0x24c);
struct Unk_ff6050_Self {
    Unk_ff6050_Self_0* field_0;
    Unk_ff6050_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff6050_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6050_Self, field_8, 0x8);
struct Unk_ff6700_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff6700_Self_8, field_54, 0x54);
struct Unk_ff6700_Self_0 {
    u64 _0[0x49];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff6700_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff6700_Self_0, field_24c, 0x24c);
struct Unk_ff6700_Self {
    Unk_ff6700_Self_0* field_0;
    Unk_ff6700_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff6700_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6700_Self, field_8, 0x8);
struct Unk_ff67d0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff67d0_Self_8, field_54, 0x54);
struct Unk_ff67d0_Self_0 {
    u8 _0[0x6a];
    bool field_6a;
    u8 _6b[0x15];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff67d0_Self_0, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ff67d0_Self_0, field_80, 0x80);
struct Unk_ff67d0_Self {
    Unk_ff67d0_Self_0* field_0;
    Unk_ff67d0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff67d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff67d0_Self, field_8, 0x8);
struct Unk_ff68b0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff68b0_Self_8, field_54, 0x54);
struct Unk_ff68b0_Self_0 {
    u64 _0[0x49];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff68b0_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff68b0_Self_0, field_24c, 0x24c);
struct Unk_ff68b0_Self {
    Unk_ff68b0_Self_0* field_0;
    Unk_ff68b0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff68b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff68b0_Self, field_8, 0x8);
struct Unk_ff6980_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff6980_Self_8, field_54, 0x54);
struct Unk_ff6980_Self_0 {
    u8 _0[0x6a];
    bool field_6a;
    u8 _6b[0x15];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff6980_Self_0, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ff6980_Self_0, field_80, 0x80);
struct Unk_ff6980_Self {
    Unk_ff6980_Self_0* field_0;
    Unk_ff6980_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff6980_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6980_Self, field_8, 0x8);
struct Unk_ff6a60_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff6a60_Self_8, field_54, 0x54);
struct Unk_ff6a60_Self_0 {
    u8 _0[0x6a];
    bool field_6a;
    u8 _6b[0x15];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff6a60_Self_0, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ff6a60_Self_0, field_80, 0x80);
struct Unk_ff6a60_Self {
    Unk_ff6a60_Self_0* field_0;
    Unk_ff6a60_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff6a60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6a60_Self, field_8, 0x8);
struct Unk_ff6b40_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff6b40_Self_8, field_54, 0x54);
struct Unk_ff6b40_Self_0 {
    u8 _0[0x6a];
    bool field_6a;
    u8 _6b[0x15];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff6b40_Self_0, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ff6b40_Self_0, field_80, 0x80);
struct Unk_ff6b40_Self {
    Unk_ff6b40_Self_0* field_0;
    Unk_ff6b40_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff6b40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6b40_Self, field_8, 0x8);
struct Unk_ff6c20_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff6c20_Self_8, field_54, 0x54);
struct Unk_ff6c20_Self;
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ff6c20_Self* vf2();
    virtual Unk_ff6c20_Self* vf3();
};
struct Unk_24ba5a8_Data_0_90_7b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ff6c20_Self* vf2();
    virtual Unk_ff6c20_Self* vf3();
};
struct Unk_24ba5a8_Data_0_90_7b0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ff6c20_Self* vf2();
    virtual Unk_ff6c20_Self* vf3();
};
struct Unk_ff6c20_Self_0 {
    u64 _0[0x49];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff6c20_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff6c20_Self_0, field_24c, 0x24c);
struct Unk_ff6c20_Self {
    Unk_ff6c20_Self_0* field_0;
    Unk_ff6c20_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff6c20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6c20_Self, field_8, 0x8);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_7b0;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x760];
    Unk_24ba5a8_Data_0_90_7b0* field_7b0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7b0, 0x7b0);
struct Unk_24ba5a8_Data_0_90_7b0_80;
struct Unk_24ba5a8_Data_0_90_7b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    Unk_24ba5a8_Data_0_90_7b0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0, field_80, 0x80);
struct Unk_ff6c20_Arg1_0;
struct Unk_ff6c20_Arg1_20;
struct Unk_ff6c20_Arg1 {
    Unk_ff6c20_Arg1_0* field_0;
    u8 _8[0x18];
    Unk_ff6c20_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_ff6c20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6c20_Arg1, field_20, 0x20);
struct Unk_ff6c20_Arg1_0_0;
struct Unk_ff6c20_Arg1_0 {
    Unk_ff6c20_Arg1_0_0* field_0;
    Unk_ff6c20_Arg1_0_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff6c20_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6c20_Arg1_0, field_8, 0x8);
struct Unk_ff6c20_Arg1_0_0 {
    u64 _0[0x8];
    void* field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ff6c20_Arg1_0_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ff6c20_Arg1_0_0, field_60, 0x60);
struct Unk_ff6c20_Arg1_20_0;
struct Unk_ff6c20_Arg1_20 {
    Unk_ff6c20_Arg1_20_0* field_0;
    Unk_ff6c20_Arg1_20_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff6c20_Arg1_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6c20_Arg1_20, field_8, 0x8);
struct Unk_ff6c20_Arg1_20_0 {
    u64 _0[0x8];
    void* field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ff6c20_Arg1_20_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ff6c20_Arg1_20_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_7b0_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0_80, field_48, 0x48);
struct Unk_ff6e50_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff6e50_Self_8, field_54, 0x54);
struct Unk_ff6e50_Self_0 {
    u64 _0[0x49];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff6e50_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff6e50_Self_0, field_24c, 0x24c);
struct Unk_ff6e50_Self {
    Unk_ff6e50_Self_0* field_0;
    Unk_ff6e50_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff6e50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6e50_Self, field_8, 0x8);
struct Unk_ff6f20_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff6f20_Self_8, field_54, 0x54);
struct Unk_ff6f20_Self_0 {
    u64 _0[0xe];
    u64 field_70;
    u8 _78[0x1d0];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff6f20_Self_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ff6f20_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff6f20_Self_0, field_24c, 0x24c);
struct Unk_ff6f20_Self {
    Unk_ff6f20_Self_0* field_0;
    Unk_ff6f20_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff6f20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff6f20_Self, field_8, 0x8);
struct Unk_ff7000_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff7000_Self_8, field_54, 0x54);
struct Unk_ff7000_Self_0 {
    u64 _0[0x49];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff7000_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff7000_Self_0, field_24c, 0x24c);
struct Unk_ff7000_Self {
    Unk_ff7000_Self_0* field_0;
    Unk_ff7000_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff7000_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff7000_Self, field_8, 0x8);
struct Unk_ff71a0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff71a0_Self_8, field_54, 0x54);
struct Unk_ff71a0_Self_0;
struct Unk_ff71a0_Self {
    Unk_ff71a0_Self_0* field_0;
    Unk_ff71a0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff71a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff71a0_Self, field_8, 0x8);
struct Unk_ff71a0_Self_0 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff71a0_Self_0, field_80, 0x80);
bool Unk_136b6f0_check(const Unk_136b6f0*);
bool Unk_136b700_check(const Unk_136b700*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_ff8a60(void*);
Unk_ff6c20_Self* Unk_e3a910(void*, void*, u64);
Unk_ff6c20_Self* Unk_e3ac90(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100ff45c0
void Unk_ff45c0(void* a0, void* a1) {
    Unk_ff45c0_Self* self = static_cast<Unk_ff45c0_Self*>(a0);
    Unk_ff45c0_Arg1* p1_ = static_cast<Unk_ff45c0_Arg1*>(a1);
    if (self->field_248 != 0) {
        return;
    }
    u64 v0 = self->field_258;
    if (v0 != 0) {
        void* p0 = self->field_270;
        self->field_260 = 0;
        self->field_268 = 0;
        self->field_250 = 0;
        self->field_258 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_270);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_250) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_);
    }
    self->field_24c = 0;
    self->field_248 = 1;
}

// 0x7100ff5ca0
void Unk_ff5ca0(void* a0) {
    Unk_ff5ca0_Self* self = static_cast<Unk_ff5ca0_Self*>(a0);
    Unk_ff5ca0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff5ca0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_24c = p1->field_69 == 0 ? 0xa : 5;
    p1->field_248 = 1;
    p1->field_6a = 1;
}

// 0x7100ff5d80
void Unk_ff5d80(void* a0) {
    Unk_ff5d80_Self* self = static_cast<Unk_ff5d80_Self*>(a0);
    Unk_ff5d80_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff5d80_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_24c = 9;
    p1->field_248 = 1;
}

// 0x7100ff5e50
void Unk_ff5e50(void* a0) {
    Unk_ff5e50_Self_0** self = static_cast<Unk_ff5e50_Self_0**>(a0);
    Unk_ff5e50_Self_0* p0 = *self;
    if (p0->field_248 == 0) {
        return;
    }
    u32 v1;
    if (p0->field_6a != 0) {
        if (p0->field_68 != 0) {
            Unk_24ba4e0_Data_0_1e8* p1 = Unk_24ba4e0->field_1e8;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
            }
            bool r0 = Unk_136b6f0_check(reinterpret_cast<const Unk_136b6f0*>(p1));
            u32 v0;
            if (r0 && Unk_136b700_check(reinterpret_cast<const Unk_136b700*>(p1))) {
                v0 = 0x10;
            } else {
                v0 = 0xd;
            }
            p0->field_24c = v0;
            p0->field_248 = 1;
            if (p1 == nullptr) {
                return;
            }
            reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
            return;
        }
        v1 = 0x10;
    } else {
        v1 = 0x12;
    }
    p0->field_24c = v1;
    p0->field_248 = 1;
}

// 0x7100ff6050
void Unk_ff6050(void* a0) {
    Unk_ff6050_Self* self = static_cast<Unk_ff6050_Self*>(a0);
    Unk_ff6050_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff6050_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_24c = 0xa;
    p1->field_248 = 1;
}

// 0x7100ff6700
void Unk_ff6700(void* a0) {
    Unk_ff6700_Self* self = static_cast<Unk_ff6700_Self*>(a0);
    Unk_ff6700_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff6700_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_24c = 8;
    p1->field_248 = 1;
}

// 0x7100ff67d0
void Unk_ff67d0(void* a0) {
    Unk_ff67d0_Self* self = static_cast<Unk_ff67d0_Self*>(a0);
    Unk_ff67d0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff67d0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_ff8a60(p1->field_80);
    p1->field_6a = false;
}

// 0x7100ff68b0
void Unk_ff68b0(void* a0) {
    Unk_ff68b0_Self* self = static_cast<Unk_ff68b0_Self*>(a0);
    Unk_ff68b0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff68b0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_24c = 0xa;
    p1->field_248 = 1;
}

// 0x7100ff6980
void Unk_ff6980(void* a0) {
    Unk_ff6980_Self* self = static_cast<Unk_ff6980_Self*>(a0);
    Unk_ff6980_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff6980_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_ff8a60(p1->field_80);
    p1->field_6a = false;
}

// 0x7100ff6a60
void Unk_ff6a60(void* a0) {
    Unk_ff6a60_Self* self = static_cast<Unk_ff6a60_Self*>(a0);
    Unk_ff6a60_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff6a60_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_ff8a60(p1->field_80);
    p1->field_6a = false;
}

// 0x7100ff6b40
void Unk_ff6b40(void* a0) {
    Unk_ff6b40_Self* self = static_cast<Unk_ff6b40_Self*>(a0);
    Unk_ff6b40_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff6b40_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_ff8a60(p1->field_80);
    p1->field_6a = false;
}

// 0x7100ff6c20
Unk_ff6c20_Self* Unk_ff6c20(void* a0, void* a1) {
    Unk_ff6c20_Self* self = static_cast<Unk_ff6c20_Self*>(a0);
    Unk_ff6c20_Arg1* p1_ = static_cast<Unk_ff6c20_Arg1*>(a1);
    Unk_ff6c20_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        Unk_ff6c20_Self_0* p1 = self->field_0;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
            Unk_ff6c20_Self* p3;
            if (p2 != nullptr) {
                Unk_ff6c20_Self* r0 =
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
                p3 = r0;
            } else {
                p3 = self;
            }
            Unk_24ba5a8_Data_0_90_7b0* p4 = p2->field_7b0;
            Unk_ff6c20_Self* p5;
            if (p4 != nullptr) {
                Unk_ff6c20_Self* r1 =
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_48*>(&p4->field_48)->vf2();
                p5 = r1;
            } else {
                p5 = p3;
            }
            Unk_24ba5a8_Data_0_90_7b0_80* p6 = p4->field_80;
            Unk_ff6c20_Self* p7;
            if (p6 != nullptr) {
                Unk_ff6c20_Self* r2 =
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_80_48*>(&p6->field_48)->vf2();
                p7 = r2;
            } else {
                p7 = p5;
            }
            Unk_ff6c20_Arg1_0* p8 = p1_->field_0;
            u32 v2;
            Unk_ff6c20_Self* p12;
            if (p8 != nullptr) {
                Unk_ff6c20_Arg1_0_0* p9 = p8->field_0;
                Unk_ff6c20_Arg1_0_0* p10 = p8->field_8;
                if (p9 != p10) {
                    Unk_ff6c20_Arg1_0_0* p11 = p9;
                    u32 v0 = 0;
                    Unk_ff6c20_Self* r3;
                    do {
                        r3 = Unk_e3a910(p6, p11->field_40, p11->field_60);
                        u32 v1 = v0 | static_cast<u32>(reinterpret_cast<u64>(r3));
                        p11 = p11 + 1;
                        v0 = v1;
                    } while (p10 != p11);
                    v2 = v0;
                    p12 = r3;
                } else {
                    v2 = 0;
                    p12 = p7;
                }
            } else {
                v2 = 0;
                p12 = p7;
            }
            Unk_ff6c20_Arg1_20* p13 = p1_->field_20;
            u32 v5;
            Unk_ff6c20_Self* p17;
            if (p13 != nullptr) {
                Unk_ff6c20_Arg1_20_0* p14 = p13->field_0;
                Unk_ff6c20_Arg1_20_0* p15 = p13->field_8;
                if (p14 != p15) {
                    Unk_ff6c20_Arg1_20_0* p16 = p14;
                    u32 v3 = v2;
                    Unk_ff6c20_Self* r4;
                    do {
                        r4 = Unk_e3a910(p6, p16->field_40, p16->field_60);
                        u32 v4 = v3 | static_cast<u32>(reinterpret_cast<u64>(r4));
                        p16 = p16 + 1;
                        v3 = v4;
                    } while (p15 != p16);
                    v5 = v3;
                    p17 = r4;
                } else {
                    v5 = v2;
                    p17 = p12;
                }
            } else {
                v5 = v2;
                p17 = p12;
            }
            Unk_ff6c20_Self* p18;
            if (v5 & 1) {
                Unk_ff6c20_Self* r5 = Unk_e3ac90(p6);
                p18 = r5;
            } else {
                p18 = p17;
            }
            p1->field_24c = 0xb;
            p1->field_248 = 1;
            Unk_ff6c20_Self* p19;
            if (p6 != nullptr) {
                Unk_ff6c20_Self* r6 =
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_80_48*>(&p6->field_48)->vf3();
                p19 = r6;
            } else {
                p19 = p18;
            }
            Unk_ff6c20_Self* p20;
            if (p4 != nullptr) {
                Unk_ff6c20_Self* r7 =
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_48*>(&p4->field_48)->vf3();
                p20 = r7;
            } else {
                p20 = p19;
            }
            if (p2 == nullptr) {
                return p20;
            }
            return reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
        }
        return self;
    }
    return self;
}

// 0x7100ff6e50
void Unk_ff6e50(void* a0) {
    Unk_ff6e50_Self* self = static_cast<Unk_ff6e50_Self*>(a0);
    Unk_ff6e50_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff6e50_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_24c = 0xb;
    p1->field_248 = 1;
}

// 0x7100ff6f20
void Unk_ff6f20(void* a0, void* a1) {
    Unk_ff6f20_Self* self = static_cast<Unk_ff6f20_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_ff6f20_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u64 v0 = *p1_;
    Unk_ff6f20_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_70 = v0;
    p1->field_24c = 0xc;
    p1->field_248 = 1;
}

// 0x7100ff7000
void Unk_ff7000(void* a0) {
    Unk_ff7000_Self* self = static_cast<Unk_ff7000_Self*>(a0);
    Unk_ff7000_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff7000_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_24c = 0xc;
    p1->field_248 = 1;
}

// 0x7100ff71a0
void Unk_ff71a0(void* a0) {
    Unk_ff71a0_Self* self = static_cast<Unk_ff71a0_Self*>(a0);
    Unk_ff71a0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff71a0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_ff8a60(p1->field_80);
}
