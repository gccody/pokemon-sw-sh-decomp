// Scope: common
//
// The script command that has a field object look at another one, at the place
// its kind keeps for it, and waits for it when the script waits. As
// src/unsorted/lifted/Unk_13c35e0.cpp, which has no such place. The references
// passed are released through the pointers they were made from. Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_b4c060;
struct Unk_13c3f80_Local70_0;
struct Unk_13c3f80_Local70 {
    Unk_13c3f80_Local70() {}
    Unk_13c3f80_Local70(const Unk_13c3f80_Local70&);
    Unk_13c3f80_Local70_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c3f80_Local70, field_0, 0x0);
struct Unk_13c3f80_Locala8;
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13c3f80_Locala8 vf2();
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
    u8 _8[0x40];
    u64 field_48;
    u64 field_50;
    u64 _58[0x29];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c3f80_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c3f80_Locala8_0;
struct Unk_13c3f80_Locala8 {
    Unk_13c3f80_Locala8_0* field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c3f80_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13c3f80_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c3f80_Locala8, field_10, 0x10);
struct Unk_13c3f80_Locala8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13c3f80_Self_84 {
    u32 _0[0xa1];
    u32 field_284;
};
PKMN_OFFSET_ASSERT(Unk_13c3f80_Self_84, field_284, 0x284);
struct Unk_13c3f80_Self;
struct Unk_13c3f80_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c3f80_Local70_0, field_48, 0x48);
struct Unk_13c3f80_Locala8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c3f80_Locala8_0, field_48, 0x48);
Unk_13c3f80_Local70 Unk_b4c060_call(const Unk_b4c060*);
// As they're called here: with the addresses of the references they take by value.
class Unk_b33500;
u32 Unk_13c7f70(Unk_239a418_Ref<Unk_b33500> system,
                const s64& name,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                s32 count,
                bool look,
                bool flag);
using Unk_13c7f70_Call = u32 (*)(void*, void*, void*, u64, u32, u32, u32);
void Unk_13c87e0(void*, void*, void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_27d6158_Data_0* Unk_27d6158;

struct Unk_13c7f70_Place;
Unk_13c7f70_Place Unk_13c9150(Unk_239a418_Ref<Unk_b33500> system,
                              const s64& name,
                              Unk_239a418_Ref<Unk_239a418> object);
using Unk_13c9150_Call = float32x4_t (*)(void*, void*);

struct Unk_23ddd68rg1 {
    s64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23ddd68rg1, field_28, 0x28);

struct Unk_23dcdd0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// A place, when there's one.
class Unk_23dd610 {
public:
    Unk_23dd610();
    virtual ~Unk_23dd610();

    bool field_8;
    float32x4_t field_10;
};

// The kinds of object that have a place to look at.
class Unk_23ddd68 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
    u8 _60[0x530 - 0x60];
    Unk_23dd610 field_530;
};
class Unk_23de358 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
    u8 _60[0x510 - 0x60];
    Unk_23dd610 field_510;
};
class Unk_23dfb38 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
    u8 _60[0x530 - 0x60];
    Unk_23dd610 field_530;
};

template <class T>
static inline T* Unk_Cast(Unk_27d6158_Data_0_b0_0* p) {
    Unk_239a498& object = *reinterpret_cast<Unk_239a498*>(&p->field_50);
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return &static_cast<T&>(object);
    return nullptr;
}

// Copies the place an object keeps; whether there is one.
static inline bool Unk_13c3f80_Place(Unk_27d6158_Data_0_b0_0* p, Unk_23dd610* place) {
    u32 flags = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p) + 0x378);
    if (flags & 2) {
        auto* object = Unk_Cast<Unk_23ddd68>(p);
        if (object == nullptr)
            return false;
        *place = object->field_530;
    } else if (flags & 4) {
        auto* object = Unk_Cast<Unk_23de358>(p);
        if (object == nullptr)
            return false;
        *place = object->field_510;
    } else if (flags & 0x80) {
        auto* object = Unk_Cast<Unk_23dfb38>(p);
        if (object == nullptr)
            return false;
        *place = object->field_530;
    }
    return place->field_8;
}

