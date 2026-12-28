// Scope: common
//
// The object a scene step looks up by a reference it keeps. The steps that use
// it (0x710098afc0, 0x710098bb20, 0x71009ae520) have to be in this file: that's how clang knows
// that the lookup doesn't keep the address of its result.
#include <arm_neon.h>

#include <array>

#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_59a180_Names.h"
#include "unsorted/Unk_b99000_Call.h"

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
class Unk_970170_Self;
void Unk_970170(Unk_970170_Self*);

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
        Unk_970170(reinterpret_cast<Unk_970170_Self*>(self));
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
        Unk_970170(reinterpret_cast<Unk_970170_Self*>(self));
    }
}

// The type of the object 0x710098c1b0 looks up, and its base's.
struct Unk_2399d08 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
class Unk_239ca40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33800(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);

// 0x710098c1b0
Unk_239a418_Ref<Unk_239ca40> Unk_98c1b0(void* a0) {
    Unk_98cf50_Self* self = static_cast<Unk_98cf50_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_LockHandle<Unk_239ca40>(
        Unk_b33800(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_4a8).m_ptr);
}

class Unk_239bd80 : public Unk_239a418 {};
class Unk_23f78b8 : public Unk_239a418 {};

// How a picture is shown.
struct Unk_98bb20_Shown : Unk_239a418 {
    u8 _60[0x10];
    f32 field_70;  // its scale
    u8 field_74;
    u8 _75[0xb];
    f32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_98bb20_Shown, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_98bb20_Shown, field_80, 0x80);

class Unk_242ead8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    u8 _60[0x270 - 0x60];
    Unk_239a418_Ref2<Unk_98bb20_Shown> field_270;
    u8 _278[0x390 - 0x278];
    bool field_390;
    u8 _391[0x1f];
    bool field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_242ead8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_3b0, 0x3b0);

struct Unk_ee72b0_Owner;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33bf0(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);
void Unk_12f2b90(Unk_242ead8*, Unk_239a418_Ref<Unk_239bd80>, u32);
void Unk_12f2c40(Unk_242ead8*, Unk_239a418_Ref<Unk_23f78b8>, u32);
void* Unk_98c3e0(void*);
void Unk_98c760(void*);
void Unk_671d00(void*, u32);
f32 Unk_671e80(void*, u32);
u8 Unk_6721f0(void*);
void Unk_618d40(u64, u32);
void Unk_618e70(void*, f32);
void Unk_ee74b0(const Unk_ee72b0_Owner*, const Unk_239a418_Ref<Unk_239a418>&);
void Unk_957620(void* owner, void* kind, u64 node);
bool Unk_1106220(void* node);
struct Unk_11061d0;
void Unk_11061d0_set(Unk_11061d0*);

struct Unk_24ba5a8_Data {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_88, 0x88);
inline Unk_24ba5a8_Data* Unk_24ba5a8_Get() {
    return reinterpret_cast<Unk_24ba5a8_Data*>(Unk_24ba5a8);
}

struct Unk_98b660_Motions {
    u8 _0[0x3e8];
    Unk_239a418_Ref<Unk_239a418> field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_98b660_Motions, field_3e8, 0x3e8);

struct Unk_98bb20_Scene {
    u8 _0[0x3f8];
    Unk_239a418_Ref<Unk_239bd80> field_3f8;
    Unk_239a418_Ref<Unk_23f78b8> field_400;
    u8 _408[0x528 - 0x408];
    Unk_239a418_Ref<Unk_239a418> field_528;
    u8 _530[0x1e18 - 0x530];
    Unk_98b660_Motions* field_1e18;
};
PKMN_OFFSET_ASSERT(Unk_98bb20_Scene, field_1e18, 0x1e18);
PKMN_OFFSET_ASSERT(Unk_98bb20_Scene, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_98bb20_Scene, field_528, 0x528);

// A node made in place by the constructor at 0x71011061d0.
struct Unk_98bb20_Node {
    Unk_98bb20_Node() { Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(node)); }
    Unk_1106320_Node& Get() { return *reinterpret_cast<Unk_1106320_Node*>(node); }
    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};

// Which picture it is.
struct Unk_98bb20_Kind {
    s32 field_0;  // the species
    u8 _4[0x10];
    u32 field_14;

    bool Unk_Plain() const { return field_14 == 0 || (field_14 == 2 && field_0 == 0x37a); }
};

struct Unk_98bb20_Self {
    void Unk_Settle() {
        if (!field_4b4)
            Unk_618e70(Unk_98c1b0(this).m_ptr, -30.0f);
    }
    // How far the picture is shown.
    void Unk_Show(f32 value) {
        field_4c0 = value;
        Unk_239a418_Ref<Unk_97dfd0_T> model = Unk_98cf50(this);
        if (model.m_ptr != nullptr)
            Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(model.m_ptr), field_4c0);
    }

    u8 _0[0x3b0];
    Unk_98bb20_Scene* field_3b0;
    u8 _3b8[0x28];
    float32x4_t field_3e0;
    u8 _3f0[0x10];
    float32x4_t field_400;  // the scale
    u8 _410[0x4a8 - 0x410];
    Unk_239a418_Ref<Unk_239a418> field_4a8;
    u8 _4b0[0x4];
    u8 field_4b4;
    f32 field_4b8;
    f32 field_4bc;
    f32 field_4c0;
    u8 _4c4[0x4];
    Unk_98bb20_Kind field_4c8;
    u8 _4e0[0x8];
    Unk_239a418_Ref<Unk_242ead8> field_4e8;
};
PKMN_OFFSET_ASSERT(Unk_98bb20_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_98bb20_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_98bb20_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_98bb20_Self, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_98bb20_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_98bb20_Self, field_4e8, 0x4e8);

inline float32x4_t Unk_98bb20_Up(f32 y) {
    return vsetq_lane_f32(y, vdupq_n_f32(0.0f), 1);
}

inline Unk_239a418_Ref<Unk_239bd80> Unk_98bb20_EnvOf(Unk_239a418_Ref<Unk_239bd80> env) {
    return static_cast<Unk_239a418_Ref<Unk_239bd80>&&>(env);
}

// Gives a scene the object.
inline void Unk_98bb20_Add(Unk_239a418* scene, Unk_239a418_Ref<Unk_239ca40> model) {
    Unk_ee74b0(reinterpret_cast<const Unk_ee72b0_Owner*>(scene),
               reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(model));
}

