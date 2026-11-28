// Scope: common
// A request step base (vtable 0x7102410da0), the step derived from it
// (vtable 0x7102410d30), and the object the step makes and waits on (vtable
// 0x7102410c28, on gflib3's reference-counted object), whose +0x60 interface
// is told the result. The same shape as src/unsorted/net_request/Unk_10a30a0.cpp:
// the step locks the handle at +0x28, makes the object from the locked
// owner's allocator, hands a weak reference to the object's interface on,
// and reads the result the interface was given (done, ok, a code). Here the
// interface is told through its slot 3 (not 1), the owner's value is another
// type, and the connection is started by another function. The object's type
// getter is in src/unsorted/types/Unk_10a6100.cpp, its factory in
// src/gflib3/families/Unk_1085320.cpp, the steps' simple getters in
// src/unsorted/virtual/Unk_10a5fb0.cpp. Placeholder names: rename and move
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_15bbc70;

// src/gflib3/Unk_New.h, instantiated in src/gflib3/families/Unk_1085320.cpp
// (declared here: its inline body would be inlined).
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10a6690.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

bool Unk_15bbc70_check(const Unk_15bbc70* self, const u32* value);

// What the owner keeps at +0x70 and the object's interface is given: copied
// whole (0x71015a7d00, a copy assignment: a byte at +0x8, a word at +0xc and
// two ranges at +0x10 and +0x28). Its size isn't known.
struct Unk_240ea28_Value {
    u8 _0[0x40];
};

Unk_240ea28_Value* Unk_15a7d00(Unk_240ea28_Value* self, const Unk_240ea28_Value* other);

// What the step's handle at +0x28 refers to: the allocator the object is made
// from, a value the connection is given, and the value the result goes to.
class Unk_240ea28 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u32 field_68;
    u8 _6c[0x4];
    Unk_240ea28_Value field_70;
};
PKMN_OFFSET_ASSERT(Unk_240ea28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240ea28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240ea28, field_70, 0x70);

// The interface at +0x60 of the object: what it is told when the work is
// done (slots 3 and 5). The other slots' parameters aren't known.
class Unk_24108a8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Unk_240ea28_Value* value);
    virtual void vf4();
    virtual void vf5(const Unk_15bbc70* result);
    virtual void vf6();
};

// Whether the work is done, and whether it went well.
struct Unk_2410c28_State {
    u8 field_0;
    u8 field_1;
};

class Unk_2410c28 : public Unk_239a418, public Unk_24108a8 {
public:
    // 0x71010a5fe0 (D2), 0x71010a6070 (D0)
    ~Unk_2410c28() override;
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    // 0x71010a6100 (src/unsorted/types/Unk_10a6100.cpp)
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // The interface's slots 3 and 5 (the object's own vf3 and vf5 stay
    // visible).
    using Unk_239a418::vf3;
    using Unk_239a418::vf5;
    void vf3(const Unk_240ea28_Value* value) override;
    void vf5(const Unk_15bbc70* result) override;

    Unk_2410c28_State GetState() const { return field_68; }
    // A weak reference to it, made only when it has a handle: the null
    // reference is a constant, so the caller keeps whether it holds one in a
    // flag instead of testing the pointer again.
    Unk_239a418_Ref2<Unk_239a418_Handle> GetHandle() {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = static_cast<Unk_239a418*>(this)->vf2();
        return handle.m_ptr != nullptr ? Unk_239a418_Ref2<Unk_239a418_Handle>(handle.m_ptr)
                                       : Unk_239a418_Ref2<Unk_239a418_Handle>(nullptr);
    }

    // Read and written whole: the step loads both flags at once.
    Unk_2410c28_State field_68;
    // A weak reference to the owner.
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
    u32 field_78;
};
static_assert(sizeof(Unk_2410c28) == 0x80, "Unk_2410c28");
PKMN_OFFSET_ASSERT(Unk_2410c28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2410c28, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2410c28, field_78, 0x78);

// What the step's target is told when it fails: a kind and a code.
struct Unk_10a5af0_Error {
    u32 field_0;
    u32 field_4;
};

// What the steps call: slot 0 when it's done, slot 1 when it failed.
class Unk_10a5af0_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_10a5af0_Error error);
};

// The network system (gflib3) and its connection.
struct Unk_6a41e0;
struct Unk_6a9270;

// What the connection is given: a weak reference to what it tells.
struct Unk_6a96f0_Arg {
    Unk_6a96f0_Arg(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle, Unk_24108a8* target)
        : field_0(handle), field_8(target) {}

    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    Unk_24108a8* field_8;
};

extern Unk_6a41e0* Unk_2778bf8;

bool Unk_6a4160(Unk_6a41e0* self);
bool Unk_6a41f0(Unk_6a41e0* self);
Unk_6a9270* Unk_6a41e0_getFieldc8(const Unk_6a41e0* self);
void Unk_6a96f0(Unk_6a9270* self, Unk_6a96f0_Arg arg);
bool Unk_6a9de0(Unk_6a9270* self, u32 value);

