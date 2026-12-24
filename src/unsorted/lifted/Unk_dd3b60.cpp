// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_27771c8;
struct Unk_59a4f0;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_dd3b60_Self_70 {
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
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62(u32);
    u8 _8[0x67a];
    bool field_682;
};
PKMN_OFFSET_ASSERT(Unk_dd3b60_Self_70, field_682, 0x682);
struct Unk_dd3b60_S0 {
    u64 _0[0xb2];
    bool field_590;
    u8 _591[0x7];
    u64 field_598;
};
PKMN_OFFSET_ASSERT(Unk_dd3b60_S0, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_dd3b60_S0, field_598, 0x598);
struct Unk_23982a8;
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_dd3b60_Self {
    u64 _0[0xe];
    Unk_dd3b60_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_dd3b60_Self, field_70, 0x70);
struct Unk_dd3b60_S1 {
    u64 _0[0x1];
};
struct Unk_dd3b60_S2 {
    u64 _0[0x1];
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_dd4510_Self_70;
struct Unk_dd4510_Self {
    u64 _0[0xe];
    Unk_dd4510_Self_70* field_70;
    u8 _78[0x8];
    float32x4_t field_80;
    u8 _90[0x38];
    u32 field_c8;
    u8 _cc[0x10];
    u8 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_dd4510_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dd4510_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_dd4510_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_dd4510_Self, field_dc, 0xdc);
struct Unk_dd4510_S0 {
    u64 _0[0xb2];
    bool field_590;
    u8 _591[0x7];
    u64 field_598;
};
PKMN_OFFSET_ASSERT(Unk_dd4510_S0, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_dd4510_S0, field_598, 0x598);
struct Unk_dd4510_Self_70 {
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
    virtual void vf48(void*, f32);
    u8 _8[0x98];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_dd4510_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dd4510_Self_70, field_c0, 0xc0);
struct Unk_dd4510_S1 {
    u64 _0[0x1];
};
struct Unk_dd4510_S2 {
    u64 _0[0x1];
};
void Unk_59a4f0_setField40c(Unk_59a4f0*, f32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
extern Unk_27d6158_Data_0* Unk_27d6158;
float32x4_t Unk_972c70(f32, f32, f32);
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fe8;

// 0x7100dd3b60
void Unk_dd3b60(void* a0) {
    Unk_dd3b60_Self* self = static_cast<Unk_dd3b60_Self*>(a0);
    Unk_dd3b60_Self_70* p0 = self->field_70;
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
    Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
    Unk_27d6158_Data_0_b0_0** p4 = p2;
    Unk_dd3b60_S0* p5;
    for (;;) {
        if (p4 == p3) {
            p5 = nullptr;
            break;
        }
        Unk_27d6158_Data_0_b0_0_50* p6 =
            reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p4)->field_50);
        void* r0 = p6->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e44b8::Unk_GetType())) {
            p4 = p4 + 1;
        } else {
            if (!(*p4)->vf17()) {
                p5 = reinterpret_cast<Unk_dd3b60_S0*>(reinterpret_cast<u64>(p6) - 0x50);
                break;
            }
            p4 = p4 + 1;
        }
    }
    p0->vf62(1);
    p5->field_590 = false;
    p5->field_598 = 0xcbf29ce484222645;
    Unk_dd3b60_S1 l0;
    Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(Unk_59bee0<Unk_23982a8>(
                               reinterpret_cast<Unk_27771c8*>(p0),
                               *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l0))),
                           1.0f);
    Unk_dd3b60_S2 l1;
    Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(Unk_59bee0<Unk_23982a8>(
                               reinterpret_cast<Unk_27771c8*>(p5),
                               *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1))),
                           1.0f);
    p0->field_682 = false;
}

// 0x7100dd4510
void Unk_dd4510(void* a0) {
    Unk_dd4510_Self* self = static_cast<Unk_dd4510_Self*>(a0);
    self->field_c8 = 0;
    Unk_dd4510_Self_70* p0 = self->field_70;
    Unk_27d6158_Data_0* p1 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
    Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
    Unk_27d6158_Data_0_b0_0** p4 = p2;
    Unk_dd4510_S0* p5;
    for (;;) {
        if (p4 == p3) {
            p5 = nullptr;
            break;
        }
        Unk_27d6158_Data_0_b0_0_50* p6 =
            reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p4)->field_50);
        void* r0 = p6->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e44b8::Unk_GetType())) {
            p4 = p4 + 1;
        } else {
            if (!(*p4)->vf17()) {
                p5 = reinterpret_cast<Unk_dd4510_S0*>(reinterpret_cast<u64>(p6) - 0x50);
                break;
            }
            p4 = p4 + 1;
        }
    }
    p5->field_590 = false;
    p5->field_598 = 0xcbf29ce484222645;
    Unk_dd4510_S2 l1;
    Unk_dd4510_S1 l0;
    Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(Unk_59bee0<Unk_23982a8>(
                               reinterpret_cast<Unk_27771c8*>(p0),
                               *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l0))),
                           1.0f);
    Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(Unk_59bee0<Unk_23982a8>(
                               reinterpret_cast<Unk_27771c8*>(p5),
                               *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l1))),
                           1.0f);
    float32x4_t v0 = self->field_80;
    p0->field_a0 = Unk_972c70(vgetq_lane_f32(v0, 1), vgetq_lane_f32(v0, 0), vgetq_lane_f32(v0, 2));
    p0->field_c0 = 1;
    p0->vf48(&Unk_27d9bd0, Unk_1f24fe8);
    self->field_dc = 1;
}