// Gets a battle position's picture ready: how big it is, how it's lit, and what the tables have
// for its scale.
// 0x710098bb20
void Unk_98bb20(void* a0) {
    Unk_98bb20_Self* self = static_cast<Unk_98bb20_Self*>(a0);
    if (void* size = Unk_98c3e0(self)) {
        Unk_671d00(size, 0);
        self->field_4b8 = Unk_671e80(size, 1);
        const f32 width = Unk_671e80(size, 0);
        const f32 scale = self->field_4b8 / width;
        float32x4_t v = vdupq_n_f32(0.0f);
        v = vsetq_lane_f32(scale, v, 0);
        v = vsetq_lane_f32(scale, v, 1);
        v = vsetq_lane_f32(scale, v, 2);
        self->field_400 = v;
        self->field_4b4 = Unk_6721f0(size);
    }
    Unk_618d40(reinterpret_cast<u64>(Unk_98c1b0(self).m_ptr), 0x40);
    Unk_98bb20_Add(Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8_Get()->field_88).m_ptr,
                   Unk_98c1b0(self));
    const u64 kind = reinterpret_cast<u64>(self) + 0x4c8;  // field_4c8's address
    if (__builtin_expect(self->field_4c8.Unk_Plain(), 1)) {
        self->Unk_Show(1.0f);
        self->Unk_Settle();
    } else {
        self->field_4e8 = Unk_LockHandle<Unk_242ead8>(
            Unk_b33bf0(reinterpret_cast<const Unk_b33500_Self*>(
                           Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528).m_ptr),
                       self->field_4a8)
                .m_ptr);
        Unk_12f2b90(self->field_4e8.m_ptr, Unk_98bb20_EnvOf(self->field_3b0->field_3f8), 0x4f);
        Unk_12f2c40(self->field_4e8.m_ptr, self->field_3b0->field_400, 0x4f);
        self->field_4e8.m_ptr->field_390 = false;
        self->field_4e8.m_ptr->field_3b0 = false;
        self->Unk_Show(0.5f);
        self->field_400 *=
            Unk_239a418_Ref2<Unk_98bb20_Shown>(self->field_4e8.m_ptr->field_270).m_ptr->field_70;
        self->field_4b4 =
            Unk_239a418_Ref2<Unk_98bb20_Shown>(self->field_4e8.m_ptr->field_270).m_ptr->field_74;
        self->field_3e0 = Unk_98bb20_Up(
            Unk_239a418_Ref2<Unk_98bb20_Shown>(self->field_4e8.m_ptr->field_270).m_ptr->field_80);
        self->Unk_Settle();
    }
    Unk_98c760(self);
    Unk_98bb20_Node node;
    Unk_957620(self->field_3b0, reinterpret_cast<void*>(kind), reinterpret_cast<u64>(&node));
    if (Unk_1106220(&node)) {
        if (node.Get().Unk_11063e0("adjustScale").Unk_11067c0(0.0f) != -1.0f)
            self->field_4b8 = node.Get().Unk_11063e0("adjustScale").Unk_11067c0(0.0f);
        if (node.Get().Unk_11063e0("camAdjustScale").Unk_11067c0(0.0f) != -1.0f)
            self->field_4bc = node.Get().Unk_11063e0("camAdjustScale").Unk_11067c0(0.0f);
    }
}

