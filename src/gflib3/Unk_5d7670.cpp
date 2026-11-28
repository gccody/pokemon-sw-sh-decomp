// Scope: common
//
// A gflib3 node that runs a callable (Unk_2399928, vtable 0x7102399938), on
// the abstract node Unk_2399708 (vtable 0x7102399718), and two functions
// over an object with five lists of listeners, which the second runs for the
// applet's notification messages. Placeholder names: rename once the classes
// are known.
#include <vector>

#include <nn/os.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_2771620.h"

// The abstract node on Unk_2399590 that 74 functions store the vtable of:
// a reference to a handle (+0x290), a count (+0x298, 1 to start with) and a
// flag its constructor takes. Its destructor is inline (its out-of-line copy
// is 0x71005ec610), its slot 8 pure. vf7 is the key function: its vtable,
// its D0 (a trap, the class being abstract) and their thunks are this TU's.
// Its constructors are in Unk_5d5470.cpp.
// What Unk_2399708's constructor takes its reference from (its slot 4).
class Unk_2399708_Arg;

// What a node's argument starts with (the first word of Unk_2399590_Arg,
// which its header doesn't name yet): slot 0 gives the entry of a node's
// index (+0x298), whose +0x8 the node tests.
struct Unk_2399708_Entry {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_2399708_Entry, field_8, 0x8);

class Unk_2399708_Entries {
public:
    virtual Unk_2399708_Entry* vf0(u32 index);
};

// 0x71005d2760 (not decompiled yet): counts one more of the node's parents
// as run, and returns whether all of them have.
bool Unk_5d2760(Unk_2399590* node, Unk_2399590_Arg* arg);
// 0x71005d4e50 (not decompiled yet): runs the node in what it's registered
// with.
void Unk_5d4e50(void* registry, Unk_2399590* node, Unk_2399590_Arg* arg);

class Unk_2399708 : public Unk_2399590 {
public:
    // 0x71005d5470 (Unk_5d5470.cpp).
    explicit Unk_2399708(void* registry);
    // 0x71005d54c0 (Unk_5d5470.cpp).
    Unk_2399708(Unk_2399708_Arg* arg, bool flag);

    // Out of line: 0x71005eca40.
    static const Unk_239a418_Type* Unk_GetType();

    void vf7(Unk_2399590_Arg* arg) override;
    // 0x71005d5870 (a type-getter TU's copy).
    const Unk_239a418_Type* vf_type() override;
    virtual void vf8(Unk_2399590_Arg* arg) = 0;

    void Unk_5d55f0(Unk_2399590_Arg* arg);

    Unk_239a418_Ref<Unk_239a418_Handle> field_290;
    u32 field_298 = 1;
    bool field_29c;
};
static_assert(sizeof(Unk_2399708) == 0x2a0, "Unk_2399708");
static_assert(__builtin_offsetof(Unk_2399708, field_290) == 0x290, "Unk_2399708::field_290");
static_assert(__builtin_offsetof(Unk_2399708, field_298) == 0x298, "Unk_2399708::field_298");
static_assert(__builtin_offsetof(Unk_2399708, field_29c) == 0x29c, "Unk_2399708::field_29c");

// What a node's handle is to, as its lock sees it: a gflib3 object through
// its two interfaces (+0x48 and +0x50 of Unk_239a418), the reference holding
// the first.
class Unk_2399708_Object : public Unk_239a458, public Unk_239a498 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_239a418_GetType(); }
};

// 0x71005d55f0: runs the node's first group of callables and slot 8, unless
// the flag is set and its handle's object is gone.
void Unk_2399708::Unk_5d55f0(Unk_2399590_Arg* arg) {
    Unk_239a418_Ref<Unk_2399708_Object> object = field_290.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_2399708_Object>(field_290.m_ptr)
                                                     : Unk_239a418_Ref<Unk_2399708_Object>();
    if (!field_29c || object.m_ptr != nullptr) {
        field_168.Unk_5d2a90(arg);
        vf8(arg);
    }
}

// 0x71005d57d0
void Unk_2399708::vf7(Unk_2399590_Arg* arg) {
    if ((field_130 & 1) && static_cast<u32>(field_138) == 0) {
        Unk_2399708_Entries* entries = *reinterpret_cast<Unk_2399708_Entries**>(arg->_0);
        if (entries->vf0(field_298)->field_8 != nullptr) {
            if (Unk_5d2760(this, arg))
                Unk_5d4e50(field_160, this, arg);
            return;
        }
    }
    Unk_2399590::vf7(arg);
}

// 0x71005d4350 (not decompiled yet): marks what a node is registered with
// as run (+0x160), and goes on if it's waiting for that (+0x161).
void Unk_5d4350(void* registry);

