// Scope: common
// A net_request step base (Unk_2417480) and the step on it (Unk_24173f0): its
// vf2 makes a gflib3 object (Unk_24172f0, src/unsorted/Unk_10f0700.cpp) to hear
// the result, hands the session its weak reference and sends a request with the
// owner's value. src/unsorted/virtual writes the accessors their vtables share.
// Placeholder names (classes after their vtables): rename them once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_109fbe0.h"

// src/gflib3/Unk_New.h, instantiated in src/gflib3/families/Unk_1085320.cpp
// (declared here: its inline body would be inlined).
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

// The object a weak handle refers to (src/gflib3/Unk_Lock.h, instantiated in
// src/unsorted/locks/Unk_10f1430.cpp).
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// What the step's handle at +0x28 refers to: the allocator the object is made
// from, and the value the request is given.
class Unk_2416f50 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2416f50, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2416f50, field_68, 0x68);

// Whether the work is done, and whether it went well. The step reads it whole
// (one 16-bit load), as a getter's return value.
struct Unk_24172f0_State {
    u8 field_0;
    u8 field_1;
};

// The interface at +0x60 of the object.
class Unk_24175b0 {
public:
    virtual void vf0();
};

// What hears the result (src/unsorted/Unk_10f0700.cpp).
class Unk_24172f0 : public Unk_239a418, public Unk_24175b0 {
public:
    Unk_24172f0_State GetState() const { return field_68; }

    Unk_24172f0_State field_68;
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_24172f0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24172f0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24172f0, field_78, 0x78);

// An object it doesn't keep alive: the handle it counts in, and the object
// (src/unsorted/net_request/Unk_10f17b0.cpp).
template <class T>
struct Unk_10f17b0_Weak {
    // To `object`, as `ptr` (one of its interfaces).
    Unk_10f17b0_Weak(Unk_239a418* object, T* ptr)
        : m_handle(Unk_239a418_HoldHandle<Unk_239a418_Ref<Unk_239a418_Handle>>(object)),
          m_ptr(ptr) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    T* m_ptr;
};

// The network system (gflib3): its getters take it as these.
struct Unk_6a43a0;
struct Unk_6a4d30;

struct Unk_6a4d30_Value {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6a4d30_Value, field_10, 0x10);

// What the requests are built on: the flag is cleared ahead of the derived
// class's vptr store.
class Unk_2417460_Base {
public:
    Unk_2417460_Base() : field_8(0) {}
    virtual void vf0();
    virtual void vf1();

    u8 field_8;
};

// The request (vtable 0x7102417460).
class Unk_2417460 : public Unk_2417460_Base {
public:
    void vf1() override;

    u64 field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2417460, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2417460, field_18, 0x18);

extern Unk_6a43a0* Unk_2778bf8;

bool Unk_6a4320(Unk_6a43a0* self);
u64 Unk_6a43a0_getFieldd8(const Unk_6a43a0* self);
bool Unk_6a43b0(Unk_6a43a0* self);
const Unk_6a4d30_Value* Unk_6a4d30_get(const Unk_6a4d30* self);
// Keeps the weak reference.
void Unk_6a6530(u64 self, Unk_10f17b0_Weak<Unk_24175b0> listener);
bool Unk_6a67c0(void* self, u64 request);

// A request step base (vtable 0x7102417480), and the steps derived from it.
class Unk_2417480 {
public:
    virtual ~Unk_2417480();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_109fbe0_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_109fbe0_Callable* field_20;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
static_assert(sizeof(Unk_2417480) == 0x30, "Unk_2417480");
PKMN_OFFSET_ASSERT(Unk_2417480, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2417480, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2417480, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2417480, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2417480, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2417480, field_28, 0x28);

// A step (vtable 0x71024173f0).
class Unk_24173f0 final : public Unk_2417480 {
public:
    ~Unk_24173f0() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109fbe0_Callable* vf11() override;

    Unk_109fbe0_Callable field_30;
    Unk_239a418_Ref<Unk_24172f0> field_38;
    bool field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_24173f0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24173f0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24173f0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24173f0, field_41, 0x41);

// 0x71010f1390 (D2), 0x71010f13f0 (D0, a trap: the class is abstract)
Unk_2417480::~Unk_2417480() = default;

// 0x71010f1300
void Unk_2417480::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010f1400
Unk_109fbe0_Callable* Unk_2417480::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}

// 0x71010f11e0 (D2), 0x71010f1270 (D0)
Unk_24173f0::~Unk_24173f0() = default;

// 0x71010f0cc0
Unk_109fbe0_Callable* Unk_24173f0::vf11() {
    Unk_109fbe0_Callable* target = Unk_2417480::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x71010f09c0: the step's update. 0: make the object, give the session its
// weak reference and send the request; 1: wait for the object's result; 2: tell
// the target.
bool Unk_24173f0::vf2() {
    Unk_109fbe0_Callable* target = vf11();
    switch (field_14) {
        case 0: {
            Unk_6a43a0* system = Unk_2778bf8;
            field_40 = Unk_6a4320(system);
            if (!field_40) {
                field_14 = 2;
                return false;
            }
            Unk_239a418_Ref<Unk_2416f50> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_2416f50>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_2416f50>();
            if (owner.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            if (owner.m_ptr->field_60 == nullptr) {
                field_14 = 2;
                return false;
            }
            if (owner.m_ptr->field_68 > 0x10) {
                field_14 = 2;
                return false;
            }
            u64 session = Unk_6a43a0_getFieldd8(system);
            u64 value = Unk_6a4d30_get(reinterpret_cast<const Unk_6a4d30*>(system))->field_10;
            field_38 = Unk_239a418_Ref<Unk_24172f0>(
                Unk_New().Create<Unk_24172f0, const Unk_239a418_Ref<Unk_239a418>&>(
                    owner.m_ptr->field_60,
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_28)));
            if (field_38.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_24172f0* object = field_38.m_ptr;
            Unk_24175b0* heard = object;
            Unk_10f17b0_Weak<Unk_24175b0> weak(object, heard);
            Unk_6a6530(session, weak);
            Unk_2417460 request;
            request.field_18 = owner.m_ptr->field_68;
            request.field_10 = value;
            field_14 = Unk_6a67c0(reinterpret_cast<void*>(session), reinterpret_cast<u64>(&request))
                           ? 1
                           : 2;
            return false;
        }
        case 1: {
            Unk_24172f0_State state = field_38.m_ptr->GetState();
            if (state.field_0) {
                field_41 = state.field_1;
                field_14 = 2;
            }
            return false;
        }
        case 2:
            if (field_40)
                Unk_6a43b0(Unk_2778bf8);
            if (field_41) {
                target->vf0();
            } else {
                Unk_109fbe0_Error error = {
                    1, field_38.m_ptr != nullptr ? field_38.m_ptr->field_78 : 0};
                target->vf1(error);
            }
            return true;
    }
    return false;
}