class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_619060_0;
void Unk_b33760(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<Unk_239a418> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<Unk_239a418> Unk_c51540(void* model, void* motion, u32);
void Unk_6194a0(Unk_619060_0*, u32);
void Unk_b46d30(void*, u32);
void Unk_b46e30(Unk_23cf990*, Unk_23f78b8*);
void Unk_b46b30(void*, u32);

// What the callable does with each part: gives it the motion (0x710098df10). Its class is a
// lambda's (src/unsorted/clone/Unk_98de90.cpp).
class __attribute__((visibility("hidden"))) Unk_23c28e8 {
public:
    explicit Unk_23c28e8(Unk_239a418_Ref<Unk_239a418>* motion) : field_8(motion) {}
    virtual ~Unk_23c28e8();
    virtual Unk_23c28e8* vf2();
    virtual void vf3(Unk_23c28e8* p);
    virtual void vf4();
    virtual void vf5();

    Unk_239a418_Ref<Unk_239a418>* field_8;
};

// The scene's virtual functions used here.
class Unk_98b660_Scene {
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
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual void vf192();
    virtual void vf193();
    virtual void vf194();
    virtual void vf195();
    virtual void vf196();
    virtual void vf197();
    virtual void vf198();
    virtual void vf199();
    virtual void vf200();
    virtual void vf201();
    virtual void vf202();
    virtual void vf203();
    virtual void vf204();
    virtual void vf205();
    virtual void vf206();
    virtual void vf207();
    virtual void vf208();
    virtual void vf209();
    virtual void vf210();
    virtual void vf211();
    virtual void vf212();
    virtual void vf213();
    virtual void vf214();
    virtual void vf215();
    virtual void vf216();
    virtual void vf217();
    virtual void vf218();
    virtual void vf219();
    virtual void vf220();
    virtual void vf221();
    virtual void vf222();
    virtual void vf223();
    virtual void vf224();
    virtual void vf225();
    virtual void vf226();
    virtual void vf227();
    virtual void vf228();
    virtual void vf229();
    virtual void vf230();
    virtual bool vf231(u32 position);
};
class Unk_98b660_Object {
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
    virtual void vf51(bool shown);
    virtual void vf52();
    virtual bool vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
};

struct Unk_98b660_Self {
    u8 _0[0x3b0];
    Unk_98bb20_Scene* field_3b0;
    u32 field_3b8;
    u8 _3bc[0x4a8 - 0x3bc];
    Unk_239a418_Ref<Unk_239a418> field_4a8;  // the object's handle
    u32 field_4b0;
    u8 _4b4[0x4dc - 0x4b4];
    u32 field_4dc;
    u8 _4e0[0x18];
    bool field_4f8;
    bool field_4f9;
};
PKMN_OFFSET_ASSERT(Unk_98b660_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_98b660_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_98b660_Self, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_98b660_Self, field_4f8, 0x4f8);

inline bool Unk_98b660_Alive(const Unk_239a418_Ref<Unk_239a418>& weak) {
    return weak.m_ptr != nullptr && reinterpret_cast<Unk_239a418_Handle*>(weak.m_ptr)
                                            ->field_54.load(std::memory_order_acquire) != 0;
}
inline const Unk_b33500_Self* Unk_98b660_System(const Unk_239a418_Ref<Unk_239a418>& system) {
    return reinterpret_cast<const Unk_b33500_Self*>(system.m_ptr);
}
struct Unk_98b660_Part {
    u8 _0[0x58];
    Unk_239a418* field_58;
};
inline Unk_239a418_Ref<Unk_239a418> Unk_98b660_HandleOf(Unk_239bd80* object) {
    Unk_239a418_Ref<Unk_239a418> handle(reinterpret_cast<Unk_98b660_Part*>(object)->field_58);
    return std::move(handle);
}

inline Unk_239a418_Ref<Unk_239a418> Unk_98b660_Play(Unk_239a418_Ref<Unk_239ca40> model,
                                                    Unk_239a418_Ref<Unk_239a418> motion,
                                                    u32 value) {
    return Unk_c51540(&model, &motion, value);
}

// 0x710098b660
void Unk_98b660(void* a0, bool shown, bool moving) {
    Unk_98b660_Self* self = static_cast<Unk_98b660_Self*>(a0);
    if (!Unk_98b660_Alive(self->field_4a8))
        return;
    Unk_b33760(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
               self->field_4a8,
               Unk_98b660_HandleOf(Unk_239a418_Ref<Unk_239bd80>(self->field_3b0->field_3f8).m_ptr));
    Unk_239a418_Ref<Unk_239a418> motion = self->field_3b0->field_1e18->field_3e8;
    if (self->field_4b0 == 2) {
        Unk_98bb20(self);
        if (self->field_4dc != 0) {
            Unk_98b660_Play(Unk_98c1b0(self), motion, 2);
            const u32 look =
                reinterpret_cast<Unk_98b660_Scene*>(self->field_3b0)->vf231(self->field_3b8) ? 8
                                                                                             : 9;
            Unk_6194a0(reinterpret_cast<Unk_619060_0*>(Unk_98c1b0(self).m_ptr), look);
            moving = false;
        }
    } else {
        Unk_23cf990* object = Unk_DynamicCast<Unk_23cf990>(Unk_HandleObject(
            Unk_b33c60(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                       self->field_4a8)));
        if (object != nullptr) {
            Unk_b46d30(object, 0x40);
            Unk_b46e30(object,
                       Unk_239a418_Ref2<Unk_23f78b8>(self->field_3b0->field_400.m_ptr).m_ptr);
            Unk_b46b30(object, 1);
        }
        Unk_b99000_ForEach(self->field_4a8, Unk_b99000_Holder<Unk_23c28e8>(&motion));
    }
    self->field_4f8 = true;
    if (reinterpret_cast<Unk_98b660_Object*>(self)->vf50())
        self->field_4f9 = moving;
    reinterpret_cast<Unk_98b660_Object*>(self)->vf51(shown);
}

// 0x710097cdf0
// Whether the shown model has one motion, by its name's hash.
bool Unk_97cdf0(void* self) {
    const Unk_239a418_Ref<Unk_97dfd0_T> model = Unk_97dfd0(self);
    if (model.m_ptr == nullptr)
        return false;
    const Unk_23c1f90 file = Unk_59a180(model.m_ptr);
    const Unk_59a180_Names* names = Unk_59a180_TableOf(file)->field_10();
    return names != nullptr && Unk_59a180_Has(names->field_4(), 0x5a5a3e452eb74895);
}

inline u32 Unk_97dd80_Of(const Unk_59a180_NameList* list) {
    for (auto i = list->begin(), last = list->end(); i != last; ++i) {
        switch (Unk_112dd40_Hash((*i)->field_4()->c_str())) {
            case 0x0651f9584568d63f:
                return 1;
            case 0x46140f6b4f704a5a:
                return 2;
        }
    }
    return 0;
}

struct Unk_97dd80_Self {
    u8 _0[0x4e0];
    u32 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_97dd80_Self, field_4e0, 0x4e0);

// 0x710097dd80
// Which kind of motions the shown model has.
u32 Unk_97dd80(void* self) {
    const Unk_23c1f90 file = Unk_59a180(Unk_97dfd0(self).m_ptr);
    const Unk_59a180_Names* names = Unk_59a180_TableOf(file)->field_10();
    if (names == nullptr)
        return 1;
    const u32 kind = Unk_97dd80_Of(names->field_4());
    switch (static_cast<Unk_97dd80_Self*>(self)->field_4e0) {
        case 0x32:
        case 0x33:
            return 3;
    }
    return kind;
}

inline u32 Unk_982a10_Of(const Unk_59a180_NameList* list) {
    u32 kind = 0;
    for (auto i = list->begin(), last = list->end(); i != last; ++i) {
        switch (Unk_112dd40_Hash((*i)->field_4()->c_str())) {
            case 0xae8a1c398a6cdded:
                kind = 1;
                break;
            case 0xa573df39852876bc:
                return 2;
        }
    }
    return kind;
}

struct Unk_23c4ef0_Poke;

// 0x7100982a10
u32 Unk_982a10(Unk_23c4ef0_Poke* self) {
    const Unk_23c1f90 file = Unk_59a180(Unk_97dfd0(self).m_ptr);
    const Unk_59a180_Names* names = Unk_59a180_TableOf(file)->field_10();
    if (names == nullptr)
        return 0;
    return Unk_982a10_Of(names->field_4());
}

Unk_239a418_Ref<Unk_239a418_Handle> Unk_97e1a0(const Unk_239a418_Ref2<Unk_239a418_Handle>&);

struct Unk_984790_Self {
    u8 _0[0x3b0];
    Unk_98bb20_Scene* field_3b0;
    u8 _3b8[0x4d1 - 0x3b8];
    bool field_4d1;
    u8 _4d2[0x508 - 0x4d2];
    Unk_239a418_Ref<Unk_239a418> field_508;  // a handle
};
PKMN_OFFSET_ASSERT(Unk_984790_Self, field_4d1, 0x4d1);
PKMN_OFFSET_ASSERT(Unk_984790_Self, field_508, 0x508);

inline void Unk_984790_Add(Unk_239a418* scene, Unk_239a418_Ref<Unk_239a418_Handle> shown) {
    Unk_ee74b0(reinterpret_cast<const Unk_ee72b0_Owner*>(scene),
               reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(shown));
}

// 0x7100984790
void Unk_984790(Unk_23c4ef0_Poke* poke) {
    Unk_984790_Self* self = reinterpret_cast<Unk_984790_Self*>(poke);
    if (!Unk_98b660_Alive(self->field_508))
        return;
    Unk_b33760(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
               self->field_508,
               Unk_98b660_HandleOf(Unk_239a418_Ref<Unk_239bd80>(self->field_3b0->field_3f8).m_ptr));
    Unk_239a418_Ref<Unk_239a418_Handle> shown =
        Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
            static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(Unk_b33800(
                Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                self->field_508))));
    Unk_984790_Add(Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8_Get()->field_88).m_ptr, shown);
    self->field_4d1 = true;
}

struct Unk_969be0_Result;
void* Unk_969be0(void* self, void* key);
void Unk_9aedd0(void* self, u64 name, u32 value);
void Unk_9af1f0(void* self, u32 value);

// Nothing sets what it's passed.
struct Unk_9aeb30_Key {
    void* field_0;
};
struct Unk_9aeb30_Entry {
    u8 _0[0x3e8];
    Unk_239a418_Ref<Unk_239a418> field_3e8;  // a motion
};
PKMN_OFFSET_ASSERT(Unk_9aeb30_Entry, field_3e8, 0x3e8);
struct Unk_9aeb30_Scene {
    u8 _0[0x5b8];
    void* field_5b8;
};
PKMN_OFFSET_ASSERT(Unk_9aeb30_Scene, field_5b8, 0x5b8);

