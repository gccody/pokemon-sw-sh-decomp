// Scope: common
// Goes over the list of objects (Unk_27d6158's) for those of three kinds whose model is there, and
// tells the state Unk_dcaa80 finds of each. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_Lock.h"

// The list's objects, with their types' interface at 0x50.
class Unk_dcca00_Entry {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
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

    u8 _8[0x50 - 0x8];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_dcca00_Entry, field_50, 0x50);

struct Unk_dcca00_Field {
    u8 _0[0xb0];
    Unk_dcca00_Entry** field_b0;
    Unk_dcca00_Entry** field_b8;
};
extern Unk_dcca00_Field* Unk_27d6158;

struct Unk_23ea898 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    bool field_60;
    u8 _61[0x160 - 0x61];
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23991b0, field_160, 0x160);

struct Unk_dcca00_Model {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
Unk_239a418_Type* Unk_dce9d0();
Unk_239a418_Type* Unk_dcf2b0();

class Unk_dcca00_Object : public Unk_239a418 {
public:
    u8 _60[0x350 - 0x60];
    Unk_dcca00_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_dcca00_Object, field_350, 0x350);
class Unk_23e7750 : public Unk_dcca00_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ea898::Unk_GetType());
        return &type;
    }
};
class Unk_dcca00_Kind1 : public Unk_dcca00_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_dce9d0(); }
};
class Unk_dcca00_Kind2 : public Unk_dcca00_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_dcf2b0(); }
};

class Unk_dcca00_System : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    std::atomic<s32> field_50;
    u8 _58[0x68 - 0x58];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dcca00_System, field_68, 0x68);
Unk_239a418_Ref<Unk_dcca00_System> Unk_dcaa80();
void Unk_dcced0(void* self);
void Unk_ddcb00(void* self, void* object);
void Unk_ddd020(void* self);

// The object behind the interface, which is a T.
template <class T>
inline T* Unk_As(Unk_239a498& interface) {
    return &static_cast<T&>(interface);
}
// The object behind the interface, which is a T: the walk to its type is all that's left of a test.
template <class T>
inline T* Unk_CastTo(Unk_239a498& interface) {
    const Unk_239a418_Type* type = interface.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return Unk_As<T>(interface);
}
inline bool Unk_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr->field_54.load() != 0;
}
inline Unk_23991b0* Unk_ModelOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_CastTo<Unk_23991b0>(reinterpret_cast<Unk_239a498&>(*handle.m_ptr->field_60));
}

// Whether an object's model, an Unk_23991b0, is there and has something at +0x160.
inline bool Unk_dcca00_Has(const Unk_dcca00_Object* object) {
    if (object->field_350 == nullptr)
        return false;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = object->field_350->field_80;
    if (handle.m_ptr == nullptr)
        return false;
    if (!Unk_IsAlive(handle))
        return false;
    if (Unk_ModelOf(handle)->field_160 == nullptr)
        return false;
    return true;
}
// The object's model when it's there, an Unk_23991b0 with its flag at +0x60 set.
inline bool Unk_dcca00_IsSet(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_IsAlive(handle) && Unk_Lock<Unk_23991b0>(handle.m_ptr).m_ptr->field_60;
}

// Continues with an object whose model is set and has something at +0x160.
template <class T, class F>
inline void Unk_dcca00_With(T* object, const F& f) {
    if (object->field_350 == nullptr)
        return;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = object->field_350->field_80;
    if (handle.m_ptr == nullptr)
        return;
    if (!Unk_dcca00_IsSet(handle))
        return;
    if (Unk_ModelOf(handle)->field_160 != nullptr)
        f(object);
}

// 0x7100dcca00
void Unk_dcca00() {
    Unk_dcca00_System* system = Unk_dcaa80().m_ptr;
    u8 has = false;
    for (Unk_dcca00_Entry **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if ((*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_23e7750>(interface.vf_type()))
            continue;
        if (has)
            continue;
        has = Unk_dcca00_Has(Unk_As<Unk_23e7750>(interface));
    }
    if (has)
        Unk_dcced0(system->field_68);
    for (Unk_dcca00_Entry **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if ((*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_dcca00_Kind1>(interface.vf_type()))
            continue;
        Unk_dcca00_With(Unk_As<Unk_dcca00_Kind1>(interface),
                        [&](Unk_dcca00_Kind1* object) { Unk_ddcb00(system->field_68, object); });
    }
    for (Unk_dcca00_Entry **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if ((*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_dcca00_Kind2>(interface.vf_type()))
            continue;
        Unk_dcca00_With(Unk_As<Unk_dcca00_Kind2>(interface),
                        [&](Unk_dcca00_Kind2*) { Unk_ddd020(system->field_68); });
    }
}