// A node on Unk_2399708 (vtable 0x7102399658) whose slot 8 runs what it's
// registered with. Its destructor is implicit: its D2 is Unk_2399708's.
// vf_type is the key function: its vtable, its D0 and the destructor thunks
// are this TU's.
// claims Unk_2399648
class Unk_2399648 : public Unk_2399708 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    explicit Unk_2399648(void* registry);

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;
};
static_assert(sizeof(Unk_2399648) == 0x2a0, "Unk_2399648");

// 0x71005d50e0
Unk_2399648::Unk_2399648(void* registry) : Unk_2399708(registry) {
    field_130 |= 0x20;
    field_298 = 0;
}

// 0x71005d5130
void Unk_2399648::vf8(Unk_2399590_Arg*) {
    Unk_5d4350(field_160);
}

// 0x71005d51a0, thunks 0x71005d52d0 (+0x48) and 0x71005d5340 (+0x50); with
// the vtable, the D0 0x71005d5140 and the destructor thunks 0x71005d5210,
// 0x71005d5270 (+0x48), 0x71005d53b0 and 0x71005d5410 (+0x50).
const Unk_239a418_Type* Unk_2399648::vf_type() {
    return Unk_GetType();
}

// A callable, the shape of Unk_2399590_Callable: what calls it (+0x0) and
// its manager (+0x8), which disposes of the storage (+0x20). It starts
// empty; going, it zeroes the four words first.
class Unk_2399928_Callable {
public:
    Unk_2399928_Callable() : field_0(nullptr), field_8(nullptr), field_10(0), field_18(0) {}
    ~Unk_2399928_Callable() {
        if (void (*manager)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = nullptr;
            manager(field_20);
        }
    }

    void (*field_0)(void*, Unk_2399590_Arg*);
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_2399928_Callable) == 0x80, "Unk_2399928_Callable");

class Unk_2399928 : public Unk_2399708 {
public:
    Unk_2399928(Unk_2399708_Arg* arg, bool flag);
    ~Unk_2399928() override;

    // 0x71005d7870 (a type-getter TU's copy).
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    Unk_2399928_Callable field_2a0;
};
static_assert(sizeof(Unk_2399928) == 0x320, "Unk_2399928");
static_assert(__builtin_offsetof(Unk_2399928, field_2a0) == 0x2a0, "Unk_2399928::field_2a0");

// 0x71005d7670
Unk_2399928::Unk_2399928(Unk_2399708_Arg* arg, bool flag) : Unk_2399708(arg, flag) {}

// 0x71005d7730: runs the callable, if it holds one.
void Unk_2399928::vf8(Unk_2399590_Arg* arg) {
    if (field_2a0.field_0)
        field_2a0.field_0(field_2a0.field_20, arg);
}

// 0x71005d7750, 0x71005d77e0 (D0), thunks 0x71005d78e0/0x71005d7980 (+0x48)
// and 0x71005d7b00/0x71005d7ba0 (+0x50).
Unk_2399928::~Unk_2399928() {}

// A listener: run through its slot 1.
class Unk_5d7c40_Listener {
public:
    virtual void vf0();
    virtual void vf1();
};

// A list of listeners, added to under a lock (+0x90) by 0x71005ed5e0.
struct Unk_5d7c40_List {
    // Runs its listeners.
    void Run() {
        for (Unk_5d7c40_Listener* listener : field_60)
            listener->vf1();
    }

    u8 _0[0x60];
    std::vector<Unk_5d7c40_Listener*, Unk_2771620_Allocator<Unk_5d7c40_Listener*>> field_60;
};
PKMN_OFFSET_ASSERT(Unk_5d7c40_List, field_60, 0x60);

// 0x71005ed5e0 (not decompiled yet): adds a listener to the list.
void Unk_5ed5e0(Unk_5d7c40_List* list, Unk_5d7c40_Listener* listener);

// What holds five lists of listeners, for five of the applet's notification
// messages.
struct Unk_5d7c40_Self {
    u8 _0[0x50];
    Unk_5d7c40_List* field_50[5];
};
PKMN_OFFSET_ASSERT(Unk_5d7c40_Self, field_50, 0x50);

namespace nn {
namespace oe {
bool TryPopNotificationMessage(u32* message);
}  // namespace oe
}  // namespace nn

// 0x71005d7c40: adds a listener to one of the lists.
void Unk_5d7c40(Unk_5d7c40_Self* self, s32 index, Unk_5d7c40_Listener* listener) {
    Unk_5ed5e0(self->field_50[index], listener);
}

// 0x71005d7c50: takes the applet's next notification message, if there is
// one, and runs the listeners of its list (messages 15, 16, 30, 31 and 4, in
// that order in the object).
void Unk_5d7c50(Unk_5d7c40_Self* self) {
    u32 message;
    if (!nn::oe::TryPopNotificationMessage(&message))
        return;
    switch (message) {
        case 4:
            self->field_50[4]->Run();
            break;
        case 15:
            self->field_50[0]->Run();
            break;
        case 16:
            self->field_50[1]->Run();
            break;
        case 30:
            self->field_50[2]->Run();
            break;
        case 31:
            self->field_50[3]->Run();
            break;
    }
}