class Unk_9aeb30_Object : public Unk_98b660_Object {
public:
    u8 _8[0x3b0 - 0x8];
    Unk_98bb20_Scene* field_3b0;
    u8 _3b8[0x4b0 - 0x3b8];
    Unk_239a418_Ref<Unk_239a418> field_4b0;  // a handle
    bool field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_9aeb30_Object, field_4b0, 0x4b0);

inline Unk_9aeb30_Entry* Unk_9aeb30_Find(Unk_98bb20_Scene* scene) {
    Unk_9aeb30_Key key;
    return static_cast<Unk_9aeb30_Entry*>(
        Unk_969be0(reinterpret_cast<Unk_9aeb30_Scene*>(scene)->field_5b8, &key));
}

// 0x71009aefc0
Unk_239a418_Ref<Unk_239ca40> Unk_9aefc0(void* a0) {
    Unk_9af780_Self* self = static_cast<Unk_9af780_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_LockHandle<Unk_239ca40>(
        Unk_b33800(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_4b0).m_ptr);
}

inline Unk_239a418_Ref<Unk_239a418> Unk_9aeb30_Motion2(Unk_9aeb30_Entry* entry) {
    return entry->field_3e8;
}
inline Unk_239a418_Ref<Unk_239a418> Unk_9aeb30_Motion(Unk_9aeb30_Entry* entry) {
    Unk_239a418_Ref<Unk_239a418> motion(entry->field_3e8);
    return std::move(motion);
}

// 0x7100c51540 takes both references by value.
typedef Unk_239a418_Ref<Unk_239a418> Unk_9aeb30_Play(Unk_239a418_Ref<Unk_239ca40> model,
                                                     Unk_239a418_Ref<Unk_239a418> motion,
                                                     u32);

// 0x71009aeb30
void Unk_9aeb30(void* a0, u64) {
    Unk_9aeb30_Object* self = static_cast<Unk_9aeb30_Object*>(a0);
    if (!Unk_98b660_Alive(self->field_4b0))
        return;
    Unk_b33760(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
               self->field_4b0,
               Unk_98b660_HandleOf(Unk_239a418_Ref<Unk_239bd80>(self->field_3b0->field_3f8).m_ptr));
    Unk_9aeb30_Entry* entry = Unk_9aeb30_Find(self->field_3b0);
    Unk_9aedd0(self,
               reinterpret_cast<u64>(&static_cast<const Unk_5cfaf0_Name&>(
                   Unk_5cfad0_Literal("ba_drone_move").Unk_5cfad0())),
               1);
    Unk_618d40(reinterpret_cast<u64>(Unk_9aefc0(self).m_ptr), 0x40);
    reinterpret_cast<Unk_9aeb30_Play*>(Unk_c51540)(Unk_9aefc0(self), Unk_9aeb30_Motion(entry), 1);
    Unk_9af1f0(self, 0);
    Unk_6194a0(reinterpret_cast<Unk_619060_0*>(Unk_9aefc0(self).m_ptr), 1);
    self->field_4b8 = true;
    self->vf51(false);
}

struct Unk_59a520;
void Unk_59a520_set(Unk_59a520* self, bool value);
void Unk_b46f20(void* self, u64 name, u32 value);
void Unk_b96730(void* system, void* handle);

inline void Unk_9af950_Restart(Unk_239a418_Ref<Unk_239a418> system,
                               Unk_239a418_Ref<Unk_239a418> handle) {
    Unk_b96730(&system, &handle);
}

inline const Unk_5cfaf0_Name& Unk_9af950_Name(const Unk_5cfaf0_Name& name) {
    return name;
}

// 0x71009af950
// Gives the model another motion, one of four, or hides it.
void Unk_9af950(void* a0, bool restart) {
    Unk_9aeb30_Object* self = static_cast<Unk_9aeb30_Object*>(a0);
    Unk_239a418_Ref<Unk_239a418> handle =
        Unk_b33c60(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                   self->field_4b0);
    if (restart)
        Unk_9af950_Restart(self->field_3b0->field_528, self->field_4b0);
    if (!self->vf53())
        self->vf51(true);
    const u32 kind = Unk_RandomUpTo(4);
    if (kind == 4) {
        self->vf51(false);
        return;
    }
    const u32 motion = kind + 1;
    Unk_b46f20(
        Unk_LockHandle<Unk_23cf990>(reinterpret_cast<Unk_239a418_Handle*>(handle.m_ptr)).m_ptr,
        reinterpret_cast<u64>(&Unk_9af950_Name("ba_drone_move")), motion);
    Unk_59a520_set(reinterpret_cast<Unk_59a520*>(Unk_9af780(self).m_ptr), true);
}

class Unk_23982a8;
void Unk_59a5a0(Unk_23982a8*);
void Unk_59a5c0(Unk_23982a8*, f32);
struct Unk_59a650;
struct Unk_59a650_arg1;
void Unk_59a650_set(const Unk_59a650*, const Unk_59a650_arg1*);
struct Unk_5b9220_Motion;
const Unk_5cfaf0_Name& Unk_5b9220(const Unk_5b9220_Motion& motion);
bool Unk_9516b0(void*, u32);

// Where the object is put, and the angle it's turned by.
struct Unk_27d6a00_Data {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_27d6a00_Data, field_10, 0x10);
extern Unk_27d6a00_Data Unk_27d6a00 __attribute__((visibility("hidden")));

// An object with a position.
class Unk_982660_Placed : public Unk_239a418 {
public:
    u8 _60[0x80];
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_982660_Placed, field_e0, 0xe0);

struct Unk_982660_Place {
    u8 _0[0x270];
    Unk_239a418_Ref<Unk_982660_Placed> field_270;
};
PKMN_OFFSET_ASSERT(Unk_982660_Place, field_270, 0x270);

class Unk_982660_Self {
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

    u8 _8[0x3a8];
    void* field_3b0;
    u32 field_3b8;
    u8 _3bc[0x104];
    s32 field_4c0;
    u8 _4c4[0x1c];
    s32 field_4e0;
    u8 _4e4[0x10];
    s32 field_4f4;
    u8 _4f8[0x58];
    Unk_982660_Place* field_550;
};
PKMN_OFFSET_ASSERT(Unk_982660_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_982660_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_982660_Self, field_4f4, 0x4f4);
PKMN_OFFSET_ASSERT(Unk_982660_Self, field_550, 0x550);

inline float32x4_t Unk_982660_At(Unk_239a418_Ref<Unk_982660_Placed> object) {
    return object.m_ptr->field_e0;
}

constexpr u64 kUnk_982660_WaitA = Unk_5cfaf0_Name::Hash("ba10_waitA01");
constexpr u64 kUnk_982660_WaitB = Unk_5cfaf0_Name::Hash("ba10_waitB01");

inline void Unk_982660_Set(Unk_97dfd0_T* object, const float32x4_t& at) {
    Unk_59a650_set(reinterpret_cast<const Unk_59a650*>(object),
                   reinterpret_cast<const Unk_59a650_arg1*>(&at));
}

