// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b100;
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
struct Unk_cf13a0_Self_408_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_cf13a0_Local70_18;
struct Unk_cf13a0_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_cf13a0_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cf13a0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Local70, field_18, 0x18);
struct Unk_cf13a0_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf13a0_Self_408_0;
struct Unk_cf13a0_Self {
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
    virtual f32 vf47(void*, f32);
    u8 _8[0x400];
    Unk_cf13a0_Self_408_0** field_408;
    Unk_cf13a0_Self_408_0** field_410;
    u8 _418[0x170];
    bool field_588;
    u8 _589[0x3];
    f32 field_58c;
    u32 field_590;
    f32 field_594;
    f32 field_598;
    f32 field_59c;
    f32 field_5a0;
    u32 field_5a4;
};
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self, field_58c, 0x58c);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self, field_594, 0x594);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self, field_59c, 0x59c);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self, field_5a4, 0x5a4);
struct Unk_cf13a0_Self_408_0 {
    u64 _0[0xc];
    Unk_cf13a0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_cf13a0_Self_408_0, field_60, 0x60);
struct Unk_cf13a0_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf13a0_Local70_18, field_48, 0x48);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
u64 Unk_59b100_call(const Unk_59b100*, u64);

// 0x7100cf13a0
void Unk_cf13a0(void* a0, f32 a1, f32 a2, u32 a3, u32 a4) {
    Unk_cf13a0_Self* self = static_cast<Unk_cf13a0_Self*>(a0);
    Unk_cf13a0_Self_408_0** p0 = self->field_408;
    if (p0 != self->field_410) {
        Unk_cf13a0_Self_408_0* p1 = *p0;
        if (p1 != nullptr) {
            Unk_cf13a0_Self_408_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    void* p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
                    Unk_cf13a0_Local70 l0;
                    l0.field_0 = 0x2b3f1c238029affa;
                    l0.field_8 = "eye_move_u";
                    l0.field_10 = 0xa;
                    l0.field_18 = nullptr;
                    u64 r1 = Unk_59b100_call(static_cast<const Unk_59b100*>(p3),
                                             reinterpret_cast<u64>(&l0));
                    Unk_cf13a0_Local70_18* p4 = l0.field_18;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_cf13a0_Local70_18_48*>(&p4->field_48)->vf3();
                        l0.field_18 = nullptr;
                    }
                    if (static_cast<bool>(static_cast<u8>(r1))) {
                        self->field_588 = true;
                        self->field_590 = 0;
                        self->field_58c = 1.0f / static_cast<f32>(a3);
                        l0.field_0 = 0x2b3f1c238029affa;
                        l0.field_8 = "eye_move_u";
                        l0.field_10 = 0xa;
                        l0.field_18 = nullptr;
                        self->field_594 = self->vf47(&l0, 0.0f);
                        Unk_cf13a0_Local70_18* p5 = l0.field_18;
                        if (p5 != nullptr) {
                            reinterpret_cast<Unk_cf13a0_Local70_18_48*>(&p5->field_48)->vf3();
                            l0.field_18 = nullptr;
                        }
                        self->field_598 = a1;
                        l0.field_0 = 0x2b3f1b238029ae47;
                        l0.field_8 = "eye_move_v";
                        l0.field_10 = 0xa;
                        l0.field_18 = nullptr;
                        self->field_59c = self->vf47(&l0, 0.0f);
                        Unk_cf13a0_Local70_18* p6 = l0.field_18;
                        if (p6 != nullptr) {
                            reinterpret_cast<Unk_cf13a0_Local70_18_48*>(&p6->field_48)->vf3();
                            l0.field_18 = nullptr;
                        }
                        self->field_5a0 = a2;
                        self->field_5a4 = a4;
                        return;
                    }
                }
            }
        }
    }
    self->field_588 = false;
}