// 0x71013c3f80
u64 Unk_13c3f80(void* a0, void* a1) {
    Unk_13c3f80_Self* self = static_cast<Unk_13c3f80_Self*>(a0);
    Unk_23ddd68rg1* p1_ = static_cast<Unk_23ddd68rg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 l0;
    l0 = v0;
    u64 l1;
    l1 = v1;
    u32 v2 = p1_->field_18;
    u64 v3 = p1_->field_20;
    u64 v4 = p1_->field_28;
    u32 v5 = v2 != 0 ? v2 : 1;
    Unk_13c3f80_Local70 l2 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v8;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        do {
            Unk_27d6158_Data_0_b0_0* p4 = *p3;
            if (p4->field_1a0 == v0 && p4 != nullptr && !p4->vf17()) {
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
                {
                    Unk_23dd610 place;
                    if (Unk_13c3f80_Place(p4, &place)) {
                        Unk_13c3f80_Local70_0* p5 = l2.field_0;
                        float32x4_t l4;
                        Unk_13c3f80_Local70_0* l3;
                        l3 = p5;
                        if (p5 != nullptr) {
                            reinterpret_cast<Unk_13c3f80_Local70_0_48*>(&p5->field_48)->vf2();
                        }
                        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
                        l4 = reinterpret_cast<Unk_13c9150_Call>(Unk_13c9150)(&l3, &l1);
                        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
                        Unk_13c3f80_Local70_0* l5;
                        if (p5 != nullptr) {
                            reinterpret_cast<Unk_13c3f80_Local70_0_48*>(&p5->field_48)->vf3();
                            l3 = nullptr;
                        }
                        l4 = vaddq_f32(place.field_10, l4);
                        Unk_13c3f80_Local70_0* p7 = l2.field_0;
                        l5 = p7;
                        if (p7 != nullptr) {
                            reinterpret_cast<Unk_13c3f80_Local70_0_48*>(&p7->field_48)->vf2();
                        }
                        u32 v6 = v4 != 0;
                        u32 v7 = v3 != 0;
                        Unk_13c3f80_Locala8_0* l7;
                        Unk_13c3f80_Locala8 l6 = p4->vf2();
                        Unk_13c3f80_Locala8_0* p8 = l6.field_0;
                        l6.field_0 = nullptr;
                        l7 = p8;
                        u32 r0 = reinterpret_cast<Unk_13c7f70_Call>(Unk_13c7f70)(
                            &l5, &l0, &l7, reinterpret_cast<u64>(&l4), v5, v7, v6);
                        if (p8 != nullptr) {
                            reinterpret_cast<Unk_13c3f80_Locala8_0_48*>(&p8->field_48)->vf3();
                            l7 = nullptr;
                        }
                        Unk_13c3f80_Locala8_0* p9 = l6.field_0;
                        if (p9 != nullptr) {
                            reinterpret_cast<Unk_13c3f80_Locala8_0_48*>(&p9->field_48)->vf3();
                            l6.field_0 = nullptr;
                        }
                        if (p7 != nullptr) {
                            reinterpret_cast<Unk_13c3f80_Local70_0_48*>(&p7->field_48)->vf3();
                            l5 = nullptr;
                        }
                        Unk_13c3f80_Self_84* p10 = *reinterpret_cast<Unk_13c3f80_Self_84**>(
                            reinterpret_cast<u8*>(self) + 0x84);
                        if (p10->field_284 == 1) {
                            l6.field_0 =
                                reinterpret_cast<Unk_13c3f80_Locala8_0*>(0x4c1d933cee18a4ea);
                            l6.field_8 = "LookAtWait";
                            l6.field_10 = 0xa;
                            Unk_13c87e0(p10, &l6, &l0, r0);
                        }
                        v8 = 1;
                    } else {
                        v8 = 0;
                    }
                }
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
                break;
            }
            v8 = 0;
            p3 = p3 + 1;
        } while (p2 != p3);
    } else {
        v8 = 0;
    }
    Unk_13c3f80_Local70_0* p11 = l2.field_0;
    if (p11 == nullptr) {
        return v8;
    }
    reinterpret_cast<Unk_13c3f80_Local70_0_48*>(&p11->field_48)->vf3();
    l2.field_0 = nullptr;
    return v8;
}
