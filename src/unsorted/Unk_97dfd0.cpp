// Scope: common
//
// The object a scene step looks up by a reference it keeps. The steps that use
// it (0x710098afc0, 0x71009ae520) have to be in this file: that's how clang knows
// that the lookup doesn't keep the address of its result.
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"

// The type of 0x7100b4a5e0's class.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

inline const Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}

struct Unk_97dfd0_T : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
};

struct Unk_b33500_Self;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33a30(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);

struct Unk_97dfd0_Scene {
    u8 _0[0x528];
    Unk_239a418_Ref<Unk_239a418> field_528;
};

struct Unk_97dfd0_Self {
    u8 _0[0x3b0];
    Unk_97dfd0_Scene* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418_Ref<Unk_239a418> field_500;
};
PKMN_OFFSET_ASSERT(Unk_97dfd0_Scene, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_97dfd0_Self, field_500, 0x500);

// 0x710097dfd0
Unk_239a418_Ref<Unk_97dfd0_T> Unk_97dfd0(void* a0) {
    Unk_97dfd0_Self* self = static_cast<Unk_97dfd0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_LockHandle<Unk_97dfd0_T>(
        Unk_b33a30(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_500).m_ptr);
}

struct Unk_98cf50_Self {
    u8 _0[0x3b0];
    Unk_97dfd0_Scene* field_3b0;
    u8 _3b8[0xf0];
    Unk_239a418_Ref<Unk_239a418> field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_98cf50_Self, field_4a8, 0x4a8);

// 0x710098cf50
Unk_239a418_Ref<Unk_97dfd0_T> Unk_98cf50(void* a0) {
    Unk_98cf50_Self* self = static_cast<Unk_98cf50_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_LockHandle<Unk_97dfd0_T>(
        Unk_b33a30(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_4a8).m_ptr);
}

struct Unk_9af780_Self {
    u8 _0[0x3b0];
    Unk_97dfd0_Scene* field_3b0;
    u8 _3b8[0xf8];
    Unk_239a418_Ref<Unk_239a418> field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_9af780_Self, field_4b0, 0x4b0);

// 0x71009af780
Unk_239a418_Ref<Unk_97dfd0_T> Unk_9af780(void* a0) {
    Unk_9af780_Self* self = static_cast<Unk_9af780_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_LockHandle<Unk_97dfd0_T>(
        Unk_b33a30(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_4b0).m_ptr);
}

struct Unk_59a4f0;
void Unk_59a4f0_setField40c(Unk_59a4f0*, f32);
void Unk_970170(void*);

class Unk_98afc0_Self {
public:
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
    virtual bool vf50();

    u8 _8[0x4b8];
    f32 field_4c0;
};

// 0x710098afc0
void Unk_98afc0(Unk_98afc0_Self* self) {
    if (self->vf50()) {
        {
            Unk_239a418_Ref<Unk_97dfd0_T> object = Unk_98cf50(self);
            if (object.m_ptr != nullptr)
                Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(object.m_ptr),
                                       self->field_4c0);
        }
        Unk_970170(self);
    }
}

class Unk_9ae520_Self {
public:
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
    virtual bool vf50();

    u8 _8[0x4a0];
    f32 field_4a8;
};

// 0x71009ae520
void Unk_9ae520(Unk_9ae520_Self* self) {
    if (self->vf50()) {
        {
            Unk_239a418_Ref<Unk_97dfd0_T> object = Unk_9af780(self);
            Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(object.m_ptr), self->field_4a8);
        }
        Unk_970170(self);
    }
}
