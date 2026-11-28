// Scope: common
//
// More members of the object of Unk_ee72b0.h: the references at +0x188 and
// +0x190, and the vectors of what the latter holds at +0x1a8. Placeholder
// names: rename once the classes are known.
#include "unsorted/Unk_ee72b0.h"

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239bd80.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"

using Unk_ee78f0_Ref = Unk_239a418_Ref<Unk_239a418>;

// 0x7100ee78f0
Unk_ee78f0_Ref Unk_ee78f0(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Impl* impl = self->field_58;
    return impl != nullptr ? impl->field_188 : Unk_ee78f0_Ref();
}

// 0x7100ee7920
Unk_ee72b0_190_Ref Unk_ee7920(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Impl* impl = self->field_58;
    return impl != nullptr ? impl->field_190 : Unk_ee72b0_190_Ref();
}

// 0x7100ee7990
void Unk_ee7990(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Impl* impl = self->field_58;
    if (impl == nullptr)
        return;
    impl->field_190.m_ptr->field_1a8->field_f0 = float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
    impl->field_190.m_ptr->field_1a8->field_e0 = float32x4_t{0.0f, 0.0f, 200.0f, 0.0f};
}

// 0x7100ee79e0: takes a reference to the object and lets it go.
void Unk_ee79e0(void* self, const Unk_ee78f0_Ref& object) {
    Unk_ee78f0_Ref copy = object;
}

// The abstract node on Unk_2399590 (vtable 0x7102399718, src/gflib3/
// Unk_5d7670.cpp): only its type getter, out of line here.
class Unk_2399708 : public Unk_2399590 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The node on it that runs a callable (vtable 0x7102399938): only its type
// getter.
class Unk_2399928 : public Unk_2399708 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }
};

// A node of the object at 0x7100ee7a30's +0x60: a reference at +0x298.
class Unk_ee7a30_Node : public Unk_2399590 {
public:
    u64 field_290;
    Unk_239a418_Ref<Unk_2399590> field_298;
};
PKMN_OFFSET_ASSERT(Unk_ee7a30_Node, field_298, 0x298);

// What 0x7100ee7a30's object holds at +0x60: two nodes.
struct Unk_ee7a30_Nodes {
    u8 field_0[0x128];
    Unk_ee7a30_Node* field_128;
    Unk_2399590* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ee7a30_Nodes, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_ee7a30_Nodes, field_130, 0x130);

struct Unk_ee7a30_Self {
    u8 field_0[0x60];
    Unk_ee7a30_Nodes* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ee7a30_Self, field_60, 0x60);

// The global gflib3 object (src/gflib3/families/Unk_7c20.cpp): its node at
// +0x50.
struct Unk_2773fc8_Object {
    u8 field_0[0x50];
    Unk_2399590* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Object, field_50, 0x50);

extern Unk_2773fc8_Object* Unk_2773fc8;

void Unk_e9fa00(void* self, Unk_239a418_Ref<Unk_239a418> object);
Unk_239a418_Ref<Unk_2399590> Unk_ee9140(Unk_239a418* object);
void Unk_5d2070(Unk_2399590* self, Unk_2399590* parent, Unk_2399590* child);

// Holds a node's lock while it lives.
class Unk_ee7a30_Guard {
public:
    explicit Unk_ee7a30_Guard(const Unk_239a418_Ref<Unk_2399590>& node) : m_node(node.m_ptr) {
        m_node->field_148.Lock();
    }
    ~Unk_ee7a30_Guard() { m_node->field_148.Unlock(); }

    Unk_2399590* m_node;
};

// A node as a T: what it stands for (+0x128) when it has one, else itself.
template <class T>
Unk_239a418_Ref<T> Unk_ee7a30_Cast(Unk_239a418_Ref<Unk_2399590> node) {
    Unk_239a418* object = node.m_ptr->field_128.m_ptr;
    if (object == nullptr)
        object = node.m_ptr;
    Unk_239a498& interface = *object;
    if (!Unk_IsKind<T>(interface.vf_type()))
        return Unk_239a418_Ref<T>();
    return Unk_239a418_Ref<T>(static_cast<T*>(&interface));
}

// 0x7100ee7a30
void Unk_ee7a30(Unk_ee7a30_Self* self, const Unk_ee78f0_Ref& object) {
    Unk_e9fa00(self, object);
    Unk_ee7a30_Guard guard(Unk_ee9140(object.m_ptr));
    Unk_2399590* node = guard.m_node;
    Unk_5d2070(node, self->field_60->field_128, self->field_60->field_130);
    Unk_2399928* runner = Unk_ee7a30_Cast<Unk_2399928>(self->field_60->field_128->field_298).m_ptr;
    Unk_5d2070(node, runner, nullptr);
    Unk_5d2070(node, nullptr, Unk_2773fc8->field_50);
}

// The class 0x7100ee7c60 makes (vtable 0x71023f8478), 0x168 bytes: its
// constructor (0x7100ee9bf0) isn't written here.
class Unk_23f8478 : public Unk_239bd80 {
public:
    Unk_23f8478(void* arg,
                Unk_239a418_Ref<Unk_239a418> object,
                Unk_239a418_Ref<Unk_239a418> object2);
    ~Unk_23f8478() override;

    u64 field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
};
static_assert(sizeof(Unk_23f8478) == 0x168, "Unk_23f8478");

// 0x7100ee7c60
template Unk_23f8478* Unk_New::Create<Unk_23f8478>(Unk_239a418_Allocator*,
                                                   void*&,
                                                   Unk_ee78f0_Ref&,
                                                   Unk_ee78f0_Ref&);
