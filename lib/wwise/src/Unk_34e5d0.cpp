// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_2383d28_T;
struct Unk_379b50;
struct Unk_34e5d0_Local60 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
    Unk_34e5d0_Local60() : field_8(0), field_10(0), field_18(-1), field_20(-1), field_28(0) {}
};
PKMN_OFFSET_ASSERT(Unk_34e5d0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34e5d0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34e5d0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34e5d0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34e5d0_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_34e5d0_Local60, field_28, 0x28);
struct Unk_34e5d0_Self_10;
struct Unk_34e5d0_Arg2;
struct Unk_2382df8 {
    Unk_2382df8(void*, u32);
    u64 _0[0x2];
    Unk_34e5d0_Self_10* field_10;
    u8 _18[0x38];
    u8 field_50[0x98];
    u64 field_e8;
    u64 field_f0;
    u32 field_f8;
    u8 _fc[0x4];
    u64 field_100;
    u32 field_108;
    u8 _10c[0x14];
    u32 field_120;
    u8 _124[0xc];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    Unk_34e5d0_Arg2* field_148;
    u32 field_150;
    u16 field_154_0 : 11;
    u16 field_154_b : 1;
    u16 field_154_c : 1;
    u16 : 3;
};
PKMN_OFFSET_ASSERT(Unk_2382df8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_150, 0x150);
struct Unk_34e5d0_Self_10 {
    u64 _0[0xa];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_34e5d0_Self_10, field_50, 0x50);
struct Unk_34e5d0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 _8[0x70];
    Unk_34e5d0_Arg2* field_78;
    Unk_34e5d0_Arg2* field_80;
    u8 _88[0x12];
    u8 field_9a;
};
PKMN_OFFSET_ASSERT(Unk_34e5d0_Arg2, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_34e5d0_Arg2, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_34e5d0_Arg2, field_9a, 0x9a);
struct Unk_237ff18 {
    virtual ~Unk_237ff18();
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
    Unk_237ff18() {}
};
void Unk_379b50_set(Unk_379b50*);

// 0x710034e5d0
void Unk_34e5d0(Unk_2383d28_T* a0, void* a1, void* a2, bool a3) {
    Unk_34e5d0_Arg2* p2_ = static_cast<Unk_34e5d0_Arg2*>(a2);
    Unk_34e5d0_Local60 l0;
    l0.field_0 = reinterpret_cast<u64>(a1);
    new (a0) Unk_2382df8(&l0, 1);
    new (a0) Unk_237ff18;
    Unk_379b50_set(reinterpret_cast<Unk_379b50*>(reinterpret_cast<Unk_2382df8*>(a0)->field_50));
    reinterpret_cast<Unk_2382df8*>(a0)->field_e8 = 0;
    reinterpret_cast<Unk_2382df8*>(a0)->field_f0 = 0;
    reinterpret_cast<Unk_2382df8*>(a0)->field_f8 = 0;
    reinterpret_cast<Unk_2382df8*>(a0)->field_130 = 0;
    reinterpret_cast<Unk_2382df8*>(a0)->field_138 = 0;
    reinterpret_cast<Unk_2382df8*>(a0)->field_140 = 0;
    reinterpret_cast<Unk_2382df8*>(a0)->field_148 = p2_;
    reinterpret_cast<Unk_2382df8*>(a0)->field_150 = 0;
    reinterpret_cast<Unk_2382df8*>(a0)->field_100 = 0;
    reinterpret_cast<Unk_2382df8*>(a0)->field_108 = 0;
    reinterpret_cast<Unk_2382df8*>(a0)->field_154_0 = 0x29d;
    reinterpret_cast<Unk_2382df8*>(a0)->field_154_b = a3;
    reinterpret_cast<Unk_2382df8*>(a0)->field_154_c = false;
    Unk_34e5d0_Arg2* p0 = p2_;
    bool v1;
    for (;;) {
        if ((p0->field_9a & 0xe) != 0) {
            v1 = true;
            break;
        }
        Unk_34e5d0_Arg2* p1 = p0->field_80;
        Unk_34e5d0_Arg2* p3;
        if (p1 == nullptr) {
            Unk_34e5d0_Arg2* p2 = p0->field_78;
            if (p2 == nullptr) {
                v1 = false;
                break;
            }
            p3 = p2;
        } else {
            p3 = p1;
        }
        u8 v2 = p0->field_9a;
        p0 = p3;
    }
    reinterpret_cast<Unk_2382df8*>(a0)->field_154_c = v1;
    Unk_34e5d0_Self_10* p4 = reinterpret_cast<Unk_2382df8*>(a0)->field_10;
    ++p4->field_50;
    p2_->vf2();
    reinterpret_cast<Unk_2382df8*>(a0)->field_120 = 0x42ca0000;
}