// 0x7100982660
// In two motions, the names' hashes above, sets the object's vector from another object's
// position; in every other one calls 0x710059a5c0 with 2.
void Unk_982660(void* a0, void* a1) {
    Unk_982660_Self* self = static_cast<Unk_982660_Self*>(a0);
    const Unk_5b9220_Motion& motion = *static_cast<const Unk_5b9220_Motion*>(a1);
    if (!self->vf50())
        return;
    if (self->field_4c0 != 2)
        return;
    if (self->field_4e0 == 0x37a && self->field_4f4 == 2)
        return;
    if (self->field_550 == nullptr)
        return;
    if ((Unk_5b9220(motion).field_0 == kUnk_982660_WaitA ||
         Unk_5b9220(motion).field_0 == kUnk_982660_WaitB) &&
        !Unk_9516b0(self->field_3b0, self->field_3b8)) {
        Unk_59a5a0(reinterpret_cast<Unk_23982a8*>(Unk_97dfd0(self).m_ptr));
        float32x4_t position = Unk_982660_At(self->field_550->field_270.m_ptr);
        if (reinterpret_cast<Unk_98b660_Scene*>(self->field_3b0)->vf231(self->field_3b8)) {
            position = vsetq_lane_f32(-vgetq_lane_f32(position, 2), position, 2);
            position = vsetq_lane_f32(0.0f, position, 3);
        }
        Unk_982660_Set(Unk_97dfd0(self).m_ptr,
                       Unk_23c4ef0_Turned(position, -vgetq_lane_f32(Unk_27d6a00.field_10, 1)) +
                           Unk_27d6a00.field_0);
        return;
    }
    Unk_59a5c0(reinterpret_cast<Unk_23982a8*>(Unk_97dfd0(self).m_ptr), 2.0f);
}

struct Unk_5b9220_Motion {
    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_5b9220_Motion, 0x8);
// Which motion is asked for.
struct Unk_59a930_Track {
    explicit Unk_59a930_Track(u32 index) : field_0(true), field_4(index) {}

    bool field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_59a930_Track, 0x8);
Unk_5b9220_Motion Unk_59a930(void* model, void* track);
class Unk_7ee6b0;
u32 Unk_7ef6a0(const Unk_7ee6b0* pokemon);
struct Unk_b33500;
const u64* Unk_b334c0(const Unk_b33500* self, int index);
struct Unk_59b060;
void Unk_ed0960(Unk_59b060* object, u64 name, u32 value);
struct Unk_b48270;
void Unk_b48270_call(const Unk_b48270* self, bool value);

class Unk_23c4ef0_Scene {
public:
    bool Unk_98a850(u32 position);

    u8 _0[0x79];
    bool field_79;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Scene, field_79, 0x79);

// The scene, with one more of its virtual functions.
struct Unk_97a010_Entry {
    u8 _0[0x18];
    Unk_239a418_Allocator* field_18;
};
PKMN_SIZE_ASSERT(Unk_97a010_Entry, 0x20);

class Unk_97a010_Scene : public Unk_98b660_Scene {
public:
    virtual void vf232();
    virtual void vf233();
    virtual void vf234();
    virtual void vf235();
    virtual void vf236();
    virtual void vf237();
    virtual void vf238();
    virtual void vf239();
    virtual void vf240();
    virtual void vf241();
    virtual void vf242();
    virtual void vf243();
    virtual void vf244();
    virtual void vf245();
    virtual void vf246();
    virtual void vf247();
    virtual void vf248();
    virtual void vf249();
    virtual void vf250();
    virtual void vf251();
    virtual void vf252();
    virtual const Unk_7ee6b0* vf253(u32 position);
    virtual void vf254();
    virtual void vf255();
    virtual void vf256();
    virtual void vf257();
    virtual void vf258();
    virtual void vf259();
    virtual void vf260();
    virtual void vf261();
    virtual void vf262();
    virtual void vf263();
    virtual void vf264();
    virtual void vf265();
    virtual void vf266();
    virtual void vf267();
    virtual void vf268();
    virtual void vf269();
    virtual void vf270();
    virtual void vf271();
    virtual void vf272();
    virtual void vf273();
    virtual void vf274();
    virtual void vf275();
    virtual void vf276();
    virtual void vf277();
    virtual void vf278();
    virtual void vf279();
    virtual void vf280();
    virtual void vf281();
    virtual u32 vf282(u32 position);
    virtual void vf283();
    virtual void vf284();
    virtual void vf285();
    virtual u16 vf286(u32 value);

    u8 _8[0xa0 - 0x8];
    std::array<Unk_97a010_Entry, 16> field_a0;
    u8 _2a0[0x3f8 - 0x2a0];
    Unk_239a418_Ref<Unk_239bd80> field_3f8;
    Unk_239a418_Ref<Unk_23f78b8> field_400;
    u8 _408[0x528 - 0x408];
    Unk_239a418_Ref<Unk_239a418> field_528;
    u8 _530[0x5c8 - 0x530];
    Unk_23c4ef0_Scene* field_5c8;
    u8 _5d0[0x18f8 - 0x5d0];
    Unk_1106320_Node field_18f8;
    u8 _1908[0x1e18 - 0x1908];
    Unk_98b660_Motions* field_1e18;
};
PKMN_OFFSET_ASSERT(Unk_97a010_Scene, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_97a010_Scene, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_97a010_Scene, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_97a010_Scene, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_97a010_Scene, field_1e18, 0x1e18);
PKMN_OFFSET_ASSERT(Unk_97a010_Scene, field_5c8, 0x5c8);

struct Unk_97a010_Self {
    // The third form of 0x37a, whose motions keep their speed.
    bool Unk_KeepsSpeed() const { return field_4e0 == 0x37a && field_4f4 == 2; }

    u8 _0[0x390];
    float32x4_t field_390;  // the least corner
    float32x4_t field_3a0;  // the greatest corner
    Unk_97a010_Scene* field_3b0;
    u32 field_3b8;
    u8 _3bc[0x3e0 - 0x3bc];
    float32x4_t field_3e0;
    u8 _3f0[0x400 - 0x3f0];
    float32x4_t field_400;  // the scale
    u8 _410[0x4b1 - 0x410];
    bool field_4b1;
    u8 _4b2[2];
    u32 field_4b4;
    u8 _4b8[0x4c0 - 0x4b8];
    u32 field_4c0;
    u8 field_4c4;
    u8 _4c5[3];
    f32 field_4c8;
    u8 _4cc[0x4d0 - 0x4cc];
    bool field_4d0;
    u32 field_4d4;
    f32 field_4d8;
    bool field_4dc;
    u32 field_4e0;
    u16 field_4e4;
    u8 _4e6[0x4f4 - 0x4e6];
    u32 field_4f4;
    u8 _4f8[0x500 - 0x4f8];
    Unk_239a418_Ref<Unk_239a418> field_500;
    u8 _508[0x510 - 0x508];
    Unk_1106320_Node field_510;
    Unk_1106320_Node field_520;
    Unk_1106320_Node field_530;
    u8 _540;
    bool field_541;
    u8 _542[0x550 - 0x542];
    Unk_239a418_Ref<Unk_242ead8> field_550;
    u8 _558[0x560 - 0x558];
    bool field_560;
    bool field_561;
    u8 _562[0x570 - 0x562];
    float32x4_t field_570;
    Unk_239a418_Ref<Unk_239a418> field_580;
    Unk_239a418_Ref<Unk_239a418> field_588;
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_4b1, 0x4b1);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_4e4, 0x4e4);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_4f4, 0x4f4);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_541, 0x541);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_97a010_Self, field_590, 0x590);

