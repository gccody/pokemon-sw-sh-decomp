// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_eef950_Set;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_ef0d90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_ef0d90_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u32 field_710;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
struct Unk_23f8de0 {
    Unk_23f8de0();
};
struct Unk_New {
    Unk_23f41d0* Unk_ef0d90(void*, void*);
};
struct Unk_23f8e50_0 {
    virtual ~Unk_23f8e50_0();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f8e50_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f8e50_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f8e50 : Unk_23f8e50_0, Unk_23f8e50_48, Unk_23f8e50_50 {
    ~Unk_23f8e50();
    Unk_23f8e50() {}
};
struct Unk_ef6570_Local50;
struct Unk_5cfad0_Literal {
    Unk_ef6570_Local50 Unk_5cfad0() const;
};
struct Unk_ef6570_Local50_18;
struct Unk_ef6570_Local50 {
    u64 field_0;
    u8 _8[0x10];
    Unk_ef6570_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ef6570_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef6570_Local50, field_18, 0x18);
struct Unk_ef6570_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef6570_Self_5d0;
struct Unk_ef6570_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    Unk_ef6570_Self_5d0* field_5d0;
    u32 field_5d8;
    u32 field_5dc;
    u32 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_ef6570_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef6570_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef6570_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_ef6570_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_ef6570_Self, field_5e0, 0x5e0);
struct Unk_ef6570_Self_5d0_1f8;
struct Unk_ef6570_Self_5d0 {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x190];
    Unk_ef6570_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef6570_Self_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef6570_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef6570_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef6570_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef0170_Result {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ef0170_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef0170_Result, field_18, 0x18);
struct Unk_ef6570_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef6570_Local50_18, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_1502120(const Unk_5cfaf0_Name&);
u32 Unk_eefee0(u32, const Unk_eef950_Set*, u8);
u32 Unk_eefc00(u32, const Unk_eef950_Set*, u8);
void Unk_14e1a30(u64, bool);
u64 Unk_e843d0(void*, void*);
Unk_ef0170_Result* Unk_ef0170(s32, u8);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e833a0(Unk_23f4760*, const char*);
extern Unk_5cfad0_Literal Unk_23f9160 __attribute__((visibility("hidden")));

// 0x7100ef0d90
Unk_23f41d0* Unk_New::Unk_ef0d90(void* a0, void* a1) {
    Unk_ef0d90_Arg1* p1_ = static_cast<Unk_ef0d90_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x720, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*p2_));
    new (r1) Unk_23f8e50;
    new (reinterpret_cast<Unk_23f8de0*>(r1->field_550)) Unk_23f8de0();
    r1->field_710 = 0;
    r1->field_708 = 0;
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x720;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100ef6570
void Unk_ef6570(void* a0, bool a1) {
    Unk_ef6570_Self* self = static_cast<Unk_ef6570_Self*>(a0);
    Unk_ef6570_Local50 l0 = (&Unk_23f9160)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_ef6570_Local50_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ef6570_Local50_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_ef6570_Self_5d0* p1 = self->field_5d0;
    void* p2 = p1->field_60;
    Unk_ef6570_Self_5d0_1f8* p3 = p1->field_1f8;
    u32 v0 = self->field_5dc;
    u8 v1 = p3->field_58;
    u32 v2;
    if (a1 & 1) {
        v2 = Unk_eefee0(v0, static_cast<const Unk_eef950_Set*>(p2), v1);
    } else {
        v2 = Unk_eefc00(v0, static_cast<const Unk_eef950_Set*>(p2), v1);
    }
    void* p4 = self->field_100;
    self->field_5e0 = v2;
    l0.field_0 = 0xde84e9d037549cec;
    Unk_14e1a30(Unk_e843d0(p4, &l0), 0);
    Unk_ef0170_Result* r0 = Unk_ef0170(self->field_5dc, self->field_5d0->field_1f8->field_58);
    u64 v3 = r0->field_10;
    u64 v4 = r0->field_18;
    l0.field_0 = v3;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p4), &l0);
    l0.field_0 = v4;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p4), &l0);
    Unk_ef0170_Result* r1 = Unk_ef0170(self->field_5e0, self->field_5d0->field_1f8->field_58);
    u64 v5 = r1->field_10;
    l0.field_0 = r1->field_18;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p4), &l0);
    l0.field_0 = v5;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p4), &l0);
    Unk_e833a0(static_cast<Unk_23f4760*>(p4),
               !(a1 & 1) ? "anime_L_tab_left_00_key_select" : "anime_L_tab_right_00_key_select");
    self->field_5d8 = 2;
}
