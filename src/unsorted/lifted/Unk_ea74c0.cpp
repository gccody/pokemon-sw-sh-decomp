// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ea74c0_Local68_8;
struct Unk_ea74c0_Self_18;
struct Unk_ea74c0_Local68 {
    void* field_0;
    Unk_ea74c0_Local68_8* field_8;
    Unk_ea74c0_Local68_8* field_10;
    void* field_18;
    Unk_ea74c0_Self_18** field_20;
};
PKMN_OFFSET_ASSERT(Unk_ea74c0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea74c0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea74c0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea74c0_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea74c0_Local68, field_20, 0x20);
struct Unk_ea74c0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
    virtual void vf3(void*, u64, u64);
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_ea74c0_Local68_8_m38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea74c0_Local68_8;
struct Unk_ea74c0_Local68_8_m18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea74c0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_ea74c0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ea74c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea74c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea74c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea74c0_Self, field_18, 0x18);
struct Unk_ea74c0_Local68_8_m38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea74c0_Local68_8_m38, field_48, 0x48);
struct Unk_ea74c0_Local68_8_m18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea74c0_Local68_8_m18, field_48, 0x48);
void Unk_ea8e30(void*, void*);

// 0x7100ea74c0
void Unk_ea74c0(void* a0, u64 a1) {
    Unk_ea74c0_Self* self = static_cast<Unk_ea74c0_Self*>(a0);
    u64 v0 = self->field_10;
    u64 v1 = self->field_0;
    if (static_cast<u64>(static_cast<s64>(v0 - v1) >> 6) >= a1) {
        return;
    }
    Unk_ea74c0_Local68 l0;
    l0.field_18 = nullptr;
    u64 v2 = self->field_8;
    l0.field_20 = &self->field_18;
    Unk_ea74c0_Self_18* p0 = self->field_18;
    s64 v3 = static_cast<s64>(v2 - v1) >> 6;
    void* r0 = p0->vf2(a1 << 6, 8);
    if (r0 == nullptr) {
        self->field_18->vf23();
        Unk_ea74c0_Self_18* p1 = self->field_18;
    }
    l0.field_0 = r0;
    Unk_ea74c0_Local68_8* p2 =
        reinterpret_cast<Unk_ea74c0_Local68_8*>(static_cast<Unk_Stride<0x40>*>(r0) + v3);
    l0.field_10 = p2;
    l0.field_8 = p2;
    l0.field_18 = static_cast<Unk_Stride<0x40>*>(r0) + a1;
    Unk_ea8e30(self, &l0);
    Unk_ea74c0_Local68_8* p3 = l0.field_8;
    Unk_ea74c0_Local68_8* p4 = l0.field_10;
    Unk_ea74c0_Local68_8* p5 = p4;
    while (p5 != p3) {
        l0.field_10 = reinterpret_cast<Unk_ea74c0_Local68_8*>(reinterpret_cast<u8*>(p5) - 0x40);
        u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p5) - 0x20);
        if (v4 != 0) {
            Unk_ea74c0_Local68_8_m38* p6 =
                *reinterpret_cast<Unk_ea74c0_Local68_8_m38**>(reinterpret_cast<u8*>(p5) - 0x38);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_ea74c0_Local68_8_m38_48*>(&p6->field_48)->vf3();
                *reinterpret_cast<Unk_ea74c0_Local68_8_m38**>(reinterpret_cast<u8*>(p5) - 0x38) =
                    nullptr;
            }
        }
        Unk_ea74c0_Local68_8_m18* p7 =
            *reinterpret_cast<Unk_ea74c0_Local68_8_m18**>(reinterpret_cast<u8*>(p5) - 0x18);
        *reinterpret_cast<Unk_ea74c0_Local68_8_m38**>(reinterpret_cast<u8*>(p5) - 0x38) = nullptr;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p5) - 0x30) = 0xcbf29ce484222645;
        *reinterpret_cast<const char**>(reinterpret_cast<u8*>(p5) - 0x28) = "";
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p5) - 0x20) = 0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_ea74c0_Local68_8_m18_48*>(&p7->field_48)->vf3();
            *reinterpret_cast<Unk_ea74c0_Local68_8_m18**>(reinterpret_cast<u8*>(p5) - 0x18) =
                nullptr;
        }
        *reinterpret_cast<Unk_ea74c0_Local68_8_m18**>(reinterpret_cast<u8*>(p5) - 0x18) = nullptr;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p5) - 0x10) = 0;
        Unk_ea74c0_Local68_8* p8 = l0.field_10;
        p5 = p8;
    }
    void* p9 = l0.field_0;
    if (p9 != nullptr) {
        Unk_ea74c0_Self_18** p10 = l0.field_20;
        void* p11 = l0.field_18;
        Unk_ea74c0_Self_18* p12 = *p10;
        p12->vf3(p9, reinterpret_cast<u64>(p11) - reinterpret_cast<u64>(p9), 8);
    }
}
