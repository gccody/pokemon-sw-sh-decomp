// Scope: common
//
// Sets the lock bits 0x9 and 0x11 of every object the battle's scene keeps.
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

class Unk_965790_Model : public Unk_239a418 {};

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
