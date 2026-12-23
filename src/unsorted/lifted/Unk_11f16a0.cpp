// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11f1940;
struct Unk_11f1940_arg1;
struct Unk_11f1950;
struct Unk_11f1950_arg1;
struct Unk_27771c8;
struct Unk_ea8c70_List;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_2421b90 {
    u64 _0[0x12];
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2421b90, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2421b90, field_98, 0x98);
struct Unk_11f16a0_Self_0_608;
struct Unk_11f16a0_Self_0 {
    u64 _0[0xc1];
    Unk_11f16a0_Self_0_608* field_608;
    u8 _610[0x220];
    void* field_830;
};
PKMN_OFFSET_ASSERT(Unk_11f16a0_Self_0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_11f16a0_Self_0, field_830, 0x830);
struct Unk_11f16a0_Self_0_608 {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11f16a0_Self_0_608, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11f16a0_Self_0_608, field_b8, 0xb8);
struct Unk_11f16a0_S0 {
    u64 _0[0x1];
};
struct Unk_11f1710_Local40_18;
struct Unk_11f1710_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_11f1710_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11f1710_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f1710_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11f1710_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f1710_Local40, field_18, 0x18);
struct Unk_11f1710_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11f1710_Self_0 {
    u64 _0[0x9a];
    u8 field_4d0[0x120];
    u64 field_5f0;
    u8 _5f8[0x8];
    void* field_600;
    u8 _608[0x9a0];
    u32 field_fa8;
    u8 _fac[0x4];
    struct {
        u64 field_fb0;
        u64 field_fb8;
        u64 field_fc0;
        u64 field_fc8;
    };
    u8 field_fd0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f1710_Self_0, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_11f1710_Self_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_11f1710_Self_0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_11f1710_Self_0, field_fa8, 0xfa8);
PKMN_OFFSET_ASSERT(Unk_11f1710_Self_0, field_fb0, 0xfb0);
PKMN_OFFSET_ASSERT(Unk_11f1710_Self_0, field_fb8, 0xfb8);
PKMN_OFFSET_ASSERT(Unk_11f1710_Self_0, field_fc0, 0xfc0);
PKMN_OFFSET_ASSERT(Unk_11f1710_Self_0, field_fc8, 0xfc8);
PKMN_OFFSET_ASSERT(Unk_11f1710_Self_0, field_fd0, 0xfd0);
struct Unk_11f1710_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11f1710_Local40_18, field_48, 0x48);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_68d630(void*, void*);
void Unk_68d950(void*, bool);
void Unk_ea7c40(Unk_ea8c70_List*, s32, u32);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
void Unk_1128e40(void*);
void Unk_68d9b0(u64);
void Unk_11f1850(void*) __attribute__((visibility("hidden")));
void Unk_11f18f0_update() __attribute__((visibility("hidden")));
void Unk_11f1940_set(const Unk_11f1940*, Unk_11f1940_arg1*) __attribute__((visibility("hidden")));
void Unk_11f1950_set(const Unk_11f1950*, Unk_11f1950_arg1*) __attribute__((visibility("hidden")));
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_1f2f408 __attribute__((visibility("hidden")));

// 0x71011f16a0
void Unk_11f16a0(void* a0) {
    Unk_11f16a0_Self_0** self = static_cast<Unk_11f16a0_Self_0**>(a0);
    Unk_11f16a0_Self_0* p0 = *self;
    Unk_11f16a0_S0 l0;
    Unk_2421b90* r0 = Unk_59bee0<Unk_2421b90>(static_cast<Unk_27771c8*>(p0->field_830),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2421b90>*>(&l0));
    Unk_11f16a0_Self_0_608* p1 = p0->field_608;
    r0->field_98 = p1->field_b8;
    r0->field_90 = p1->field_b0;
}

// 0x71011f1710
void Unk_11f1710(void* a0) {
    Unk_11f1710_Self_0** self = static_cast<Unk_11f1710_Self_0**>(a0);
    Unk_11f1710_Self_0* p0 = *self;
    Unk_68d630(p0->field_600, p0->field_4d0);
    Unk_68d950(p0->field_600, 1);
    Unk_24ba608_Data_0* p1 = Unk_24ba608;
    Unk_ea7c40(reinterpret_cast<Unk_ea8c70_List*>(p1->field_390),
               Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p1->field_390),
                          reinterpret_cast<const u64*>(&Unk_1f2f408)),
               0);
    Unk_11f1710_Local40 l0;
    l0.field_0 = 0x8938d020124204d5;
    l0.field_8 = reinterpret_cast<u64>("Play_Camp_Cooking_TrueLove_hit_4People");
    l0.field_10 = 0x26;
    l0.field_18 = nullptr;
    Unk_1128e40(&l0);
    Unk_11f1710_Local40_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11f1710_Local40_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_68d9b0(p0->field_5f0);
    p0->field_fa8 = 0x3f99999a;
    u64 v0 = p0->field_fb8;
    Unk_11f1710_Self_0** p3;
    if (v0 != 0) {
        p0->field_fc0 = 0;
        p0->field_fc8 = 0;
        p0->field_fb0 = 0;
        p0->field_fb8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(
            reinterpret_cast<Unk_11f1710_Self_0**>(p0->field_fd0));
        p3 = reinterpret_cast<Unk_11f1710_Self_0**>(p0->field_fd0);
    } else {
        p3 = reinterpret_cast<Unk_11f1710_Self_0**>(p0->field_fd0);
    }
    *p3 = p0;
    p0->field_fb0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1850));
    p0->field_fb8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f18f0_update));
    p0->field_fc0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1940_set));
    p0->field_fc8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f1950_set));
}