inline Unk_5b9220_Motion Unk_97a010_MotionOf(Unk_97dfd0_T* model, const Unk_59a930_Track& track) {
    return Unk_59a930(model, const_cast<Unk_59a930_Track*>(&track));
}
inline void Unk_97a010_Set(Unk_97dfd0_T* model,
                           const Unk_239a418_Ref2<Unk_239a418>& system,
                           u32 value) {
    Unk_ed0960(
        reinterpret_cast<Unk_59b060*>(model),
        reinterpret_cast<u64>(Unk_b334c0(reinterpret_cast<const Unk_b33500*>(system.m_ptr), 0x30)),
        value);
}
inline void Unk_97a010_Enable(const Unk_239a418_Ref<Unk_239a418>& handle, bool value) {
    Unk_b48270_call(
        reinterpret_cast<const Unk_b48270*>(
            Unk_LockHandle<Unk_23cf990>(reinterpret_cast<Unk_239a418_Handle*>(handle.m_ptr)).m_ptr),
        value);
}

// 0x710097a010
void Unk_97a010(void* a0) {
    Unk_97a010_Self* self = static_cast<Unk_97a010_Self*>(a0);
    if (!reinterpret_cast<Unk_98b660_Object*>(self)->vf50())
        return;
    Unk_239a418_Ref<Unk_97dfd0_T> model = Unk_97dfd0(self);
    if (model.m_ptr == nullptr)
        return;
    f32 speed = self->field_4d8;
    if (self->field_4c0 != 2) {
        Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(model.m_ptr), speed);
        return;
    }
    const u32 position = self->field_3b8;
    const Unk_5b9220_Motion motion = Unk_97a010_MotionOf(model.m_ptr, Unk_59a930_Track(0));
    const u32 status = Unk_7ef6a0(self->field_3b0->vf253(position));
    Unk_23c4ef0_Scene* scene = self->field_3b0->field_5c8;
    const bool shown = scene->field_79 ? scene->Unk_98a850(position) : false;
    if (Unk_5b9220(motion).field_0 == kUnk_982660_WaitA) {
        if (!(status == 0 && !shown) && !self->field_4dc) {
            if (status == 3)
                speed = 0.0f;
            else if (!self->Unk_KeepsSpeed())
                speed = 0.5f;
        }
    } else {
        self->field_4dc = false;
    }
    if (status == 2 && !self->field_541)
        Unk_97a010_Set(model.m_ptr, Unk_239a418_Ref2<Unk_239a418>(self->field_3b0->field_528), 3);
    else
        Unk_97a010_Set(model.m_ptr, Unk_239a418_Ref2<Unk_239a418>(self->field_3b0->field_528), 0);
    {
        Unk_239a418_Ref<Unk_239a418> handle =
            Unk_b33c60(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                       self->field_500);
        if (speed == 0.0f || self->Unk_KeepsSpeed() || self->field_550.m_ptr != nullptr)
            Unk_97a010_Enable(handle, false);
        else
            Unk_97a010_Enable(handle, true);
    }
    Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(model.m_ptr), speed);
}

void Unk_b477b0(void* object, u64 name);

// 0x710097f790
// Hands the locked object the name of one motion, by its number.
void Unk_97f790(void* a0, u32 kind) {
    Unk_97a010_Self* self = static_cast<Unk_97a010_Self*>(a0);
    if (!reinterpret_cast<Unk_98b660_Object*>(self)->vf50())
        return;
    const Unk_5cfaf0_Name names[] = {
        "land_param",        "to_ba10_waitA01",   "to_ba10_waitB01",      "to_ba10_waitC01",
        "to_ba20_buturi01",  "to_ba20_buturi02",  "to_ba20_buturi03",     "to_ba20_buturi04",
        "to_ba21_tokusyu01", "to_ba21_tokusyu02", "to_ba21_tokusyu03",    "to_ba21_tokusyu04",
        "to_ba30_damageS01", "to_ba41_down01",    "to_ba02_megaappeal01",
    };
    self->field_4d4 = kind;
    if (kind == 15)
        return;
    Unk_239a418_Ref<Unk_239a418> handle =
        Unk_b33c60(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                   self->field_500);
    Unk_b477b0(
        Unk_LockHandle<Unk_23cf990>(reinterpret_cast<Unk_239a418_Handle*>(handle.m_ptr)).m_ptr,
        reinterpret_cast<u64>(&names[static_cast<s32>(kind)]));
    if (kind != 1)
        self->field_4dc = true;
    Unk_97a010(self);
}

class Unk_23c4ef0_Poke;
struct Unk_8a9060;
struct Unk_7c56e0;
struct Unk_1106200;
struct Unk_1106200_arg1;
void Unk_97c4e0(Unk_23c4ef0_Poke* self);
void Unk_97d010(Unk_23c4ef0_Poke* self);
void Unk_97d3f0(void* self, u32 index);
void Unk_97f590(Unk_23c4ef0_Poke* self, const Unk_5cfaf0_Name& name, s32 value);
void Unk_981f30(void* self, void* name, void* value);
u64 Unk_8a9060_getField58(const Unk_8a9060* self);
bool Unk_7c56e0_check(const Unk_7c56e0* self, u32 flag);
void Unk_1106200_set(Unk_1106200* node, const Unk_1106200_arg1* other);

// What the callable does with each part (0x7100985db0 on). Its class is a lambda's
// (src/unsorted/clone/Unk_96f610.cpp).
class __attribute__((visibility("hidden"))) Unk_23c1fb0 {
public:
    Unk_23c1fb0(Unk_239a418_Ref<Unk_239a418>* motion, Unk_239a418_Allocator** allocator)
        : field_8(motion), field_10(allocator) {}
    virtual ~Unk_23c1fb0();
    virtual Unk_23c1fb0* vf2();
    virtual void vf3(Unk_23c1fb0* p);
    virtual void vf4();
    virtual void vf5();

    Unk_239a418_Ref<Unk_239a418>* field_8;
    Unk_239a418_Allocator** field_10;
};
PKMN_SIZE_ASSERT(Unk_23c1fb0, 0x18);

struct Unk_97ba90_Pokemon {
    u8 _0[0x88];
    u8* field_88;
};
PKMN_OFFSET_ASSERT(Unk_97ba90_Pokemon, field_88, 0x88);

