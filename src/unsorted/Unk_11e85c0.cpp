// Scope: common
// Makes a part of an object of the camp: a node hung under the object's owner's two, with a
// callback list, what it's drawn with, and what it's lit by. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_5dbd20.h"
#include "gflib3/Unk_5ecfa0.h"
#include "unsorted/Unk_23c1a68.h"

class Unk_23c1b18;
class Unk_24221a8;
class Unk_2422068;

// A reference to what counts itself: the count is raised and lowered in place.
class Unk_11e85c0_Ref {
public:
    Unk_11e85c0_Ref(const Unk_11e85c0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            m_ptr->Unk_239ab90::vf4();
    }
    ~Unk_11e85c0_Ref() {
        if (m_ptr != nullptr)
            m_ptr->Unk_239ab90::vf5();
    }
    Unk_11e85c0_Ref& operator=(const Unk_11e85c0_Ref& other) {
        Unk_239ab90* ptr = other.m_ptr;
        if (ptr != nullptr)
            ptr->Unk_239ab90::vf4();
        Unk_239ab90* old = m_ptr;
        m_ptr = ptr;
        if (old != nullptr)
            old->Unk_239ab90::vf5();
        return *this;
    }

    Unk_239ab90* m_ptr;
};

struct Unk_11e85c0_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;  // its owner's
    u8 _70[0x2c0];
    Unk_11e85c0_Ref field_330;
    u8 field_338[0x18];
    u8 field_350[0x110];
    Unk_239a418_Ref<Unk_239a418> field_460;
};
PKMN_OFFSET_ASSERT(Unk_11e85c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e85c0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_11e85c0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_11e85c0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11e85c0_Self, field_460, 0x460);

struct Unk_11e85c0_Light {
    void Unk_Set(Unk_11e85c0_Ref list) { field_190 = list; }

    u8 _0[0x190];
    Unk_11e85c0_Ref field_190;
};
PKMN_OFFSET_ASSERT(Unk_11e85c0_Light, field_190, 0x190);

// What makes an object out of an allocator (src/gflib3/Unk_New.h); its instances are elsewhere.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

Unk_239a418_Ref<Unk_239a418> Unk_11e8ba0();
Unk_239a418_Allocator* Unk_111b250(u32 kind);
void Unk_ea9cc0(void* object, void* place);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& part);
void Unk_11ebfd0(void* light, void* names, void* target);

namespace {

// The allocator, asked for while what holds it is kept.
inline Unk_239a418_Allocator* Unk_11e85c0_Heap() {
    const Unk_239a418_Ref<Unk_239a418> holder = Unk_11e8ba0();
    return Unk_111b250(0x12);
}

template <class T>
inline T* Unk_11e85c0_New(Unk_239a418_Allocator* allocator) {
    return Unk_New().Create<T>(allocator);
}

// Makes a part of a class and adds it to its owner.
template <class T>
inline T* Unk_11e85c0_AddNew(Unk_239a418* owner) {
    T* part = Unk_11e85c0_New<T>(owner->field_8);
    Unk_239a418_Ref<Unk_239a418> added(reinterpret_cast<Unk_239a418*>(part));
    const Unk_239a418_Ref<Unk_239a418> ref(std::move(added));
    Unk_5d99d0(owner, reinterpret_cast<const Unk_239a418_Ref<Unk_23c1b18>&>(ref));
    return part;
}

// What owns the object: known to be an Unk_27771c8, so the walk to its type has no end.
inline Unk_23c1a68* Unk_11e85c0_Owner(const Unk_11e85c0_Self* self) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(self->field_68->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23c1a68::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<Unk_23c1a68*>(&static_cast<Unk_239a418&>(*object));
}

class Unk_11e85c0_Guard {
public:
    explicit Unk_11e85c0_Guard(Unk_2399590_Lock& lock) : m_lock(lock) { m_lock.Lock(); }
    ~Unk_11e85c0_Guard() { m_lock.Unlock(); }

    Unk_2399590_Lock& m_lock;
};

inline void Unk_11e85c0_Target(void* light, void* names, Unk_239a418_Ref<Unk_239a418> target) {
    Unk_11ebfd0(light, names, &target);
}

inline Unk_2399590* Unk_NodeOf(const Unk_239a418_Ref<Unk_239a418>& ref) {
    return static_cast<Unk_2399590*>(ref.m_ptr);
}

}  // namespace

// 0x71011e85c0
Unk_239a418_Ref<Unk_239a418> Unk_11e85c0(void* a0) {
    Unk_11e85c0_Self* self = static_cast<Unk_11e85c0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> result(Unk_11e85c0_New<Unk_23c1a68>(Unk_11e85c0_Heap()));
    Unk_23c1a68* made = static_cast<Unk_23c1a68*>(result.m_ptr);
    Unk_ea9cc0(made, self->field_338);
    {
        Unk_2399590* first = Unk_NodeOf(made->field_170);
        Unk_11e85c0_Guard firstGuard(first->field_148);
        Unk_5d2070(first, Unk_NodeOf(Unk_11e85c0_Owner(self)->field_170), nullptr);
        Unk_2399590* second = Unk_NodeOf(static_cast<Unk_23c1a68*>(result.m_ptr)->field_178);
        Unk_11e85c0_Guard secondGuard(second->field_148);
        Unk_5d2070(second, Unk_NodeOf(Unk_11e85c0_Owner(self)->field_178), nullptr);
    }
    Unk_239a418* owner = result.m_ptr;
    Unk_11e85c0_AddNew<Unk_24221a8>(owner);
    Unk_11e85c0_Light* light =
        reinterpret_cast<Unk_11e85c0_Light*>(Unk_11e85c0_AddNew<Unk_2422068>(owner));
    light->Unk_Set(self->field_330);
    Unk_11e85c0_Target(light, self->field_350, self->field_460);
    return result;
}
