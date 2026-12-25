// Scope: common
// Script commands for a Pokemon's motion: one starts it, the other tells
// whether the Pokemon stands still, a third whether a motion is over. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_66efd0;

struct Unk_24ba560_Data {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_68, 0x68);
extern Unk_24ba560_Data* Unk_24ba560;

struct __attribute__((packed)) Unk_13c13b0_Script {
    u8 _0[0x84];
    void* field_84;
};
struct Unk_13c13b0_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    s64 field_20;
    s64 field_28;
    s64 field_30;
};

// What a motion is started with.
struct Unk_13c13b0_Motion {
    Unk_13c13b0_Motion(u32 slot, u32 kind, Unk_5cfaf0_Name&& name, u32 frames)
        : field_0(slot),
          field_4(kind),
          field_8(static_cast<Unk_5cfaf0_Name&&>(name)),
          field_28(true),
          field_2c(0),
          field_30(frames) {}
    Unk_13c13b0_Motion(const Unk_13c13b0_Motion&) = default;

    u32 field_0;
    u32 field_4;
    Unk_5cfaf0_Name field_8;
    bool field_28;
    u32 field_2c;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13c13b0_Motion, field_30, 0x30);

Unk_d0c0_String Unk_13b1210(Unk_66efd0* script, s64 index);
Unk_239a418_Ref<Unk_239a418> Unk_13c7730(void* owner,
                                         void* heap,
                                         void* name,
                                         u64 id,
                                         Unk_13c13b0_Motion motion);
static inline void* Unk_Ptr(const Unk_5cfad0_Literal& name) {
    return const_cast<Unk_5cfad0_Literal*>(&name);
}

// 0x71013c13b0
u64 Unk_13c13b0(Unk_13c13b0_Script* script, const Unk_13c13b0_Args* args) {
    u64 id = args->field_8;
    u32 kind = args->field_10;
    u32 slot = args->field_18;
    Unk_d0c0_String name = Unk_13b1210(reinterpret_cast<Unk_66efd0*>(script), args->field_20);
    u32 value = args->field_28;
    u32 frames = args->field_30;
    Unk_13c13b0_Motion motion(slot, kind, name.Unk_5cfaf0(), frames);
    switch (kind) {
        case 1:
            motion.field_28 = value != 0;
            break;
        case 2:
            motion.field_2c = value;
            break;
    }
    Unk_239a418_Ref<Unk_239a418> started =
        Unk_13c7730(script->field_84, Unk_24ba560->field_68, Unk_Ptr("PokemonMotion"), id, motion);
    return 1;
}

struct Unk_23dcdd0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The character's own virtual functions.
class Unk_13c15e0_Character {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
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
    virtual bool vf63();
};
class Unk_13c15e0_Object : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_23dcdd0::Unk_GetType(); }
    Unk_13c15e0_Character* Unk_Character() {
        return reinterpret_cast<Unk_13c15e0_Character*>(this);
    }
};

struct Unk_13c15e0_Id {
    Unk_13c15e0_Id(Unk_239a418_Ref<Unk_239a418>&& other)
        : m_ptr(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(other)) {}
    Unk_13c15e0_Id(const Unk_239a418_Ref<Unk_239a418>& other) : m_ptr(other) {}
    Unk_239a418_Ref<Unk_239a418> m_ptr;
};
static inline void* Unk_Ptr(const Unk_13c15e0_Id& id) {
    return const_cast<Unk_13c15e0_Id*>(&id);
}

struct Unk_13c15e0_Args {
    s64 field_0;
    s64 field_8;
};

bool Unk_d237f0(void* id, void* name);
bool Unk_d24480(void* id);
bool Unk_d23d00(void* id, u32 arg1);
Unk_239a418_Ref<Unk_239a418> Unk_13cbc70(void* owner, void* name, void* id);

static inline Unk_239a418_Ref<Unk_13c15e0_Object> Unk_13c15e0_Find(s64 id) {
    for (auto& object : Unk_27d6158->field_b0) {
        Unk_13c15e0_Object* found = object->Unk_Cast<Unk_13c15e0_Object>();
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return Unk_239a418_Ref<Unk_13c15e0_Object>(found);
    }
    return Unk_239a418_Ref<Unk_13c15e0_Object>();
}

static inline bool Unk_13c15e0_IsStill(void* owner, const Unk_5cfad0_Literal& name, const s64& id) {
    Unk_239a418_Ref<Unk_239a418> motion = Unk_13cbc70(owner, Unk_Ptr(name), const_cast<s64*>(&id));
    return motion.m_ptr == nullptr;
}

// 0x71013c15e0
u64 Unk_13c15e0(Unk_13c13b0_Script* script, const Unk_13c15e0_Args* args) {
    s64 id = args->field_8;
    Unk_239a418_Ref<Unk_13c15e0_Object> object = Unk_13c15e0_Find(id);
    if (!Unk_d24480(Unk_Ptr(object.m_ptr->Unk_Character()->vf2())))
        return 1;
    bool a = Unk_13c15e0_IsStill(script->field_84, "PokemonMotion", id);
    bool b = object.m_ptr->Unk_Character()->vf63();
    bool c = Unk_d23d00(Unk_Ptr(object.m_ptr->Unk_Character()->vf2()), 0);
    return a && b && !c;
}

struct Unk_13bfdc0_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
};

static inline Unk_239a418_Ref<Unk_239a418> Unk_13c15e0_Handle(Unk_13c15e0_Object& object) {
    return object.Unk_Character()->vf2();
}

// 0x71013bfdc0
u64 Unk_13bfdc0(Unk_66efd0* script, const Unk_13bfdc0_Args* args) {
    s64 id = args->field_8;
    Unk_d0c0_String name = Unk_13b1210(script, args->field_10);
    Unk_239a418_Ref<Unk_239a418> handle = Unk_13c15e0_Handle(*Unk_13c15e0_Find(id).m_ptr);
    Unk_239a418_Ref<Unk_239a418> held(handle);
    Unk_5cfaf0_Name motion = name.Unk_5cfaf0();
    bool still = false;
    if (Unk_d237f0(&held, &motion))
        still = !Unk_d23d00(Unk_Ptr(Unk_13c15e0_Id(handle)), 0);
    return still;
}