// The model shown for the object's handle.
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_97ba90_Shown(Unk_97a010_Self* self) {
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
        static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(
            Unk_b33800(Unk_98b660_System(owner), self->field_500))));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_97ba90_Play(Unk_239a418_Ref<Unk_239a418_Handle> model,
                                                    Unk_239a418_Ref<Unk_239a418> motion,
                                                    u32 value) {
    return Unk_c51540(&model, &motion, value);
}
inline float32x4_t Unk_97ba90_Vector(f32 x, f32 y, f32 z) {
    float32x4_t v;
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    v = vsetq_lane_f32(z, v, 2);
    return v;
}
template <size_t N>
inline f32 Unk_97ba90_Float(const Unk_1106320_Node& node, const char (&key)[N]) {
    return node.Unk_11063e0(key).Unk_11067c0(0.0f);
}

// 0x710097ba90
void Unk_97ba90(Unk_23c4ef0_Poke* a0) {
    Unk_97a010_Self* self = reinterpret_cast<Unk_97a010_Self*>(a0);
    if (!Unk_98b660_Alive(self->field_500))
        return;
    Unk_239a418_Allocator* allocator = self->field_3b0->field_a0.at(self->field_590).field_18;
    Unk_b33760(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
               self->field_500,
               Unk_98b660_HandleOf(Unk_239a418_Ref<Unk_239bd80>(self->field_3b0->field_3f8).m_ptr));
    Unk_239a418_Ref<Unk_239a418> motion = self->field_3b0->field_1e18->field_3e8;
    self->field_4d0 = true;
    u32 index;
    bool shown = true;
    if (self->field_4c0 == 2) {
        Unk_97c4e0(a0);
        if (self->field_4f4 != 0) {
            Unk_97ba90_Play(Unk_97ba90_Shown(self), motion, 2);
            index = self->field_3b0->vf231(self->field_3b8) ? 8 : 9;
            shown = false;
        } else {
            u32 kind = 1;
            const u64 flags =
                Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(self->field_3b0));
            if (flags != 0 &&
                Unk_7c56e0_check(reinterpret_cast<const Unk_7c56e0*>(flags), 0x80000) &&
                !self->field_3b0->vf231(self->field_3b8) &&
                (self->field_4e0 == 0x378 || self->field_4e0 == 0x379))
                kind = 2;
            Unk_97ba90_Play(Unk_97ba90_Shown(self), motion, kind);
            index = self->field_3b0->vf231(self->field_3b8) ? 6 : 7;
        }
    } else {
        Unk_23cf990* object = Unk_DynamicCast<Unk_23cf990>(Unk_HandleObject(
            Unk_b33c60(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                       self->field_500)));
        if (object != nullptr) {
            Unk_b46d30(object, 0x40);
            Unk_b46e30(object,
                       Unk_239a418_Ref2<Unk_23f78b8>(self->field_3b0->field_400.m_ptr).m_ptr);
        }
        Unk_b99000_ForEach(self->field_500, Unk_b99000_Holder<Unk_23c1fb0>(&motion, &allocator));
        const bool turned = self->field_3b0->vf231(self->field_3b8);
        self->field_4b1 = Unk_97cdf0(self);
        Unk_97a010_Scene* scene = self->field_3b0;
        const u16 row = scene->vf286(scene->vf282(self->field_3b8));
        {
            // Its row of the table, and the box that gives.
            Unk_1106320_Node entry =
                self->field_3b0->field_18f8.Unk_11063e0("g_table").Unk_1106320(row);
            Unk_1106200_set(reinterpret_cast<Unk_1106200*>(&self->field_510),
                            reinterpret_cast<const Unk_1106200_arg1*>(&entry));
            index = turned ? 4 : 5;
            const f32 minX = Unk_97ba90_Float(self->field_510, "minX");
            const f32 minY = Unk_97ba90_Float(self->field_510, "minY");
            const f32 minZ = Unk_97ba90_Float(self->field_510, "minZ");
            const float32x4_t least = Unk_97ba90_Vector(minX, minY, minZ);
            const f32 maxX = Unk_97ba90_Float(self->field_510, "maxX");
            const f32 maxY = Unk_97ba90_Float(self->field_510, "maxY");
            const f32 maxZ = Unk_97ba90_Float(self->field_510, "maxZ");
            self->field_390 = least;
            self->field_3a0 = Unk_97ba90_Vector(maxX, maxY, maxZ);
        }
        switch (row) {
            case 7:
            case 0xbc:
            case 0xc7:
                Unk_97f590(a0, "ba_variation", 1);
                break;
            case 0xb8:
                Unk_97f590(a0, "ba_variation", 2);
                break;
        }
    }
    Unk_97d010(a0);
    const Unk_97ba90_Pokemon* pokemon = reinterpret_cast<const Unk_97ba90_Pokemon*>(
        Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(self->field_3b0)));
    if (pokemon != nullptr)
        Unk_981f30(self,
                   const_cast<Unk_5cfaf0_Name*>(
                       &static_cast<const Unk_5cfaf0_Name&>(Unk_5cfaf0_Name("GroundAttributes"))),
                   pokemon->field_88 + 0x2c8);
    if (reinterpret_cast<Unk_98b660_Object*>(self)->vf50()) {
        self->field_560 = shown;
        self->field_561 = shown;
    }
    Unk_97d3f0(self, index);
    reinterpret_cast<Unk_98b660_Object*>(self)->vf64();
}

s32 Unk_615bd0(void* state, void* name);
void Unk_615c50(void* self, u32 index, bool value, u32 channel);

class Unk_97d010_Model : public Unk_239a418_Handle {
public:
    u8 _68[0x360 - 0x68];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_97d010_Model, field_360, 0x360);

// The mesh of the model with a name, negative when it has none.
inline s32 Unk_97d010_Find(Unk_239a418_Handle* model, const Unk_5cfaf0_Name& name) {
    return Unk_615bd0(static_cast<Unk_97d010_Model*>(model)->field_360,
                      const_cast<Unk_5cfaf0_Name*>(&name));
}
// Shows or hides one.
inline void Unk_97d010_Show(const Unk_239a418_Ref<Unk_239a418_Handle>& model,
                            s32 index,
                            bool isShown) {
    if (index >= 0)
        Unk_615c50(static_cast<Unk_97d010_Model*>(model.m_ptr)->field_360, index, isShown, 0);
}

