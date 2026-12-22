// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_2399d08_0 {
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
    void* field_8;
    u8 _10[0x38];
};
struct Unk_2399d08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399d08_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399d08 : Unk_2399d08_0, Unk_2399d08_48, Unk_2399d08_50 {
    void vf0();
    Unk_2399d08(u8);
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_2399d08, field_8, 0x8);
struct Unk_23a1be8;
struct Unk_23a1c98;
struct Unk_23a19c8 : Unk_2399d08 {
    void vf0();
    Unk_23a19c8();
    u32 field_70;
    u8 _74[0x84];
    Unk_23a1be8* field_f8;
    u8 _100[0x8];
    u64 field_108;
    u8 field_110[0x80];
    u8 field_190[0x80];
    u64 field_210;
    const char* field_218;
    u8 field_220[0x10];
    u64 field_230;
    const char* field_238;
    u8 field_240[0x20];
    float32x4_t field_260;
    Unk_23a1c98* field_270;
    u32 field_278;
};
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23a19c8, field_278, 0x278);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a1be8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1be8, field_48, 0x48);
struct Unk_68d230_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a1c98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1c98, field_48, 0x48);
struct Unk_68d230_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c14a0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14a0() {}
};

// 0x710068d230
Unk_23a19c8::Unk_23a19c8() : Unk_2399d08(3) {
    field_108 = 0;
    memset(field_190, 0, 0x20);
    memset(field_110, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0x100) Unk_23c14a0;
    field_f8 = nullptr;
    field_210 = 0xcbf29ce484222645;
    field_230 = 0xcbf29ce484222645;
    field_218 = "";
    memset(field_220, 0, 0x10);
    field_238 = "";
    field_270 = nullptr;
    memset(field_240, 0, 0x18);
    field_278 = 0x1010000;
    Unk_23a1be8* r0 = Unk_New().Create<Unk_23a1be8>(static_cast<Unk_239a418_Allocator*>(field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_68d230_Self_f8_48*>(&r0->field_48)->vf2();
    }
    Unk_23a1be8* p0 = field_f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_68d230_Self_f8_48*>(&p0->field_48)->vf3();
        field_f8 = nullptr;
    }
    field_f8 = r0;
    Unk_23a1c98* r1 = Unk_New().Create<Unk_23a1c98>(static_cast<Unk_239a418_Allocator*>(field_8));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_68d230_Self_270_48*>(&r1->field_48)->vf2();
    }
    Unk_23a1c98* p1 = field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_68d230_Self_270_48*>(&p1->field_48)->vf3();
        field_270 = nullptr;
    }
    field_270 = r1;
    field_70 = 0;
    field_260 = vdupq_n_f32(0.0f);
}
