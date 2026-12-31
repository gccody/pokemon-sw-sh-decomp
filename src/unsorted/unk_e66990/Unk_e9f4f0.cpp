// Scope: common
// Puts the nodes of a frame in their order: a node of the owner's that runs it, one that waits for
// both groups (src/unsorted/Unk_ea1220.cpp), and the two of what's drawn. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"

// The global gflib3 object (src/gflib3/families/Unk_7c20.cpp): its node at +0x50.
struct Unk_2773fc8_Object {
    u8 _0[0x50];
    Unk_2399590* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Object, field_50, 0x50);
extern Unk_2773fc8_Object* Unk_2773fc8;

// The first group of nodes, and its last node.
class Unk_23f54f8 : public Unk_2399590 {
public:
    Unk_239a418_Ref<Unk_2399590> field_290;
    Unk_239a418_Ref<Unk_2399590> field_298;
};
PKMN_OFFSET_ASSERT(Unk_23f54f8, field_298, 0x298);

// What holds the two groups (vtable 0x71023f5438, src/unsorted/Unk_ea1220.cpp).
struct Unk_e9f4f0_Groups {
    u8 _0[0x128];
    Unk_23f54f8* field_128;
    Unk_2399590* field_130;
};
PKMN_OFFSET_ASSERT(Unk_e9f4f0_Groups, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e9f4f0_Groups, field_130, 0x130);

struct Unk_e9f4f0_Drawn {
    u8 _0[0x68];
    Unk_2399590* field_68;
    Unk_2399590* field_70;
};
PKMN_OFFSET_ASSERT(Unk_e9f4f0_Drawn, field_68, 0x68);

struct Unk_e9f4f0_Self;

// The node that runs the owner (vtable 0x71023f5268, src/unsorted/Unk_e9fe90.cpp).
class Unk_23f5258 : public Unk_2399708 {
public:
    explicit Unk_23f5258(Unk_e9f4f0_Self* owner) : field_2a0(owner) {}

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    Unk_e9f4f0_Self* field_2a0;
};
PKMN_SIZE_ASSERT(Unk_23f5258, 0x2a8);
// 0x7100e9fda0
template Unk_23f5258* Unk_NewNode::Create<Unk_23f5258>(Unk_239a418_Allocator*, Unk_e9f4f0_Self*&&);

struct Unk_e9f4f0_Self {
    u8 _0[0x50];
    Unk_239a418_Ref<Unk_23f5258> field_50;
    Unk_239a418_Ref<Unk_2399590> field_58;
    Unk_e9f4f0_Groups* field_60;
    Unk_e9f4f0_Drawn* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e9f4f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e9f4f0_Self, field_68, 0x68);

// Holds a node's lock while it lives.
class Unk_e9f4f0_Guard {
public:
    explicit Unk_e9f4f0_Guard(Unk_2399590* node) : m_node(node) { m_node->field_148.Lock(); }
    ~Unk_e9f4f0_Guard() { m_node->field_148.Unlock(); }

    Unk_2399590* m_node;
};

// A node as a T: what it stands for (+0x128) when it has one, else itself.
template <class T>
inline Unk_239a418_Ref<T> Unk_e9f4f0_LastAs(Unk_239a418_Ref<Unk_2399590> node) {
    Unk_239a418* object = node.m_ptr->field_128.m_ptr;
    if (object == nullptr)
        object = node.m_ptr;
    Unk_239a498& interface = *object;
    if (!Unk_IsKind<T>(interface.vf_type()))
        return Unk_239a418_Ref<T>();
    return Unk_239a418_Ref<T>(static_cast<T*>(&interface));
}

// 0x7100e9f4f0
void Unk_e9f4f0(void* a0, void* allocator) {
    Unk_e9f4f0_Self* self = static_cast<Unk_e9f4f0_Self*>(a0);
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(allocator);
    self->field_50 = Unk_239a418_Ref<Unk_23f5258>(
        Unk_NewNode().Create<Unk_23f5258>(heap, static_cast<Unk_e9f4f0_Self*>(self)));
    self->field_58 = Unk_239a418_Ref<Unk_2399590>(Unk_NewNode().Create<Unk_2399590>(heap));
    Unk_23f54f8* first = self->field_60->field_128;
    Unk_2399928* runner = Unk_e9f4f0_LastAs<Unk_2399928>(first->field_298).m_ptr;
    Unk_2399590* second = self->field_60->field_130;
    Unk_2399590* begin = self->field_68->field_68;
    Unk_2399590* end = self->field_68->field_70;
    Unk_2399590* root = Unk_2773fc8->field_50;
    Unk_2399590* last = self->field_58.m_ptr;
    {
        Unk_e9f4f0_Guard guard(last);
        Unk_5d2070(last, end, nullptr);
        Unk_5d2070(last, second, nullptr);
    }
    {
        Unk_e9f4f0_Guard guard(second);
        Unk_5d2070(second, first, nullptr);
        Unk_5d2070(second, runner, nullptr);
    }
    {
        Unk_e9f4f0_Guard guard(end);
        Unk_5d2070(end, first, nullptr);
        Unk_5d2070(end, runner, nullptr);
    }
    {
        Unk_e9f4f0_Guard guard(first);
        Unk_5d2070(first, begin, nullptr);
        Unk_5d2070(first, nullptr, root);
    }
    {
        Unk_e9f4f0_Guard guard(begin);
        Unk_5d2070(begin, self->field_50.m_ptr, nullptr);
    }
}