class Unk_2410da0 {
public:
    virtual ~Unk_2410da0();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10a5af0_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10a5af0_Callable* field_20;
    // A weak reference to the owner the object is made for.
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
PKMN_OFFSET_ASSERT(Unk_2410da0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2410da0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2410da0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2410da0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2410da0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2410da0, field_28, 0x28);
static_assert(sizeof(Unk_2410da0) == 0x30, "Unk_2410da0");

class Unk_2410d30 final : public Unk_2410da0 {
public:
    ~Unk_2410d30() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10a5af0_Callable* vf11() override;

    Unk_10a5af0_Callable field_30;
    Unk_239a418_Ref<Unk_2410c28> field_38;
    bool field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_2410d30, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2410d30, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2410d30, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2410d30, field_41, 0x41);

// 0x71010a5af0, its thunk from +0x60 0x71010a5b80
void Unk_2410c28::vf3(const Unk_240ea28_Value* value) {
    if (value == nullptr) {
        field_68 = {1, 0};
        return;
    }
    {
        Unk_239a418_Ref<Unk_240ea28> owner = field_70.m_ptr != nullptr
                                                 ? Unk_Lock<Unk_240ea28>(field_70.m_ptr)
                                                 : Unk_239a418_Ref<Unk_240ea28>();
        Unk_15a7d00(&owner.m_ptr->field_70, value);
        field_68 = {1, 1};
    }
}

// 0x71010a5c10, its thunk from +0x60 0x71010a5c60
void Unk_2410c28::vf5(const Unk_15bbc70* result) {
    u32 code = 0x80740017;
    field_78 = Unk_15bbc70_check(result, &code);
    field_68 = {1, 0};
}

// 0x71010a5fe0 (D2), 0x71010a6070 (D0), their thunks from +0x48 0x71010a61f0
// (D1), 0x71010a6280 (D0) and from +0x50 0x71010a6330 (D1), 0x71010a63c0
// (D0); the type getter's thunks from +0x48 0x71010a6310 and from +0x50
// 0x71010a6320 (emitted with the vtable)
Unk_2410c28::~Unk_2410c28() {}

// 0x71010a5cb0
bool Unk_2410d30::vf2() {
    Unk_10a5af0_Callable* target = vf11();
    bool done = false;
    switch (field_14) {
        case 0: {
            Unk_6a41e0* system = Unk_2778bf8;
            field_40 = Unk_6a4160(system);
            if (!field_40) {
                field_14 = 2;
                break;
            }
            Unk_239a418_Ref<Unk_240ea28> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_240ea28>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_240ea28>();
            if (owner.m_ptr == nullptr) {
                field_14 = 2;
                break;
            }
            if (owner.m_ptr->field_60 == nullptr) {
                field_14 = 2;
                break;
            }
            Unk_6a9270* connection = Unk_6a41e0_getFieldc8(system);
            // The factory's instance takes the handle as a reference to an
            // object (src/gflib3/families/Unk_1085320.cpp).
            Unk_2410c28* object =
                Unk_New().Create<Unk_2410c28, const Unk_239a418_Ref<Unk_239a418>&>(
                    owner.m_ptr->field_60,
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_28));
            {
                Unk_239a418_Ref<Unk_2410c28> ref(object);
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
            Unk_24108a8* listener = object;
            Unk_239a418_Ref2<Unk_239a418_Handle> handle = object->GetHandle();
            Unk_6a96f0(connection, Unk_6a96f0_Arg(handle, listener));
            field_14 = Unk_6a9de0(connection, owner.m_ptr->field_68) ? 1 : 2;
            break;
        }
        case 1: {
            Unk_2410c28_State state = field_38.m_ptr->GetState();
            if (state.field_0) {
                field_41 = state.field_1;
                field_14 = 2;
            }
            break;
        }
        case 2:
            if (field_40)
                Unk_6a41f0(Unk_2778bf8);
            if (field_41) {
                target->vf0();
            } else {
                Unk_10a5af0_Error error = {
                    1, field_38.m_ptr != nullptr ? field_38.m_ptr->field_78 : 0};
                target->vf1(error);
            }
            done = true;
            break;
    }
    return done;
}

// 0x71010a5f70
Unk_10a5af0_Callable* Unk_2410d30::vf11() {
    Unk_10a5af0_Callable* target = Unk_2410da0::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x71010a6450 (D2), 0x71010a64e0 (D0)
Unk_2410d30::~Unk_2410d30() = default;

// 0x71010a6570
void Unk_2410da0::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010a65f0 (D2), 0x71010a6650 (D0, a trap: the class is abstract)
Unk_2410da0::~Unk_2410da0() = default;

// 0x71010a6660
Unk_10a5af0_Callable* Unk_2410da0::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
