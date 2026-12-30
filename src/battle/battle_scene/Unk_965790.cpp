// Scope: common
//
// Two functions of the battle's view system: one starts or stops the low tone of the Pokemon's
// voices, the other sets the lock bits 0x9 and 0x11 of every object the scene keeps.
// Placeholder names: rename once the classes are known.
#include <vector>

#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "contents/common/cast.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_59bee0.h"

class Unk_239ca40;
extern template bool Unk_61a530<Unk_239ca40>(Unk_239a498* object);
void Unk_619130(void* object, bool value, void* bits);
void Unk_c79200(void* object, void* visit);

struct Unk_96f530_Captures;
__attribute__((visibility("hidden"))) void Unk_96f530(Unk_96f530_Captures* self,
                                                      void*,
                                                      void** target);
__attribute__((visibility("hidden"))) void Unk_96f5d0_update();
struct Unk_96f5e0;
__attribute__((visibility("hidden"))) void Unk_96f5e0_set(const Unk_96f5e0* self,
                                                          Unk_96f5e0* value);
struct Unk_96f5f0;
__attribute__((visibility("hidden"))) void Unk_96f5f0_set(const Unk_96f5f0* self,
                                                          Unk_96f5f0* value);

struct Unk_23ddd68 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6210.
struct Unk_23eb8e0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};

class Unk_965790_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Unk_965790_Objects {
    u8 _0[0x100];
    Unk_965790_Object** field_100;
    u64 field_108;
    Unk_965790_Object** begin() { return field_100; }
    Unk_965790_Object** end() { return field_100 + field_108; }
};
PKMN_OFFSET_ASSERT(Unk_965790_Objects, field_100, 0x100);

class Unk_965790_Model : public Unk_239a418 {
public:
    u8 _60[0x554 - 0x60];
    u32 field_554;
};
PKMN_OFFSET_ASSERT(Unk_965790_Model, field_554, 0x554);

class Unk_965790_Part : public Unk_239a418 {
public:
    virtual void vf6_();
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

    // The object as a T, or null when it isn't one: through its +0x50 interface.
    template <class T, class K>
    T* Unk_Cast() {
        Unk_239a498* object = this;
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* kind = K::Unk_GetType();
        for (; type != nullptr; type = type->field_0)
            if (type == kind)
                return static_cast<T*>(object);
        return nullptr;
    }
};
struct Unk_965790_Parts {
    u8 _0[0xb0];
    std::vector<Unk_965790_Part*> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_965790_Parts, field_b0, 0xb0);

struct Unk_24ba5a8_Data_0 {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
struct Unk_24ba4f0_Data {
    u8 _0[0x108];
    u8 field_108[8];
};
extern Unk_24ba4f0_Data* Unk_24ba4f0;
struct Unk_23a8100_Self;
void Unk_c5ac60(void*, u32, u32);
bool Unk_9516b0(void*, u32);
void Unk_ce6060(void*, u32, u32, void*, u64);
u32 Unk_794330(Unk_23a8100_Self* sound, const void* name);

static inline void Unk_965220_Show(Unk_23c4ef0_Screen* screen,
                                   u32 arg1,
                                   u32 arg2,
                                   Unk_239a418_Ref<Unk_239a418> arg3,
                                   void* arg4) {
    Unk_ce6060(screen, arg1, arg2, &arg3, reinterpret_cast<u64>(arg4));
}
static inline void Unk_965220_SetAll(Unk_965790_Parts* parts, u32 value) {
    for (Unk_965790_Part* const& part : parts->field_b0) {
        if (part->vf17())
            continue;
        if (Unk_965790_Model* model = part->Unk_Cast<Unk_965790_Model, Unk_23eb8e0>())
            model->field_554 = value;
    }
}
// A temporary, to pass by pointer.
template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}
static inline void Unk_965790_Set(void* object, bool value, u64 bits) {
    Unk_619130(object, value, &bits);
}

// Calls `visit` with the first object that is a T: in the vector at +0x140, or else in the one at
// +0x110. Both hold the objects' two interfaces as one class: with Unk_239a458 alone, clang folds
// the way back to the object into the element's address, which the original doesn't.
template <class T, class Visit>
inline void Unk_965790_First(Unk_27771c8_Objects* objects, Visit visit) {
    auto isKind = [&](Unk_239a418_Interfaces* object) {
        Unk_239a498* interface = &static_cast<Unk_239a498&>(*object);
        if (!Unk_61a530<T>(interface))
            return false;
        visit(static_cast<Unk_239a418*>(interface));
        return true;
    };
    typedef std::vector<Unk_239a418_Interfaces*> Objects;
    const Objects& first = reinterpret_cast<const Objects&>(objects->field_140);
    const Objects& second = reinterpret_cast<const Objects&>(objects->field_110);
    objects->Lock();
    if (std::find_if(first.begin(), first.end(), isKind) == first.end())
        std::find_if(second.begin(), second.end(), isKind);
    objects->Unlock();
}

