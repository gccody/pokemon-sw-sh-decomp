// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/Unk_13ca950.h"

struct Unk_239a418_Allocator;
struct Unk_c627e0;
struct Unk_c63670;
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
struct Unk_d68b20_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d68b20_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d68b20_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d68b20_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(void*, u32);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62(u32);
    u8 _8[0x1f0];
    void* field_1f8;
    u8 _200[0x8];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_d68b20_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_d68b20_Self, field_208, 0x208);
struct Unk_23ed000;
struct Unk_d68b20_Local78_18;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_23ed000* field_0;
    u64 field_8;
    u64 field_10;
    Unk_d68b20_Local78_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_New, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_New, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_New, field_18, 0x18);
struct Unk_23ed000 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_d68b20_Self* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23ed000, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ed000, field_70, 0x70);
struct Unk_d68b20_Local78_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d68b20_Local78_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d68b20_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d68b20_Arg2_0, field_48, 0x48);
struct Unk_d68b20_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d68b20_Arg3_0, field_48, 0x48);
struct Unk_d68b20_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d68b20_Arg4_0, field_48, 0x48);
struct Unk_d68b20_Local78_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d68b20_Local78_18, field_48, 0x48);
struct Unk_d690b0_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d690b0_Self_580_60 {
    virtual void* vf0();
    u8 _8[0x198];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d690b0_Self_580_60, field_1a0, 0x1a0);
struct Unk_d690b0_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d690b0_Self_578_60 {
    virtual void* vf0();
    u8 _8[0x198];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d690b0_Self_578_60, field_1a0, 0x1a0);
struct Unk_d690b0_Self_578;
struct Unk_d690b0_Self_580;
struct Unk_d690b0_Self {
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
    virtual bool vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    u8 _8[0x1e0];
    u32 field_1e8;
    u8 _1ec[0x38c];
    Unk_d690b0_Self_578* field_578;
    Unk_d690b0_Self_580* field_580;
    u8 _588[0x19d];
    u8 field_725;
    u8 field_726;
};
PKMN_OFFSET_ASSERT(Unk_d690b0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_d690b0_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_d690b0_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_d690b0_Self, field_725, 0x725);
PKMN_OFFSET_ASSERT(Unk_d690b0_Self, field_726, 0x726);
struct Unk_d690b0_Self_580 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d690b0_Self_580_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d690b0_Self_580, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d690b0_Self_580, field_60, 0x60);
struct Unk_d690b0_Self_578 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d690b0_Self_578_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d690b0_Self_578, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d690b0_Self_578, field_60, 0x60);
struct Unk_23dcdd0 {
    static void* Unk_GetType();
};
bool Unk_ceec20(void*, void*, void*, void*, void*, u64, u64);
void Unk_c63670_set(const Unk_c63670*, bool);
void Unk_c627e0_call(Unk_c627e0*, bool);
void Unk_cf21b0(void*, bool);
void Unk_cf1e80(void*, bool);

// 0x7100d68b20
bool Unk_d68b20(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_d68b20_Self* self = static_cast<Unk_d68b20_Self*>(a0);
    Unk_d68b20_Arg2_0** p2_ = static_cast<Unk_d68b20_Arg2_0**>(a2);
    Unk_d68b20_Arg3_0** p3_ = static_cast<Unk_d68b20_Arg3_0**>(a3);
    Unk_d68b20_Arg4_0** p4_ = static_cast<Unk_d68b20_Arg4_0**>(a4);
    Unk_d68b20_Arg2_0* p0 = *p2_;
    Unk_d68b20_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d68b20_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_d68b20_Arg3_0* p1 = *p3_;
    Unk_d68b20_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d68b20_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_d68b20_Arg4_0* p2 = *p4_;
    Unk_d68b20_Arg4_0* l2;
    l2 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d68b20_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    bool r0 = Unk_ceec20(self, a1, &l0, &l1, &l2, a5, a6);
    Unk_d68b20_Arg4_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d68b20_Arg4_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_d68b20_Arg3_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d68b20_Arg3_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d68b20_Arg2_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d68b20_Arg2_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    if (!r0) {
        return false;
    }
    self->vf62(0);
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(self), true);
    void* p6 = self->field_1f8;
    Unk_New l3;
    if (p6 != nullptr) {
        Unk_23ed000* r1 = (&l3)->Create<Unk_23ed000>(static_cast<Unk_239a418_Allocator*>(p6));
        if (r1 != nullptr) {
            reinterpret_cast<Unk_d68b20_Local78_0_48*>(&r1->field_48)->vf2();
        }
        r1->field_70 = self;
        r1->vf7();
        void* p7 = self->field_208;
        l3.field_0 = r1;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_d68b20_Local78_0_48*>(&r1->field_48)->vf2();
        }
        Unk_13ca950_Insert(&self->field_208, p7, &l3);
        Unk_23ed000* p8 = l3.field_0;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_d68b20_Local78_0_48*>(&p8->field_48)->vf3();
            l3.field_0 = nullptr;
        }
        reinterpret_cast<Unk_d68b20_Local78_0_48*>(&r1->field_48)->vf3();
    }
    l3.field_0 = reinterpret_cast<Unk_23ed000*>(0x38dd344595545b1);
    l3.field_8 = reinterpret_cast<u64>("fi_pc_type");
    l3.field_10 = 0xa;
    l3.field_18 = nullptr;
    self->vf53(&l3, 1);
    Unk_d68b20_Local78_18* p9 = l3.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_d68b20_Local78_18_48*>(&p9->field_48)->vf3();
        l3.field_18 = nullptr;
    }
    return true;
}

// 0x7100d690b0
void Unk_d690b0(void* a0) {
    Unk_d690b0_Self* self = static_cast<Unk_d690b0_Self*>(a0);
    if (self->field_726 != 0) {
        return;
    }
    Unk_c627e0_call(reinterpret_cast<Unk_c627e0*>(self), false);
    Unk_cf21b0(self, 0);
    Unk_cf1e80(self, 0);
    Unk_d690b0_Self_580* p0 = self->field_580;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d690b0_Self_580_48*>(&p0->field_48)->vf2();
        Unk_d690b0_Self_580_60* p1 = p0->field_60;
        Unk_d690b0_Self_580_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23dcdd0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_d690b0_Self_580_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_d690b0_Self_580_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            p2->field_1a0 = 0xcbf29ce484222645;
        }
    }
    Unk_d690b0_Self_578* p3 = self->field_578;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d690b0_Self_578_48*>(&p3->field_48)->vf2();
        Unk_d690b0_Self_578_60* p4 = p3->field_60;
        Unk_d690b0_Self_578_60* p5;
        if (p4 != nullptr) {
            void* r2 = p4->vf0();
            void* r3 = Unk_23dcdd0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                            static_cast<Unk_239a418_Type*>(r3))) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<Unk_d690b0_Self_578_60*>(reinterpret_cast<u8*>(p4) - 0x50);
            }
        } else {
            p5 = p4;
        }
        reinterpret_cast<Unk_d690b0_Self_578_48*>(&p3->field_48)->vf3();
        if (p5 != nullptr) {
            p5->field_1a0 = 0xcbf29ce484222645;
        }
    }
    if (self->field_725 != 0) {
        self->field_726 = 1;
        return;
    }
    self->vf45();
    if (self->vf17()) {
        return;
    }
    self->field_1e8 = 1;
}
