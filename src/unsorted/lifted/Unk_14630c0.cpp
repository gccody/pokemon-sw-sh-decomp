// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1340e10;
struct Unk_14bf040;
struct Unk_14bfb70;
struct Unk_14cae50;
struct Unk_14cc350;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_14630c0_Local80 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x20];
    bool field_34;
    u8 _35[0x3];
    u32 field_38;
    u8 _3c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14630c0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14630c0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14630c0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14630c0_Local80, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_14630c0_Local80, field_38, 0x38);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239b788;
struct Unk_14630c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239b788* vf2(u64, u64);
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
struct Unk_239b788 {
    Unk_239b788(void*);
    u64 _0[0x1];
    Unk_14630c0_Arg1* field_8;
    Unk_239b788* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x48];
    u64 field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_239b788, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239b788, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239b788, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239b788, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239b788, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239b788, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239b788, field_a0, 0xa0);
struct Unk_14630c0_Self_430_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14630c0_Self {
    u64 _0[0x86];
    Unk_239b788* field_430;
    Unk_239b788* field_438;
};
PKMN_OFFSET_ASSERT(Unk_14630c0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_14630c0_Self, field_438, 0x438);
struct Unk_14632c0_Self {
    u64 _0[0xec];
    void* field_760;
    void* field_768;
    void* field_770;
    u8 _778[0x18];
    void* field_790;
};
PKMN_OFFSET_ASSERT(Unk_14632c0_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_14632c0_Self, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_14632c0_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_14632c0_Self, field_790, 0x790);
struct Unk_1463910_Local220 {
    u64 _0[0x3e];
};
struct Unk_1463910_Self {
    u64 _0[0xc];
    void* field_60;
    void* field_68;
    void* field_70;
    u8 _78[0x20];
    u32 field_98;
    u8 _9c[0x4];
    u8 field_a0[0x1c8];
    u8 field_268[0x1c8];
    u64 field_430;
    u64 field_438;
    u8 field_440;
};
PKMN_OFFSET_ASSERT(Unk_1463910_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1463910_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1463910_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1463910_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1463910_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1463910_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_1463910_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_1463910_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_1463910_Self, field_440, 0x440);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_14bf040_call(const Unk_14bf040*);
bool Unk_14cae50_call(const Unk_14cae50*);
bool Unk_1340e10_check(const Unk_1340e10*);
bool Unk_14bfb70_get(const Unk_14bfb70*);
Unk_1463910_Local220 Unk_6829a0(u64);
void Unk_14cc350_call(const Unk_14cc350*, void*, void*);
void Unk_682dd0(void*);

// 0x71014630c0
u64 Unk_14630c0(void* a0, void* a1) {
    Unk_14630c0_Self* self = static_cast<Unk_14630c0_Self*>(a0);
    Unk_14630c0_Arg1* p1_ = static_cast<Unk_14630c0_Arg1*>(a1);
    Unk_14630c0_Local80 l0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x24) = 0xb0100000008;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2c) = 0x100000001;
    l0.field_10 = 0xf05;
    l0.field_34 = false;
    l0.field_38 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0x38400000384;
    u32 v0 = Unk_2771620;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1c) = 0x800000f05;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x14) = 0x38400000384;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239b788* r1 = p1_->vf2(0x4a8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239b788(&l0);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x4a8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_14630c0_Self_430_48*>(&r1->field_48)->vf2();
    }
    Unk_239b788* p0 = self->field_430;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14630c0_Self_430_48*>(&p0->field_48)->vf3();
        self->field_430 = nullptr;
    }
    self->field_430 = r1;
    r1->field_98 = 0;
    r1->field_a0 = 0x3f80000000000000;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p1_);
    ++r2->field_80;
    Unk_239b788* r3 = p1_->vf2(0x4a8, 8);
    if (r3 == nullptr) {
        p1_->vf23();
    }
    new (r3) Unk_239b788(&l0);
    r3->field_8 = p1_;
    r3->field_10 = r3;
    r3->field_18 = 0x4a8;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_14630c0_Self_430_48*>(&r3->field_48)->vf2();
    }
    Unk_239b788* p1 = self->field_438;
    u64 v3;
    if (p1 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_14630c0_Self_430_48*>(&p1->field_48)->vf3();
        self->field_438 = nullptr;
        v3 = r4;
    } else {
        v3 = 0;
    }
    self->field_438 = r3;
    r3->field_98 = 0;
    r3->field_a0 = 0x3f80000000000000;
    return v3;
}

// 0x71014632c0
bool Unk_14632c0(void* a0) {
    Unk_14632c0_Self* self = static_cast<Unk_14632c0_Self*>(a0);
    bool r0 = Unk_14bf040_call(static_cast<const Unk_14bf040*>(self->field_760));
    s32 v0 = r0 & Unk_14cae50_call(static_cast<const Unk_14cae50*>(self->field_768));
    s32 v1 = v0 & Unk_14cae50_call(static_cast<const Unk_14cae50*>(self->field_770));
    return (v1 & Unk_1340e10_check(static_cast<const Unk_1340e10*>(self->field_790))) != 0;
}

// 0x7101463910
void Unk_1463910(void* a0) {
    Unk_1463910_Self* self = static_cast<Unk_1463910_Self*>(a0);
    if (Unk_14bfb70_get(static_cast<const Unk_14bfb70*>(self->field_60))) {
        return;
    }
    u32 v0 = self->field_98;
    if (v0 == 1) {
        u64 v1 = self->field_430;
        void* p0 = self->field_68;
        Unk_1463910_Local220 l0 = Unk_6829a0(v1);
        Unk_14cc350_call(static_cast<const Unk_14cc350*>(p0), &l0, self->field_a0);
        Unk_682dd0(&l0);
        self->field_440 = 1;
    } else {
        if (v0 == 2) {
            u64 v2 = self->field_438;
            void* p1 = self->field_70;
            Unk_1463910_Local220 l1 = Unk_6829a0(v2);
            Unk_14cc350_call(static_cast<const Unk_14cc350*>(p1), &l1, self->field_268);
            Unk_682dd0(&l1);
        }
    }
    self->field_98 = 0;
}
