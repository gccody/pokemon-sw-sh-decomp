// Scope: common
// A request step (Unk_2413590, on an abstract base, Unk_2413638) that makes a
// gflib3 object (Unk_2413498) to hear the result, hands the session its weak
// reference and waits for it; the shape of src/unsorted/net_request/Unk_10c49f0.cpp,
// without a value sent. src/unsorted/virtual/Unk_10c23e0.cpp writes the
// accessors the steps' vtables share (under Unk_2413590's name) and the empty
// slots of the interfaces, src/unsorted/virtual/Unk_10c2410.cpp the object's
// destructors, src/gflib3/families/Unk_1085320.cpp its factory.
// Placeholder classes, named after their vtables.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10c2b10.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

struct Unk_15bbd10_arg1;

extern u64 Unk_24ba150;
// 0x710104c0e0 (it doesn't use the object)
void Unk_104c0e0(u64 self, const Unk_15bbd10_arg1& value);

// The object the step's owner is: the allocator the step makes its object
// with (+0x60) and what the object hands it (+0x68).
class Unk_24132c0 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24132c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24132c0, field_68, 0x68);

// What the object heard: whether it's done, and whether it went well.
struct Unk_10c1fd0_Result {
    u8 m_done;
    u8 m_ok;
};

// The interface the session tells (at +0x60 of Unk_2413498, vtable
// 0x7102413568; at +0x60 of src/unsorted/net_request/Unk_10c49f0.cpp's
// Unk_2413960 too, whose name for it Unk_6a5940's takes). The slots the object
// overrides are named after the primary vtable's slots they get.
class Unk_2413a20 {
public:
    virtual void vf0();
    virtual void vf7(u64 value);
    virtual void vf1();
    virtual void vf8(const Unk_15bbd10_arg1& value);
    virtual void vf4();
};

// What hears the result (vtable 0x71024134a8), on gflib3's object.
class Unk_2413498 : public Unk_239a418, public Unk_2413a20 {
public:
    // 0x71010c2410 (src/unsorted/virtual/Unk_10c2410.cpp)
    ~Unk_2413498() override;

    void vf7(u64 value) override;
    void vf8(const Unk_15bbd10_arg1& value) override;

    Unk_10c1fd0_Result Unk_GetResult() const { return field_70; }

    // The owner's handle: what the object tells.
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    Unk_10c1fd0_Result field_70;
};
PKMN_OFFSET_ASSERT(Unk_2413498, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2413498, field_70, 0x70);
PKMN_SIZE_ASSERT(Unk_2413498, 0x78);

// 0x71010c1fd0 (its thunk: 0x71010c2040)
void Unk_2413498::vf7(u64 value) {
    {
        Unk_239a418_Ref<Unk_24132c0> owner = field_68.m_ptr != nullptr
                                                 ? Unk_Lock<Unk_24132c0>(field_68.m_ptr)
                                                 : Unk_239a418_Ref<Unk_24132c0>();
        owner.m_ptr->field_68 = value;
    }
    field_70.m_done = 1;
    field_70.m_ok = 1;
}

// 0x71010c20b0 (its thunk: 0x71010c20f0)
void Unk_2413498::vf8(const Unk_15bbd10_arg1& value) {
    Unk_104c0e0(Unk_24ba150, value);
    field_70.m_done = 1;
    field_70.m_ok = 0;
}

// Its factory: 0x71010c2ce0, instantiated in src/gflib3/families/Unk_1085320.cpp
// (with the constructor, which takes the owner's handle).
template <>
Unk_2413498* Unk_New::Create<Unk_2413498, const Unk_239a418_Ref<Unk_239a418>&>(
    Unk_239a418_Allocator* allocator,
    const Unk_239a418_Ref<Unk_239a418>& handle);

// An object it doesn't keep alive: the handle it counts in, and the object.
// Null once the handle's count is down to zero (as in Unk_10c49f0.cpp, whose
// name Unk_6a5940's takes).
template <class T>
struct Unk_10c49f0_Weak {
    Unk_10c49f0_Weak() : m_ptr(nullptr) {}
    Unk_10c49f0_Weak(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, T* ptr)
        : m_handle(handle), m_ptr(ptr) {}

    T* Get() const {
        if (m_handle.m_ptr == nullptr)
            return nullptr;
        if (m_handle.m_ptr->field_54.load() == 0)
            return nullptr;
        return m_ptr;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    T* m_ptr;
};

// A flag the listener may set, cleared when it goes.
struct Unk_10c1fd0_Flag {
    Unk_10c1fd0_Flag() : m_set(false) {}
    ~Unk_10c1fd0_Flag() {
        if (m_set)
            m_set = false;
    }

    bool m_set;
};

// What a step tells when it's done (vf0 or vf1).
class Unk_10c1fd0_Listener {
public:
    virtual void vf0();
    virtual void vf1(Unk_10c1fd0_Flag flag);
};

// vtable 0x7102413648 (abstract: slots 2 and 3 are pure).
class Unk_2413638 {
public:
    // 0x71010c2a70 (its D0, 0x71010c2ad0, traps: the class is abstract)
    virtual ~Unk_2413638();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10c1fd0_Listener* vf11();

