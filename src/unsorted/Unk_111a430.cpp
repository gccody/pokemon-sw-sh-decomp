// Scope: common
//
// A pokecamp node on gflib3's abstract node Unk_2399708 (Unk_2418d68, vtable
// 0x7102418d78) over an object it was made with: its slot 8 runs two of the
// object's functions, and its constructor hangs from it a node that runs a
// callable (Unk_2399928), bound to one of its member functions. Its
// destructor is implicit (its D2 is Unk_2399708's). vf_type is the key
// function: its vtable, its D0 and the destructor thunks are this TU's.
// Placeholder names: rename once the classes are known.
#include <atomic>
#include <new>
#include <utility>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

struct Unk_2399590_Arg;

// gflib3's node (src/gflib3/Unk_2399590.h) as the pokecamp node TUs see it
// (contents/pokecamp/source/Unk_1159b90.h): its default constructor, its
// type getter out of line (the copy at 0x7100e9e9a0) and what it hangs a
// node of its own from; with the scalars the destructor thunks of a 0x2a8
// byte class on it address from the adjusted `this` (+0x48: the second
// group's second list's flag, +0x50: its count).
class Unk_2399590 : public Unk_239a418 {
public:
    // 0x71005d12d0: on the registry of the nodes.
    Unk_2399590();
    ~Unk_2399590() override;

    static const Unk_239a418_Type* Unk_GetType();

    void vf3() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(Unk_2399590_Arg* arg);

    // 0x71005d1ea0: takes `node` as the one it keeps at +0x128.
    void Unk_5d1ea0(Unk_239a418_Ref<Unk_2399590> node);

    u8 _60[0x1f8];
    u32 field_258;
    u32 field_25c;
    std::atomic<bool> field_260;
    u8 _261[0x7];
    u32 field_268;
    nn::os::LightEventType field_26c;
    nn::os::ThreadType* field_278;
    u8 _280[0x8];
    u32 field_288;
};
static_assert(sizeof(Unk_2399590) == 0x290, "Unk_2399590");
static_assert(__builtin_offsetof(Unk_2399590, field_258) == 0x258, "Unk_2399590::field_258");
static_assert(__builtin_offsetof(Unk_2399590, field_260) == 0x260, "Unk_2399590::field_260");
static_assert(__builtin_offsetof(Unk_2399590, field_268) == 0x268, "Unk_2399590::field_268");

// 0x71005d1b50: sets a node's flag 0x10 (+0x130). Its placeholder name takes
// a struct of its own.
struct Unk_5d1b50;
void Unk_5d1b50_set(Unk_5d1b50* self);

// What Unk_2399708's constructor takes its reference from (its slot 4; see
// src/gflib3/Unk_5d5470.cpp).
class Unk_2399708_Arg {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf4();
};

// The abstract node (src/gflib3/Unk_5d7670.cpp), its default constructor and
// type getter inline here.
class Unk_2399708 : public Unk_2399590 {
public:
    Unk_2399708() : field_29c(false) {}
    // 0x71005d54c0 (Unk_5d5470.cpp).
    Unk_2399708(Unk_2399708_Arg* arg, bool flag);

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    void vf7(Unk_2399590_Arg* arg) override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf8(Unk_2399590_Arg* arg) = 0;

    Unk_239a418_Ref<Unk_239a418_Handle> field_290;
    u32 field_298 = 1;
    bool field_29c;
};
static_assert(sizeof(Unk_2399708) == 0x2a0, "Unk_2399708");
static_assert(__builtin_offsetof(Unk_2399708, field_290) == 0x290, "Unk_2399708::field_290");
static_assert(__builtin_offsetof(Unk_2399708, field_298) == 0x298, "Unk_2399708::field_298");
static_assert(__builtin_offsetof(Unk_2399708, field_29c) == 0x29c, "Unk_2399708::field_29c");

class Unk_2418d68;

// What the hung node's callable holds: the node and the member function it
// runs.
struct Unk_2418d68_Bound {
    Unk_2418d68* object;
    void (Unk_2418d68::*function)(Unk_2399590_Arg* arg);
};
static_assert(sizeof(Unk_2418d68_Bound) == 0x18, "Unk_2418d68_Bound");
PKMN_OFFSET_ASSERT(Unk_2418d68_Bound, function, 0x8);

void Unk_111aa70_Invoke(void* storage, Unk_2399590_Arg* arg);
void Unk_111aa90_Destroy(void* storage);
void Unk_111aaa0_Copy(const void* from, void* to);
void Unk_111aac0_Move(void* from, void* to);