static inline void Unk_965790_Visit(Unk_965790_Object* object, Unk_Captures<bool*, u32*> captures) {
    Unk_23c4ef0_Callable visit(&Unk_96f530, &Unk_96f5d0_update, &Unk_96f5e0_set, &Unk_96f5f0_set,
                               Unk_Captures<bool*, u32*>(captures));
    Unk_c79200(object, &visit);
}
template <class T, class K>
inline T* Unk_965790_Cast(Unk_239a498* interface) {
    if (!Unk_IsKind<K>(interface->vf_type()))
        return nullptr;
    return static_cast<T*>(interface);
}

// 0x7100965220
void Unk_23c4ef0_Owner::Unk_965220(bool arg1, u32 pos) {
    if (!field_14c1 && !field_14c2)
        return;
    if (arg1) {
        if (Unk_239a418_Ref2<Unk_23c4ef0_Filter>(field_1e18->field_3e8).Get()->field_7c == 1)
            return;
    } else {
        if (Unk_239a418_Ref2<Unk_23c4ef0_Filter>(field_1e18->field_3e8).Get()->field_7c == 0)
            return;
    }
    Unk_c5ac60(Unk_239a418_Ref2<Unk_23c4ef0_Filter>(field_1e18->field_3e8).Get(), 0, 1);
    Unk_c5ac60(Unk_239a418_Ref2<Unk_23c4ef0_Filter>(field_1e18->field_3e8).Get(), 1, 1);
    Unk_c5ac60(Unk_239a418_Ref2<Unk_23c4ef0_Filter>(field_1e18->field_3e8).Get(), 2, 1);
    Unk_c5ac60(Unk_239a418_Ref2<Unk_23c4ef0_Filter>(field_1e18->field_3e8).Get(), 3, 1);
    if (arg1) {
        Unk_965220_Show(field_1e18, true, true, Unk_24ba5a8->field_88, field_5c0);
        if (field_14c1) {
            Unk_965220_SetAll(static_cast<Unk_965790_Parts*>(field_5b8), 1);
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       &Unk_Temporary(Unk_d0c0_String("Play_PM_G_Lowtone").Unk_5cfaf0()));
        }
    } else if (field_14c1) {
        if (!Unk_9516b0(this, pos)) {
            Unk_965220_Show(field_1e18, false, false, Unk_24ba5a8->field_88, field_5c0);
            Unk_965220_SetAll(static_cast<Unk_965790_Parts*>(field_5b8), 0);
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       &Unk_Temporary(Unk_d0c0_String("Stop_PM_G_Lowtone").Unk_5cfaf0()));
        }
    } else {
        Unk_965220_Show(field_1e18, false, false, Unk_24ba5a8->field_88, field_5c0);
    }
}

// 0x7100965790
void Unk_23c4ef0_Owner::Unk_965790(bool value, u32 kind) {
    if (Unk_965790_Objects* objects = reinterpret_cast<Unk_965790_Objects*>(field_5c0)) {
        for (Unk_965790_Object* const& object : *objects) {
            if (!object->vf8()) {
                Unk_965790_Visit(object, Unk_Captures<bool*, u32*>{&value, &kind});
            }
        }
    }
    if (Unk_965790_Parts* parts = static_cast<Unk_965790_Parts*>(field_5b8)) {
        for (Unk_965790_Part* const& part : parts->field_b0) {
            if (part->vf17())
                continue;
            if (Unk_965790_Model* model = part->Unk_Cast<Unk_965790_Model, Unk_23eb8e0>()) {
                Unk_965790_First<Unk_239ca40>(reinterpret_cast<Unk_27771c8_Objects*>(model),
                                              [&](Unk_239a418* object) {
                                                  if (kind == 0) {
                                                      Unk_965790_Set(object, value, 0x9);
                                                  } else if (kind == 1) {
                                                      Unk_965790_Set(object, value, 0x11);
                                                  } else {
                                                      Unk_965790_Set(object, value, 0x9);
                                                      Unk_965790_Set(object, value, 0x11);
                                                  }
                                              });
            }
        }
    }
}
