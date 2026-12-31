// Scope: common
// Unk_23f5428 (vtable 0x71023f5438), a class on gflib3's Unk_23a0820 with Unk_2418c98's shape
// (src/unsorted/Unk_1119da0.cpp): a pointer its constructor is given (+0x120) and two groups of
// nodes that the constructor makes. It puts the second after the first one's last node, and has the
// first one's nodes run the frame. 0x7100e9ed70 allocates it (0x140 bytes, at 16). Its destructor
// is its key function: its vtables, its D0 and its destructor thunks are this TU's. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23a0820.h"

// 0x7100ea14c0
extern template bool Unk_61a530<Unk_2399928>(Unk_239a498* object);

// The global gflib3 object (src/gflib3/families/Unk_7c20.cpp): its node at +0x50.
struct Unk_2773fc8_Object {
    u8 _0[0x50];
    Unk_2399590* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Object, field_50, 0x50);
extern Unk_2773fc8_Object* Unk_2773fc8;

struct Unk_24ba5a8_Object {
    u8 _0[0xc8];
    Unk_2399590_Arg* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Object, field_c8, 0xc8);
extern Unk_24ba5a8_Object* Unk_24ba5a8;
extern void* Unk_24ba668;
struct Unk_f17a80;
extern Unk_f17a80* Unk_24ba708;
extern u64 Unk_24ba4f0;

void Unk_105c2b0(void* self);
f64 Unk_f17a80_call(Unk_f17a80* self);
void Unk_791d40(u64 self);
void Unk_105c360_call(u64 self);
void Unk_ea1100(void* self, f64 time);

// The entry on top of the stack.
class Unk_ea2480_Entry : public Unk_239a418 {
public:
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

    u8 _60[0x20];
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_ea2480_Entry, field_80, 0x80);
struct Unk_672950_Object;
s32 Unk_672950(Unk_672950_Object* object);
Unk_239a418_Ref<Unk_ea2480_Entry> Unk_672980(u64 object);

// The first group (0x7100ea15b0 makes it): the node it begins with and the one it ends with.
class Unk_23f54f8 : public Unk_2399590 {
public:
    ~Unk_23f54f8() override;

    Unk_239a418_Ref<Unk_2399590> field_290;
    Unk_239a418_Ref<Unk_2399590> field_298;
    u8 _2a0[0x10];
};
PKMN_OFFSET_ASSERT(Unk_23f54f8, field_298, 0x298);
extern template Unk_23f54f8* Unk_New::Create<Unk_23f54f8>(Unk_239a418_Allocator*);

// The second (0x7100ea2100 makes it).
class Unk_23f5668 : public Unk_2399590 {};
template <>
Unk_23f5668* Unk_New::Create<Unk_23f5668>(Unk_239a418_Allocator*);

// vtable 0x71023f5438.
class Unk_23f5428 : public Unk_23a0820 {
public:
    Unk_23f5428(u64 arg, void* allocator);
    // The key function.
    ~Unk_23f5428() override;

    u64 field_120;
    Unk_239a418_Ref<Unk_23f54f8> field_128;
    Unk_239a418_Ref<Unk_2399590> field_130;
};
PKMN_SIZE_ASSERT(Unk_23f5428, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f5428, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f5428, field_130, 0x130);

// 0x7100ea2520: adds what runs 0x7100ea2920 once.
void Unk_ea2520(void* callables);

// Holds a node's lock while it lives.
class Unk_ea0c10_Guard {
public:
    explicit Unk_ea0c10_Guard(Unk_2399590* node) : m_node(node) { m_node->field_148.Lock(); }
    ~Unk_ea0c10_Guard() { m_node->field_148.Unlock(); }

    Unk_2399590* m_node;
};

// The node that stands for this one when it's given a parent (+0x128), or a child (+0x120).
inline Unk_239a418* Unk_ea0c10_Last(const Unk_2399590* node) {
    Unk_239a418* object = node->field_128.m_ptr;
    return object != nullptr ? object : const_cast<Unk_2399590*>(node);
}
inline Unk_239a418* Unk_ea0c10_First(const Unk_2399590* node) {
    Unk_239a418* object = node->field_120.m_ptr;
    return object != nullptr ? object : const_cast<Unk_2399590*>(node);
}

