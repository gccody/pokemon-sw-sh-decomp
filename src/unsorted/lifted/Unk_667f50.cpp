// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1787d90_CommandBuffer;
struct Unk_178fda0;
struct Unk_66abd0;
struct Unk_66abd0_arg1;
struct Unk_66abe0;
struct Unk_66abe0_arg1;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_239fb00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239fb00 : Unk_236d378, Unk_239fb00_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_239fb00();
    u64 field_50;
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u8 field_68[0x20];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u8 _a8[0x10];
    u64 field_b8;
    u8 field_c0[0x80];
    u8 field_140[0x80];
    u64 field_1c0;
    u64 field_1c8;
    u16 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_239fb00, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239fb00, field_1d0, 0x1d0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d2e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d2e8() {}
};
struct Unk_66aa30_S1 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_66aa30_S1, field_168, 0x168);
struct Unk_66aa30_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x20];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x60];
    u32 field_100;
    s32 field_104;
    u8 _108[0x1];
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_66aa30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_66aa30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_66aa30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_66aa30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_66aa30_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_66aa30_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_66aa30_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_66aa30_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_66aa30_Self, field_109, 0x109);
struct Unk_66aa30_S0 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_66aa30_S0, field_168, 0x168);
struct Unk_66aa30_Arg1_0_60;
struct Unk_66aa30_Arg1_0 {
    u64 _0[0xc];
    Unk_66aa30_Arg1_0_60* field_60;
    u8 _68[0x48];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_66aa30_Arg1_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_66aa30_Arg1_0, field_b0, 0xb0);
struct Unk_66aa30_Arg1_0_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_66aa30_Arg1_0_60, field_58, 0x58);
struct Unk_671cc0_Self {
    u32 _0[0x7d];
    u32 field_1f4;
    u8 _1f8[0x14];
    u8 field_20c[0x4];
    u8 field_210[0x4];
    u32 field_214;
};
PKMN_OFFSET_ASSERT(Unk_671cc0_Self, field_1f4, 0x1f4);
PKMN_OFFSET_ASSERT(Unk_671cc0_Self, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_671cc0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_671cc0_Self, field_214, 0x214);
struct Unk_2778840_Data {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2778840_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2778840_Data, field_20, 0x20);
struct Unk_679080_Self_338;
struct Unk_679080_Self {
    u64 _0[0x66];
    u32 field_330;
    u8 _334[0x4];
    Unk_679080_Self_338* field_338;
    Unk_679080_Self_338* field_340;
};
PKMN_OFFSET_ASSERT(Unk_679080_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_679080_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_679080_Self, field_340, 0x340);
struct Unk_679080_Self_338 {
    virtual void vf0();
    Unk_679080_Self_338* field_8;
    u8 _10[0x30];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_679080_Self_338, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_679080_Self_338, field_40, 0x40);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_178fda0_set(Unk_178fda0*);
extern u32 Unk_2771620;
void Unk_66ab90(void*);
void Unk_66abc0_update();
void Unk_66abd0_set(const Unk_66abd0*, Unk_66abd0_arg1*);
void Unk_66abe0_set(const Unk_66abe0*, Unk_66abe0_arg1*);
void Unk_1787f70(Unk_1787d90_CommandBuffer*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_1787fd0(Unk_1787d90_CommandBuffer*);
void Unk_5f7540(u64, u64);
void Unk_66a610(void*, u64, u32);
extern s32 Unk_2777120;
extern void* Unk_24ba120;
extern Unk_2778840_Data Unk_2778840 __attribute__((visibility("hidden")));
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
}

// 0x7100667f50
Unk_239fb00::Unk_239fb00() : Unk_236d378() {
    field_50 = 0xffffffff00000000;
    field_58 = static_cast<u32>(-1);
    field_60 = 0;
    Unk_178fda0_set(reinterpret_cast<Unk_178fda0*>(field_68));
    memset(field_140, 0, 0x20);
    memset(field_c0, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0xb0) Unk_236d2e8;
    field_88 = 0;
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_b8 = 0;
    field_1c0 = 0;
    field_1c8 = 0;
    field_1d0 = 0;
}

// 0x710066aa30
void Unk_66aa30(void* a0, void* a1) {
    Unk_66aa30_Self* self = static_cast<Unk_66aa30_Self*>(a0);
    Unk_66aa30_Arg1_0** p1_ = static_cast<Unk_66aa30_Arg1_0**>(a1);
    u32 v0 = self->field_100;
    s32 v1 = Unk_2777120;
    if (v0 != 0) {
        u64 v2 = self->field_88;
        self->field_104 = v1;
        if (v2 != 0) {
            memset(&self->field_80, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(
                reinterpret_cast<Unk_66aa30_Arg1_0**>(self->field_a0));
        }
        s32 v3 = self->field_104;
        *reinterpret_cast<Unk_66aa30_Arg1_0**>(self->field_a0) = *p1_;
        self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_66ab90));
        self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_66abc0_update));
        self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_66abd0_set));
        self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_66abe0_set));
        Unk_66aa30_S0* p0 = &static_cast<Unk_66aa30_S0*>(self->field_58)[v3];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p0));
        reinterpret_cast<void (*)(void*)>(self->field_80)(
            reinterpret_cast<Unk_66aa30_Arg1_0**>(self->field_a0));
        u32 v4 = p0->field_168;
        if (v4 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p0), v4);
            p0->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p0));
        Unk_5f7540(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(self));
    } else {
        Unk_66aa30_S1* p1 = &static_cast<Unk_66aa30_S1*>(self->field_58)[v1];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1));
        Unk_66aa30_Arg1_0* p2 = *p1_;
        Unk_66aa30_Arg1_0_60* p3 = p2->field_60;
        s32 v5 = Unk_2777120;
        void* p4 = static_cast<Unk_Stride<0x170>*>(p3->field_58) + v5;
        Unk_66a610(p2->field_b0, reinterpret_cast<u64>(p4), v5);
        u32 v6 = p1->field_168;
        if (v6 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1), v6);
            p1->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p1));
    }
    self->field_109 = 1;
}

// 0x7100671cc0
void Unk_671cc0(Unk_671cc0_Self* a0, u32 a1) {
    a0->field_1f4 = a1;
    a0->field_214 =
        *(a1 == 0 ? reinterpret_cast<u32*>(a0->field_20c) : reinterpret_cast<u32*>(a0->field_210));
}

// 0x71006733a0
void Unk_6733a0(u64 a0) {
    u64 l0;
    l0 = a0;
    u64 l1;
    l1 = 0;
    reinterpret_cast<void (*)(void*, void*, void*)>(Unk_2778840.field_0)(Unk_2778840.field_20, &l0,
                                                                         &l1);
}

// 0x7100679080
u32 Unk_679080(void* a0, u32 a1) {
    Unk_679080_Self* self = static_cast<Unk_679080_Self*>(a0);
    Unk_679080_Self_338* p0 = self->field_340;
    Unk_679080_Self_338* p1 = nullptr;
    Unk_679080_Self_338* p2 = p0;
    Unk_679080_Self_338* p3;
    for (;;) {
        if (p2 == nullptr) {
            return 2;
        }
        u32 v0 = p2->field_40;
        p3 = p2->field_8;
        if (v0 == a1) {
            break;
        }
        p1 = p2;
        p2 = p3;
    }
    *(p0 == p2 ? &self->field_340 : &p1->field_8) = p3;
    if (self->field_338 == p2) {
        self->field_338 = p1;
    }
    --self->field_330;
    p2->vf0();
    return 1;
}
