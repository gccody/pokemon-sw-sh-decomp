// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_f3d7e0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f42090_Self_68_60 {
    virtual void* vf0();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2405578;
struct Unk_f42090_Self_90_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2405578* vf2(u64, u64);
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_2405578 {
    Unk_2405578(void*);
    u64 _0[0x1];
    Unk_f42090_Self_90_8* field_8;
    Unk_2405578* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2405578, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2405578, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2405578, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2405578, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2405578, field_48, 0x48);
struct Unk_f42090_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_2405578* vf3();
};
struct Unk_f42090_Self_68;
struct Unk_f42090_Self {
    u64 _0[0xd];
    Unk_f42090_Self_68* field_68;
    u8 _70[0x20];
    Unk_2405578* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f42090_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f42090_Self, field_90, 0x90);
struct Unk_f3d7e0_Result {
    u64 _0[0x1];
    Unk_f42090_Self_90_8* field_8;
    u8 _10[0xa0];
    Unk_2405578* field_b0;
    u32 field_b8;
    u8 field_bc;
};
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_bc, 0xbc);
struct Unk_f42090_Self_68 {
    u64 _0[0xc];
    Unk_f42090_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f42090_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
struct Unk_f42240_Self_80;
struct Unk_f42240_Self {
    u64 _0[0xf];
    void* field_78;
    Unk_f42240_Self_80* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_f42240_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f42240_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f42240_Self, field_88, 0x88);
struct Unk_f42240_Self_80_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f42240_Self_80_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f42240_Self_80_5d0, field_60, 0x60);
struct Unk_f42240_Self_80 {
    u64 _0[0xba];
    Unk_f42240_Self_80_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f42240_Self_80, field_5d0, 0x5d0);
Unk_f3d7e0_Result* Unk_f3d7e0_getField60(const Unk_f3d7e0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_fe3bd0(void*, u32, u32);
extern u32 Unk_2771620;
bool Unk_eb8c60(u64);
void Unk_f43500(void*);
void Unk_f42850(void*);
bool Unk_eb8e80(u64);
bool Unk_f422f0(void*);

// 0x7100f42090
Unk_2405578* Unk_f42090(void* a0) {
    Unk_f42090_Self* self = static_cast<Unk_f42090_Self*>(a0);
    Unk_f42090_Self_68* p0 = self->field_68;
    Unk_f42090_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_f42090_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23fd658::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f42090_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_f42090_Self_90_8* p3 =
        Unk_f3d7e0_getField60(reinterpret_cast<const Unk_f3d7e0*>(p2))->field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r2->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v0] = reinterpret_cast<u64>(p3);
    ++r2->field_80;
    Unk_2405578* r3 = p3->vf2(0xf8, 8);
    if (r3 == nullptr) {
        p3->vf23();
    }
    new (r3) Unk_2405578(p3);
    r3->field_8 = p3;
    r3->field_10 = r3;
    r3->field_18 = 0xf8;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_f42090_Self_90_48*>(&r3->field_48)->vf2();
    }
    Unk_2405578* p4 = self->field_90;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f42090_Self_90_48*>(&p4->field_48)->vf3();
        self->field_90 = nullptr;
    }
    self->field_90 = r3;
    u32 v1 = Unk_f3d7e0_getField60(reinterpret_cast<const Unk_f3d7e0*>(p2))->field_b8;
    Unk_fe3bd0(r3, v1, Unk_f3d7e0_getField60(reinterpret_cast<const Unk_f3d7e0*>(p2))->field_bc);
    Unk_f3d7e0_Result* r4 = Unk_f3d7e0_getField60(reinterpret_cast<const Unk_f3d7e0*>(p2));
    Unk_2405578* p5 = self->field_90;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f42090_Self_90_48*>(&p5->field_48)->vf2();
    }
    Unk_2405578* p6 = r4->field_b0;
    r4->field_b0 = p5;
    if (p6 != nullptr) {
        return reinterpret_cast<Unk_f42090_Self_90_48*>(&p6->field_48)->vf3();
    }
    return p6;
}

// 0x7100f42240
bool Unk_f42240(void* a0) {
    Unk_f42240_Self* self = static_cast<Unk_f42240_Self*>(a0);
    u32 v0 = self->field_88;
    switch (v0) {
        case 0:
            if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
                return false;
            }
            reinterpret_cast<Unk_f42240_Self_80_5d0_60*>(&self->field_80->field_5d0->field_60)
                ->vf1(1);
            Unk_f43500(self->field_78);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x88) = 1;
            return false;
        default:
            return false;
        case 2:
            Unk_f42850(self);
            return false;
        case 3:
            return Unk_eb8e80(reinterpret_cast<u64>(self->field_80));
        case 1:
            return Unk_f422f0(self);
    }
}