// The callable of the node that runs one (src/gflib3/Unk_5d7670.cpp): what
// calls it (+0x0), its manager (+0x8), which disposes of the storage
// (+0x20), and what copies and moves the storage (+0x10, +0x18).
class Unk_2399928_Callable {
public:
    Unk_2399928_Callable()
        : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}
    ~Unk_2399928_Callable() { Reset(); }

    // Lets its own go, then holds `bound`.
    void Assign(const Unk_2418d68_Bound& bound) {
        Reset();
        ::new (field_20) Unk_2418d68_Bound(bound);
        field_0 = &Unk_111aa70_Invoke;
        field_8 = &Unk_111aa90_Destroy;
        field_10 = &Unk_111aaa0_Copy;
        field_18 = &Unk_111aac0_Move;
    }

    void Reset() {
        if (void (*manager)(void*) = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            manager(field_20);
        }
    }

    void (*field_0)(void*, Unk_2399590_Arg*);
    void (*field_8)(void*);
    void (*field_10)(const void*, void*);
    void (*field_18)(void*, void*);
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_2399928_Callable) == 0x80, "Unk_2399928_Callable");

// The node that runs a callable (vtable 0x7102399938).
class Unk_2399928 : public Unk_2399708 {
public:
    // 0x71005d7670
    Unk_2399928(Unk_2399708_Arg* arg, bool flag);
    ~Unk_2399928() override;

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    Unk_2399928_Callable field_2a0;
};
static_assert(sizeof(Unk_2399928) == 0x320, "Unk_2399928");
static_assert(__builtin_offsetof(Unk_2399928, field_2a0) == 0x2a0, "Unk_2399928::field_2a0");

// What the node is made with: a gflib3 object whose +0x48 interface gives
// the reference the node it hangs keeps. It keeps a stack of entries
// (0x7100672950 gives the top one's state, 0x7100672980 the top one).
class Unk_672950_Object : public Unk_239a418_Base, public Unk_2399708_Arg {};

s32 Unk_672950(Unk_672950_Object* object);
void Unk_6729b0(Unk_672950_Object* object);
void Unk_672a50(Unk_672950_Object* object);
Unk_239a418_Ref<Unk_239a418> Unk_672980(u64 object);

// The top entry of the object: slot 15 of its vtable.
class Unk_672980_Entry : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
};

// claims Unk_2418d68
class Unk_2418d68 : public Unk_2399708 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    explicit Unk_2418d68(Unk_672950_Object* object);

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    void Unk_111a5e0(Unk_2399590_Arg* arg);

    Unk_672950_Object* field_2a0;
};
static_assert(sizeof(Unk_2418d68) == 0x2a8, "Unk_2418d68");
static_assert(__builtin_offsetof(Unk_2418d68, field_2a0) == 0x2a0, "Unk_2418d68::field_2a0");

// 0x710111aa70
void Unk_111aa70_Invoke(void* storage, Unk_2399590_Arg* arg) {
    Unk_2418d68_Bound* bound = static_cast<Unk_2418d68_Bound*>(storage);
    (bound->object->*bound->function)(arg);
}

// 0x710111aa90
void Unk_111aa90_Destroy(void*) {}

// 0x710111aaa0
void Unk_111aaa0_Copy(const void* from, void* to) {
    *static_cast<Unk_2418d68_Bound*>(to) = *static_cast<const Unk_2418d68_Bound*>(from);
}

// 0x710111aac0
void Unk_111aac0_Move(void* from, void* to) {
    *static_cast<Unk_2418d68_Bound*>(to) = *static_cast<Unk_2418d68_Bound*>(from);
}

// NON_MATCHING: the original keeps the callable's storage address (+0x2c0)
// in a callee-saved register across its manager's call, computed on both
// ways, and stores the node through it; here it's folded into the stores.
// 0x710111a430
Unk_2418d68::Unk_2418d68(Unk_672950_Object* object) : field_2a0(object) {
    Unk_2399928* node = Unk_New().Create<Unk_2399928>(field_8, object, true);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
    Unk_239a418_Ref<Unk_2399590> ref(node);
    node->field_2a0.Assign(Unk_2418d68_Bound{this, &Unk_2418d68::Unk_111a5e0});
    Unk_5d1ea0(std::move(ref));
}

// 0x710111a5e0: when the object's top entry is in state 2, runs its slot 15.
void Unk_2418d68::Unk_111a5e0(Unk_2399590_Arg*) {
    Unk_672950_Object* object = field_2a0;
    if (Unk_672950(object) == 2) {
        Unk_239a418_Ref<Unk_239a418> entry = Unk_672980(reinterpret_cast<u64>(object));
        if (entry.m_ptr != nullptr)
            static_cast<Unk_672980_Entry*>(entry.m_ptr)->vf15();
    }
}

// 0x710111a6b0, thunks 0x710111a850 (+0x48) and 0x710111a900 (+0x50); with
// the vtable, the D0 0x710111a650 and the destructor thunks 0x710111a790,
// 0x710111a7f0 (+0x48), 0x710111a9b0 and 0x710111aa10 (+0x50).
const Unk_239a418_Type* Unk_2418d68::vf_type() {
    return Unk_GetType();
}

// 0x710111a760
void Unk_2418d68::vf8(Unk_2399590_Arg*) {
    Unk_672950_Object* object = field_2a0;
    Unk_6729b0(object);
    Unk_672a50(object);
}
