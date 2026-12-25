// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <functional>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ff3ce0_Self_0;
struct Unk_ff3ce0_Local80_30;
struct Unk_ff3ce0_Local80 {
    Unk_ff3ce0_Self_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_ff3ce0_Local80_30* field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Local80, field_30, 0x30);
struct Unk_ff3ce0_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ff3ce0_Local80_30* vf2();
    virtual void vf3(void*);
};
struct Unk_ff3ce0_Self {
    Unk_ff3ce0_Self_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    void* field_30;
    u8 _38[0x8];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_50, 0x50);
struct Unk_ff3ce0_Local80_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3(void*);
};
struct Unk_ff3ce0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_ff3ce0_Arg1 {
    Unk_ff3ce0_Self_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_ff3ce0_Arg1_30* field_30;
    u8 _38[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_48, 0x48);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7100ff3ce0
void Unk_ff3ce0(Unk_ff3ce0_Self* a0, Unk_ff3ce0_Arg1* a1) {
    Unk_ff3ce0_Self_0* p0 = a1->field_0;
    u64 v0 = a1->field_8;
    Unk_ff3ce0_Local80 l0;
    l0.field_0 = p0;
    l0.field_8 = v0;
    Unk_ff3ce0_Arg1_30* p1 = a1->field_30;
    Unk_ff3ce0_Self_0* p2;
    u64 v1;
    Unk_ff3ce0_Local80_30* p3;
    if (p1 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_ff3ce0_Arg1_30*>(a1->field_10)) != p1) {
            Unk_ff3ce0_Local80_30* r0 = p1->vf2();
            l0.field_30 = r0;
            p2 = p0;
            v1 = v0;
            p3 = r0;
        } else {
            l0.field_30 = reinterpret_cast<Unk_ff3ce0_Local80_30*>(l0.field_10);
            p1->vf3(reinterpret_cast<Unk_ff3ce0_Local80_30*>(l0.field_10));
            Unk_ff3ce0_Self_0* p4 = l0.field_0;
            u64 v2 = l0.field_8;
            Unk_ff3ce0_Local80_30* p5 = l0.field_30;
            p2 = p4;
            v1 = v2;
            p3 = p5;
        }
    } else {
        l0.field_30 = nullptr;
        p2 = p0;
        v1 = v0;
        p3 = nullptr;
    }
    u64 v3 = a1->field_48;
    a0->field_0 = p2;
    a0->field_8 = v1;
    if (p3 == nullptr) {
        a0->field_30 = nullptr;
    } else {
        if (static_cast<void*>(reinterpret_cast<Unk_ff3ce0_Local80_30*>(l0.field_10)) != p3) {
            a0->field_30 = p3->vf2();
        } else {
            a0->field_30 = a0->field_10;
            p3->vf3(a0->field_10);
        }
    }
    a0->field_40 = nullptr;
    a0->field_48 = v3;
    a0->field_50 = 0;
    if (v3 != 0) {
        if (a0->field_8 < v3) {
            abort();
        }
        a0->field_40 = a0->field_0->vf2(
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v3)) + v3)
                << 3,
            4);
        a0->field_50 = v3;
    }
    reinterpret_cast<std::function<void()>*>(reinterpret_cast<Unk_ff3ce0_Local80_30*>(l0.field_10))
        ->~function();
    u64 v4 = a1->field_48;
    if (v4 == 0) {
        return;
    }
    memmove(a0->field_40, static_cast<const void*>(a1->field_40),
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v4)) + v4)
                << 3);
}