    u64 field_8;
    u8 field_10;
    u32 field_14;
    Unk_10c49f0_Weak<Unk_10c1fd0_Listener> field_18;
    // The owner's handle (what the object is made with).
    Unk_239a418_Ref<Unk_239a418> field_28;
    // The listener told when there's no other. Here, not in the derived step:
    // that one's second base is at +0x38.
    Unk_10c1fd0_Listener field_30;
};
PKMN_OFFSET_ASSERT(Unk_2413638, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2413638, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2413638, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2413638, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_2413638, 0x38);

Unk_2413638::~Unk_2413638() = default;

// 0x71010c29d0
void Unk_2413638::vf4() {
    field_18 = Unk_10c49f0_Weak<Unk_10c1fd0_Listener>();
}

// 0x71010c2ae0
Unk_10c1fd0_Listener* Unk_2413638::vf11() {
    return field_18.Get();
}

struct Unk_6a42c0;
extern Unk_6a42c0* Unk_2778bf8;
// 0x71006a4240
bool Unk_6a4240(Unk_6a42c0* self);
// 0x71006a42c0
u64 Unk_6a42c0_getFieldd0(const Unk_6a42c0* self);
// 0x71006a42d0
void Unk_6a42d0(Unk_6a42c0* self);
// 0x71006a5940: keeps the weak reference.
void Unk_6a5940(u64 self, Unk_10c49f0_Weak<Unk_2413a20> listener);
// 0x71006a5bd0
bool Unk_6a5bd0(u64 self);

// The interface with slots 1 and 3 empty (vtable 0x7102413610, at +0x38 of
// the step; written by src/unsorted/virtual/Unk_10c23e0.cpp): the step's
// vtable has no slots of its own for them.
class Unk_2413600 : public Unk_2413a20 {
public:
    void vf7(u64 value) override;
    void vf8(const Unk_15bbd10_arg1& value) override;
};

// vtable 0x71024135a0.
class Unk_2413590 : public Unk_2413638, public Unk_2413600 {
public:
    // 0x71010c28b0 (D0: 0x71010c2940)
    ~Unk_2413590() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10c1fd0_Listener* vf11() override;

    Unk_239a418_Ref<Unk_2413498> field_40;
    bool field_48;
};
PKMN_OFFSET_ASSERT(Unk_2413590, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2413590, field_48, 0x48);
PKMN_SIZE_ASSERT(Unk_2413590, 0x50);

Unk_2413590::~Unk_2413590() {}

// 0x71010c23a0
Unk_10c1fd0_Listener* Unk_2413590::vf11() {
    Unk_10c1fd0_Listener* listener = Unk_2413638::vf11();
    return listener != nullptr ? listener : &field_30;
}

// 0x71010c2130: the step's update. 0: make the object, give the session its
// weak reference and send the request; 1: wait for the object's result; 2: tell
// the listener.
// NON_MATCHING: registers only, at the weak reference (as in Unk_10c49f0.cpp's
// and Unk_10a30a0.cpp's steps): the original keeps the handle's +0x48
// interface pointer in a register (x22) for both of its copies and the
// object's in x23; this computes the pointer again for the second copy and
// swaps the two. The instructions, stack slots and flag are the same.
bool Unk_2413590::vf2() {
    Unk_10c1fd0_Listener* listener = Unk_2413590::vf11();
    switch (field_14) {
        case 0: {
            Unk_6a42c0* system = Unk_2778bf8;
            field_48 = Unk_6a4240(system);
            if (!field_48) {
                field_14 = 2;
                return false;
            }
            u64 session = Unk_6a42c0_getFieldd0(system);
            const Unk_239a418_Ref<Unk_239a418>& handle = field_28;
            field_40 = Unk_239a418_Ref<Unk_2413498>(Unk_New().Create<Unk_2413498>(
                Unk_Lock<Unk_24132c0>(reinterpret_cast<Unk_239a418_Handle*>(field_28.m_ptr))
                    .m_ptr->field_60,
                handle));
            Unk_2413498* object = field_40.m_ptr;
            Unk_10c49f0_Weak<Unk_2413a20> weak(object != nullptr
                                                   ? static_cast<Unk_239a418*>(object)->vf2()
                                                   : Unk_239a418_Ref<Unk_239a418_Handle>(),
                                               object);
            Unk_6a5940(session, weak);
            field_14 = Unk_6a5bd0(session) ? 1 : 2;
            return false;
        }
        case 1:
            if (field_40.m_ptr->Unk_GetResult().m_done)
                field_14 = 2;
            return false;
        case 2:
            if (field_48)
                Unk_6a42d0(Unk_2778bf8);
            if (field_40.m_ptr->Unk_GetResult().m_ok) {
                listener->vf0();
            } else {
                listener->vf1(Unk_10c1fd0_Flag());
            }
            return true;
    }
    return false;
}