template <class T>
inline Unk_239a418_Ref<T> Unk_ea0c10_LastAs(Unk_239a418_Ref<Unk_2399590> node) {
    Unk_239a498& object = *Unk_ea0c10_Last(node.m_ptr);
    if (!Unk_61a530<T>(&object))
        return Unk_239a418_Ref<T>();
    return Unk_239a418_Ref<T>(static_cast<T*>(&object));
}

template <class F>
inline void Unk_ea0c10_SetRun(Unk_2399590* node, const F& function) {
    Unk_239a498& object = *Unk_ea0c10_First(node);
    if (Unk_61a530<Unk_2399928>(&object))
        static_cast<Unk_2399928&>(object).field_2a0 = function;
}

inline Unk_2399590* Unk_ea0c10_Root(Unk_2399590* node) {
    for (;;) {
        Unk_239a418* first = Unk_ea0c10_First(node);
        if (first == node)
            return node;
        node = static_cast<Unk_2399590*>(first);
    }
}

// Holds the lock of what the node runs before its callable while it lives.
class Unk_ea0c10_GroupGuard {
public:
    explicit Unk_ea0c10_GroupGuard(Unk_2399590* node) : m_node(node) {
        m_node->field_168.field_70.Lock();
    }
    ~Unk_ea0c10_GroupGuard() { m_node->field_168.field_70.Unlock(); }

    // Whether this thread holds it, running them.
    static bool Unk_IsRunning(const Unk_2399590* node) {
        return node->field_168.field_88.load(std::memory_order_acquire) &&
               node->field_168.field_70.field_10.load(std::memory_order_acquire) ==
                   nn::os::GetCurrentThread();
    }

    Unk_2399590* m_node;
};

// The functions of its two callables are 0x7100ea23d0 to 0x7100ea2470 and 0x7100ea2480 to
// 0x7100ea2510.
// 0x7100ea0c10
Unk_23f5428::Unk_23f5428(u64 arg, void* allocator) : field_120(arg) {
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(allocator);
    field_128 = Unk_239a418_Ref<Unk_23f54f8>(Unk_NewNode().Create<Unk_23f54f8>(heap));
    field_130 = Unk_239a418_Ref<Unk_2399590>(Unk_NewNode().Create<Unk_23f5668>(heap));
    {
        Unk_2399590* node = field_130.m_ptr;
        Unk_ea0c10_Guard guard(node);
        Unk_5d2070(node, Unk_ea0c10_LastAs<Unk_2399928>(field_128.m_ptr->field_298).m_ptr, nullptr);
    }
    Unk_ea0c10_SetRun(field_128.m_ptr->field_290.m_ptr, [this](Unk_2399590_Arg* arg) {
        Unk_24ba5a8->field_c8 = arg;
        Unk_105c2b0(Unk_24ba668);
        Unk_ea1100(this, Unk_f17a80_call(Unk_24ba708));
        Unk_791d40(Unk_24ba4f0);
        Unk_105c360_call(reinterpret_cast<u64>(Unk_24ba668));
        Unk_24ba5a8->field_c8 = nullptr;
    });
    Unk_ea0c10_SetRun(field_128.m_ptr->field_298.m_ptr, [this](Unk_2399590_Arg*) {
        if (Unk_672950(reinterpret_cast<Unk_672950_Object*>(this)) == 2) {
            Unk_239a418_Ref<Unk_ea2480_Entry> entry = Unk_672980(reinterpret_cast<u64>(this));
            if (entry.m_ptr != nullptr && entry.m_ptr->field_80)
                entry.m_ptr->vf15();
        }
    });
    Unk_2399590* root = Unk_ea0c10_Root(Unk_2773fc8->field_50);
    if (root->field_130 & 0x40) {
        if (Unk_ea0c10_GroupGuard::Unk_IsRunning(root)) {
            Unk_ea2520(&root->field_168.field_38);
        } else {
            Unk_ea0c10_GroupGuard guard(root);
            Unk_ea2520(&root->field_168.field_0);
        }
    }
}

// 0x7100ea1220; its D0 is 0x7100ea1290 (the family's operator delete is
// empty), its thunks 0x7100ea1300/0x7100ea1370 (+0x48) and
// 0x7100ea13e0/0x7100ea1450 (+0x50).
Unk_23f5428::~Unk_23f5428() {}