// 0x710097d010
void Unk_97d010(Unk_23c4ef0_Poke* a0) {
    Unk_97a010_Self* self = reinterpret_cast<Unk_97a010_Self*>(a0);
    if (self->field_580.m_ptr == nullptr)
        return;
    Unk_b33760(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
               self->field_588,
               Unk_98b660_HandleOf(Unk_239a418_Ref<Unk_239bd80>(self->field_3b0->field_3f8).m_ptr));
    Unk_239a418_Ref<Unk_239a418_Handle> shown =
        Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
            static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(Unk_b33800(
                Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                self->field_588))));
    Unk_984790_Add(Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8_Get()->field_88).m_ptr, shown);
    if (self->field_4c0 == 1) {
        self->field_570 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
        return;
    }
    switch (self->field_4c4) {
        case 0:
            self->field_570 = float32x4_t{0.5f, 0.5f, 0.5f, 0.0f};
            break;
        case 1:
            self->field_570 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
            break;
        case 2:
            self->field_570 = float32x4_t{1.5f, 1.5f, 1.5f, 0.0f};
            break;
    }
    if (shown.m_ptr == nullptr)
        return;
    const bool isFemale = self->field_4b4 == 2;
    const bool isMale = !isFemale;
    const s32 male = Unk_97d010_Find(shown.m_ptr, "ob0046_00_xshadowmSkin_vis");
    Unk_97d010_Show(shown, male, isMale);
    const s32 female = Unk_97d010_Find(shown.m_ptr, "ob0046_00_xshadowfSkin_vis");
    Unk_97d010_Show(shown, female, isFemale);
}

void* Unk_97d5e0(void* self);
void Unk_97d9a0(void* self, u64 name, f32 value, u32 index);
void Unk_97da70(void* self);
void Unk_97dc10(void* self);

// What the model's callable does: hands the object the motion (0x7100982660).
#pragma GCC visibility push(hidden)
void Unk_986140(void*, void*);
void Unk_9861d0_update();
struct Unk_9861e0;
struct Unk_9861e0_arg1;
void Unk_9861e0_set(const Unk_9861e0*, Unk_9861e0_arg1*);
struct Unk_9861f0;
struct Unk_9861f0_arg1;
void Unk_9861f0_set(const Unk_9861f0*, Unk_9861f0_arg1*);
#pragma GCC visibility pop

// The model, with a type-erased callable at +0x280 (as Unk_132aeb0_Callable,
// unsorted/Unk_132aeb0_Callable.h).
class Unk_97c4e0_Model : public Unk_97dfd0_T {
public:
    struct Ops {
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };

    // Lets go of what the callable holds, and holds functions with one capture instead.
    template <class A, class C, class D, class P, class M>
    void Unk_Set(A capture, C call, D dispose, P copy, M move) {
        if (void (*old)(void*) = field_280.field_8) {
            field_280 = Ops();
            old(field_2a0);
        }
        ::new (static_cast<void*>(field_2a0)) A(capture);
        field_280.field_0 = reinterpret_cast<void (*)(void*)>(call);
        field_280.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_280.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
        field_280.field_18 = reinterpret_cast<void (*)(void*, void*)>(move);
    }

    u8 _60[0x280 - 0x60];
    Ops field_280;
    alignas(16) u8 field_2a0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_97c4e0_Model, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_97c4e0_Model, field_2a0, 0x2a0);

inline void Unk_97c4e0_Add(Unk_239a418* scene, Unk_239a418_Ref<Unk_239a418_Handle> model) {
    Unk_ee74b0(reinterpret_cast<const Unk_ee72b0_Owner*>(scene),
               reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(model));
}

// 0x710097c4e0
// Gets the Pokemon's picture ready, as Unk_98bb20 does for a battle position: how big it is, how
// it's lit, and how fast its motions are.
void Unk_97c4e0(Unk_23c4ef0_Poke* a0) {
    Unk_97a010_Self* self = reinterpret_cast<Unk_97a010_Self*>(a0);
    Unk_98bb20_Node none;
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(&self->field_520),
                    reinterpret_cast<const Unk_1106200_arg1*>(&none));
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(&self->field_530),
                    reinterpret_cast<const Unk_1106200_arg1*>(&none));
    if (void* size = Unk_97d5e0(self)) {
        Unk_671d00(size, 0);
        self->field_4c8 = Unk_671e80(size, 1);
        const f32 width = Unk_671e80(size, 0);
        f32 scale = self->field_4c8 / width;
        const u64 flags =
            Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(self->field_3b0));
        if (flags != 0 && Unk_7c56e0_check(reinterpret_cast<const Unk_7c56e0*>(flags), 0x400) &&
            !self->field_3b0->vf231(self->field_3b8) && self->field_4e0 == 0x37a &&
            self->field_4e4 == 0)
            scale *= 1.8f;
        float32x4_t v = vdupq_n_f32(0.0f);
        v = vsetq_lane_f32(scale, v, 0);
        v = vsetq_lane_f32(scale, v, 1);
        v = vsetq_lane_f32(scale, v, 2);
        self->field_400 = v;
        self->field_4c4 = Unk_6721f0(size);
    }
    Unk_618d40(reinterpret_cast<u64>(Unk_97ba90_Shown(self).m_ptr), 0x40);
    Unk_97c4e0_Add(Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8_Get()->field_88).m_ptr,
                   Unk_97ba90_Shown(self));
    f32 light;
    if (self->field_4f4 == 0 || self->Unk_KeepsSpeed()) {
        self->field_4d8 = 1.0f;
        Unk_97a010(self);
        light = 0.0f;
    } else {
        self->field_550 = Unk_LockHandle<Unk_242ead8>(
            Unk_b33bf0(Unk_98b660_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                       self->field_500)
                .m_ptr);
        Unk_12f2b90(self->field_550.m_ptr, Unk_98bb20_EnvOf(self->field_3b0->field_3f8), 0x4f);
        Unk_12f2c40(self->field_550.m_ptr, self->field_3b0->field_400, 0x4f);
        self->field_550.m_ptr->field_390 = false;
        self->field_550.m_ptr->field_3b0 = false;
        self->field_4d8 = self->Unk_KeepsSpeed() ? 1.0f : 0.5f;
        Unk_97a010(self);
        self->field_400 *=
            Unk_239a418_Ref2<Unk_98bb20_Shown>(self->field_550.m_ptr->field_270).m_ptr->field_70;
        self->field_4c4 =
            Unk_239a418_Ref2<Unk_98bb20_Shown>(self->field_550.m_ptr->field_270).m_ptr->field_74;
        self->field_3e0 = Unk_98bb20_Up(
            Unk_239a418_Ref2<Unk_98bb20_Shown>(self->field_550.m_ptr->field_270).m_ptr->field_80);
        light = 1.0f;
    }
    Unk_97d9a0(self,
               reinterpret_cast<u64>(&static_cast<const Unk_5cfaf0_Name&>(Unk_5cfaf0_Name("PM_G"))),
               light, 0);
    if (self->field_4c4 == 0)
        Unk_618e70(Unk_97ba90_Shown(self).m_ptr, -30.0f);
    Unk_97da70(self);
    Unk_97dc10(self);
    self->field_4b4 = Unk_97dd80(self);
    Unk_239a418_Ref<Unk_97dfd0_T> model = Unk_97dfd0(self);
    if (model.m_ptr != nullptr)
        static_cast<Unk_97c4e0_Model*>(model.m_ptr)
            ->Unk_Set(self, Unk_986140, Unk_9861d0_update, Unk_9861e0_set, Unk_9861f0_set);
}
