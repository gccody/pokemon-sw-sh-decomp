// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_e807f0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_f43420_Local40;
struct Unk_5cfad0_Literal {
    Unk_f43420_Local40 Unk_5cfad0() const;
};
struct Unk_f43420_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f43420_Local40_18;
struct Unk_f43420_Local40 {
    u8 _0[0x18];
    Unk_f43420_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f43420_Local40, field_18, 0x18);
struct Unk_f43420_Self {
    u8 _0[0x5cc];
    u32 field_5cc;
    u8 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f43420_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f43420_Self, field_5d0, 0x5d0);
struct Unk_f43420_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f43420_Local40_18, field_48, 0x48);
struct Unk_f43500_Self {
    u8 _0[0x5cc];
    u32 field_5cc;
    u8 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f43500_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f43500_Self, field_5d0, 0x5d0);
struct Unk_f43540_Self {
    u8 _0[0x5d0];
    bool field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f43540_Self, field_5d0, 0x5d0);
struct Unk_f43570_Self {
    u8 _0[0x5cc];
    u32 field_5cc;
    bool field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f43570_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f43570_Self, field_5d0, 0x5d0);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bc550;
struct Unk_f46720_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u8 _0[0x8];
    Unk_f46720_Self_8* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_f46720_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f46720_Self {
    u8 _0[0x8];
    Unk_f46720_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f46720_Self, field_8, 0x8);
struct Unk_f46720_Local2998 {
    u8 _0[0xb];
    u8 field_b[0x295d];
};
PKMN_OFFSET_ASSERT(Unk_f46720_Local2998, field_b, 0xb);
struct Unk_f47a50_Self {
    u8 _0[0xd8];
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_f47a50_Self, field_d8, 0xd8);
struct Unk_f47a80_Self {
    u8 _0[0x60];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47a80_Self, field_60, 0x60);
bool Unk_eb6530(void*);
bool Unk_ea4760(const void*, u64);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_23fda20 __attribute__((visibility("hidden")));
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
extern const u32 Unk_1f276f0[] __attribute__((visibility("hidden")));
extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_8e0670_Owner;
void Unk_8e0080(Unk_8e0670_Owner*, void*);
u32 Unk_8dfba0(u64, u32);
extern u32 Unk_2771620;
void Unk_104bf60(u64);
extern u64 Unk_24ba150;
u64 Unk_1061810(u64);
extern u64 Unk_27d1048;

// 0x7100f43420
bool Unk_f43420(void* a0, void* a1) {
    Unk_f43420_Self* self = static_cast<Unk_f43420_Self*>(a0);
    if (self->field_5d0 == 0) {
        return false;
    }
    if (Unk_eb6530(self)) {
        return false;
    }
    if (!Unk_ea4760(static_cast<const void*>(a1), 0x2000000000000)) {
        return false;
    }
    Unk_f43420_Local40 l0 = (&Unk_23fda20)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f43420_Local40_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f43420_Local40_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_5cc = 1;
    return true;
}

// 0x7100f43500
void Unk_f43500(void* a0) {
    Unk_f43500_Self* self = static_cast<Unk_f43500_Self*>(a0);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
    self->field_5d0 = 1;
    self->field_5cc = 0;
}

// 0x7100f43540
void Unk_f43540(void* a0, u32 a1) {
    Unk_f43540_Self* self = static_cast<Unk_f43540_Self*>(a0);
    u32 v0 = a1 & 1;
    Unk_e80580(reinterpret_cast<u64>(self), v0, 1);
    self->field_5d0 = v0 != 0;
}

// 0x7100f43570
void Unk_f43570(u64 a0) {
    Unk_e80580(a0, 0, 1);
    reinterpret_cast<Unk_f43570_Self*>(a0)->field_5d0 = false;
    reinterpret_cast<Unk_f43570_Self*>(a0)->field_5cc = 0;
}

// 0x7100f43a80
u32 Unk_f43a80(u64, u32 a1) {
    u32 v0 = a1 - 1;
    if (v0 <= 0x18) {
        return Unk_1f276f0[static_cast<s32>(v0)];
    }
    return 0;
}

// 0x7100f46720
bool Unk_f46720(void* a0) {
    Unk_f46720_Self* self = static_cast<Unk_f46720_Self*>(a0);
    Unk_f46720_Local2998 l0;
    memset(&l0, 0, 0x2961);
    Unk_138c900(reinterpret_cast<u64>(&l0));
    Unk_f46720_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23bc550* r1 = p0->vf2(0x190, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23bc550(reinterpret_cast<u64>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x190;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f46720_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(r1), l0.field_b);
    u32 r2 = Unk_8dfba0(reinterpret_cast<u64>(r1), 0xc);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f46720_Result1_48*>(&r1->field_48)->vf3();
        return r2 != 1;
    }
    return r2 != 1;
}

// 0x7100f47a50
void Unk_f47a50(void* a0) {
    Unk_f47a50_Self* self = static_cast<Unk_f47a50_Self*>(a0);
    Unk_104bf60(Unk_24ba150);
    self->field_d8 = false;
}

// 0x7100f47a80
void Unk_f47a80(void* a0) {
    Unk_f47a80_Self* self = static_cast<Unk_f47a80_Self*>(a0);
    Unk_104bf60(Unk_24ba150);
    self->field_60 = false;
}

// 0x7100f47d00
void Unk_f47d00(void* a0, u32 a1, u64 a2) {
    if (a1 != 1) {
        return;
    }
    if (Unk_1061810(Unk_27d1048) == a2) {
        return;
    }
    u64 v0 = Unk_24ba150;
    if (v0 == 0) {
        return;
    }
    Unk_104bf60(v0);
}

// 0x7100f47d50
void Unk_f47d50(void* a0, u32 a1, u64 a2) {
    if (a1 != 1) {
        return;
    }
    if (Unk_1061810(Unk_27d1048) == a2) {
        return;
    }
    u64 v0 = Unk_24ba150;
    if (v0 == 0) {
        return;
    }
    Unk_104bf60(v0);
}
