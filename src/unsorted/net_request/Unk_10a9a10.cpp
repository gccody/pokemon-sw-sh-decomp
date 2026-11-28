// Scope: common
// A request step base (vtable 0x7102411650), the step derived from it
// (vtable 0x71024115e0), and the object the step makes and waits on (vtable
// 0x7102411510, on gflib3's reference-counted object), whose +0x60 interface
// is told the result. The same shape as src/unsorted/net_request/Unk_10a5af0.cpp:
// the step locks the handle at +0x28, makes the object from the locked
// owner's allocator, hands a weak reference to the object's interface to the
// network system, and reads the result the interface was given. Here the
// system is given the reference itself (no connection, no begin/end calls),
// the interface is told a flag through its slot 0, and the step's target gets
// an empty code when it failed. The object's destructors and type getter are
// in src/unsorted/virtual/Unk_10a9dc0.cpp, its factory in
// src/gflib3/families/Unk_1085320.cpp, the steps' simple getters in
// src/unsorted/virtual/Unk_10a9d90.cpp (named after the derived step, though
// the base's vtable has them too). Placeholder names: rename and move once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_10786c0.h"

// src/gflib3/Unk_New.h, instantiated in src/gflib3/families/Unk_1085320.cpp
// (declared here: its inline body would be inlined).
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10aa470.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// What the step's handle at +0x28 refers to: the allocator the object is made
// from, a value the system is given, and the flag the object's interface sets.
class Unk_240fb18 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u32 field_68;
    bool field_6c;
};
PKMN_OFFSET_ASSERT(Unk_240fb18, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240fb18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240fb18, field_6c, 0x6c);

// The interface at +0x60 of the object: what it is told when the work is done.
class Unk_24115b8 {
public:
    virtual void vf0(bool value);
};

// What the network system (gflib3) is given: a weak reference to what it
// tells, and the interface to tell.
struct Unk_6a4c60_Arg {
    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    Unk_24115b8* field_8;
};

// Whether the work is done, and whether it went well.
struct Unk_2411500_State {
    u8 field_0;
    u8 field_1;
};

class Unk_2411500 : public Unk_239a418, public Unk_24115b8 {
public:
    // 0x71010a9dc0 (D2), 0x71010a9e50 (D0), in src/unsorted/virtual/Unk_10a9dc0.cpp
    ~Unk_2411500() override;
    void vf0(bool value) override;

    Unk_2411500_State GetState() const { return field_68; }
    // What the system is given to tell it: a weak reference to it, and its
    // interface.
    Unk_6a4c60_Arg GetListener() {
        Unk_24115b8* listener = this;
        Unk_239a418_Ref<Unk_239a418_Handle> handle = static_cast<Unk_239a418*>(this)->vf2();
        return {Unk_239a418_Ref2<Unk_239a418_Handle>(handle.m_ptr), listener};
    }

    // Read and written whole: the step loads both flags at once.
    Unk_2411500_State field_68;
    // A weak reference to the owner.
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
};
static_assert(sizeof(Unk_2411500) == 0x78, "Unk_2411500");
PKMN_OFFSET_ASSERT(Unk_2411500, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2411500, field_70, 0x70);

// What the step's target is called with: slot 0 when it's done, slot 1 when
// it failed (with a code, if there is one).
class Unk_10a9a10_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_10786c0_Optional<u32> result);
};

// The network system (gflib3).
struct Unk_6a42c0;

extern Unk_6a42c0* Unk_2778bf8;

void Unk_6a4c60(Unk_6a42c0* self, Unk_6a4c60_Arg arg);
bool Unk_6a4d60(Unk_6a42c0* self, u32 value);

class Unk_2411640 {
public:
    virtual ~Unk_2411640();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10a9a10_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10a9a10_Callable* field_20;
    // A weak reference to the owner the object is made for.
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
PKMN_OFFSET_ASSERT(Unk_2411640, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2411640, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2411640, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2411640, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2411640, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2411640, field_28, 0x28);
static_assert(sizeof(Unk_2411640) == 0x30, "Unk_2411640");

class Unk_24115d0 final : public Unk_2411640 {
public:
    ~Unk_24115d0() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10a9a10_Callable* vf11() override;

    Unk_10a9a10_Callable field_30;
    Unk_239a418_Ref<Unk_2411500> field_38;
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_24115d0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24115d0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24115d0, field_40, 0x40);

// 0x71010a9a10, its thunk from +0x60 0x71010a9a70
void Unk_2411500::vf0(bool value) {
    Unk_239a418_Ref<Unk_240fb18> owner = Unk_Lock<Unk_240fb18>(field_70.m_ptr);
    owner.m_ptr->field_6c = value;
    field_68 = {1, 1};
}

// 0x71010a9ad0
// NON_MATCHING: block layout. The original releases the owner on its own
// path when the allocator is missing (straight from the register, without
// clearing the slot); here that path shares the release of the other two
// exits. Same instructions otherwise.
bool Unk_24115d0::vf2() {
    Unk_10a9a10_Callable* target = vf11();
    switch (field_14) {
        case 0: {
            Unk_6a42c0* system = Unk_2778bf8;
            if (system == nullptr) {
                field_14 = 2;
                break;
            }
            Unk_239a418_Ref<Unk_240fb18> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_240fb18>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_240fb18>();
            if (owner.m_ptr == nullptr) {
                field_14 = 2;
                break;
            }
            if (owner.m_ptr->field_60 == nullptr) {
                field_14 = 2;
                break;
            }
            // The factory's instance takes the handle as a reference to an
            // object (src/gflib3/families/Unk_1085320.cpp).
            Unk_2411500* object =
                Unk_New().Create<Unk_2411500, const Unk_239a418_Ref<Unk_239a418>&>(
                    owner.m_ptr->field_60,
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_28));
            {
                Unk_239a418_Ref<Unk_2411500> ref(object);
                if (field_38.m_ptr != nullptr) {
                    static_cast<Unk_239a458*>(field_38.m_ptr)->vf5();
                    field_38.m_ptr = nullptr;
                }
                field_38.m_ptr = ref.Release();
            }
            if (object == nullptr) {
                field_14 = 2;
                break;
            }
            Unk_6a4c60(system, object->GetListener());
            field_14 = Unk_6a4d60(system, owner.m_ptr->field_68) ? 1 : 2;
            break;
        }
        case 1: {
            Unk_2411500_State state = field_38.m_ptr->GetState();
            if (state.field_0) {
                field_40 = state.field_1;
                field_14 = 2;
            }
            break;
        }
        case 2:
            Unk_6a4c60(Unk_2778bf8,
                       Unk_6a4c60_Arg{Unk_239a418_Ref2<Unk_239a418_Handle>(nullptr), nullptr});
            if (field_40)
                target->vf0();
            else
                target->vf1(Unk_10786c0_Optional<u32>());
            return true;
    }
    return false;
}

// 0x71010a9d50
Unk_10a9a10_Callable* Unk_24115d0::vf11() {
    Unk_10a9a10_Callable* target = Unk_2411640::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x71010aa230 (D2), 0x71010aa2c0 (D0)
Unk_24115d0::~Unk_24115d0() = default;

// 0x71010aa350
void Unk_2411640::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010aa3d0 (D2), 0x71010aa430 (D0, a trap: the class is abstract)
Unk_2411640::~Unk_2411640() = default;

// 0x71010aa440
Unk_10a9a10_Callable* Unk_2411640::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
