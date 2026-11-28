// Scope: common
// A request step base (vtable 0x7102410960), the step derived from it
// (vtable 0x71024108f0), and the slots of the object the step makes and waits
// on (vtable 0x71024107e8, on gflib3's reference-counted object) that its +0x60
// interface is told the result through. The step locks the handle at +0x28,
// makes the object from the locked owner's allocator, hands a weak reference
// to the object's interface on, and reads the result the interface was given
// (done, ok, a code). The object's destructor and type getter are in
// src/unsorted/virtual/Unk_10a3590.cpp and src/unsorted/types, its factory in
// src/gflib3/families/Unk_1085320.cpp, the steps' simple getters in
// src/unsorted/virtual/Unk_10a3560.cpp. Placeholder names: rename and move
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

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10a3c90.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

bool Unk_15bbc70_check(const Unk_15bbc70* self, const u32* value);

// What the owner keeps at +0x70 and the object's interface is given: copied
// whole (0x71015a2120, a copy assignment). Its fields go up to +0x94; its
// size isn't known.
struct Unk_240e528_Value {
    u8 _0[0x98];
};

Unk_240e528_Value* Unk_15a2120(Unk_240e528_Value* self, const Unk_240e528_Value* other);

// What the step's handle at +0x28 refers to: the allocator the object is made
// from, a value the connection is given, and the value the result goes to.
class Unk_240e528 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u32 field_68;
    u8 _6c[0x4];
    Unk_240e528_Value field_70;
};
PKMN_OFFSET_ASSERT(Unk_240e528, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240e528, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240e528, field_70, 0x70);

// The interface at +0x60 of the object: what it is told when the work is
// done (slots 1 and 5).
class Unk_24108a8 {
public:
    virtual void vf0();
    virtual void vf1(const Unk_240e528_Value* value);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const Unk_15bbc70* result);
    virtual void vf6();
};

// Whether the work is done, and whether it went well.
struct Unk_24107e8_State {
    u8 field_0;
    u8 field_1;
};

class Unk_24107e8 : public Unk_239a418, public Unk_24108a8 {
public:
    // 0x71010a3590 (src/unsorted/virtual/Unk_10a3590.cpp)
    ~Unk_24107e8() override;
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    // The interface's slots 1 and 5 (the object's own vf5 stays visible).
    using Unk_239a418::vf5;
    void vf1(const Unk_240e528_Value* value) override;
    void vf5(const Unk_15bbc70* result) override;

    Unk_24107e8_State GetState() const { return field_68; }
    // A weak reference to it.
    Unk_239a418_Ref2<Unk_239a418_Handle> GetHandle() {
        return Unk_239a418_Ref2<Unk_239a418_Handle>(static_cast<Unk_239a418*>(this)->vf2());
    }

    // Read and written whole: the step loads both flags at once.
    Unk_24107e8_State field_68;
    // A weak reference to the owner.
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
    u32 field_78;
};
static_assert(sizeof(Unk_24107e8) == 0x80, "Unk_24107e8");
PKMN_OFFSET_ASSERT(Unk_24107e8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24107e8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24107e8, field_78, 0x78);

// What the step's target is told when it fails: a kind and a code.
struct Unk_10a30a0_Error {
    u32 field_0;
    u32 field_4;
};

// What the steps call: slot 0 when it's done, slot 1 when it failed.
class Unk_10a30a0_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_10a30a0_Error error);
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
bool Unk_6a9750(Unk_6a9270* self, u32 value);

class Unk_2410960 {
public:
    virtual ~Unk_2410960();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10a30a0_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10a30a0_Callable* field_20;
    // A weak reference to the owner the object is made for.
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
PKMN_OFFSET_ASSERT(Unk_2410960, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2410960, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2410960, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2410960, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2410960, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2410960, field_28, 0x28);
static_assert(sizeof(Unk_2410960) == 0x30, "Unk_2410960");

class Unk_24108f0 final : public Unk_2410960 {
public:
    ~Unk_24108f0() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10a30a0_Callable* vf11() override;

    Unk_10a30a0_Callable field_30;
    Unk_239a418_Ref<Unk_24107e8> field_38;
    bool field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_24108f0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24108f0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24108f0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24108f0, field_41, 0x41);

// 0x71010a30a0, its thunk from +0x60 0x71010a3130
void Unk_24107e8::vf1(const Unk_240e528_Value* value) {
    if (value == nullptr) {
        field_68 = {1, 0};
        return;
    }
    {
        Unk_239a418_Ref<Unk_240e528> owner = field_70.m_ptr != nullptr
                                                 ? Unk_Lock<Unk_240e528>(field_70.m_ptr)
                                                 : Unk_239a418_Ref<Unk_240e528>();
        Unk_15a2120(&owner.m_ptr->field_70, value);
        field_68 = {1, 1};
    }
}

// 0x71010a31c0, its thunk from +0x60 0x71010a3210
void Unk_24107e8::vf5(const Unk_15bbc70* result) {
    u32 code = 0x8074000e;
    field_78 = Unk_15bbc70_check(result, &code);
    field_68 = {1, 0};
}

// NON_MATCHING: the original keeps whether the object's weak handle is held
// in a flag (w22, set on both paths) and tests it before dropping the handle;
// this tests the handle's pointer again. The rest, stack slots included, is
// the same.
// 0x71010a3260
bool Unk_24108f0::vf2() {
    Unk_10a30a0_Callable* target = vf11();
    bool done = false;
    switch (field_14) {
        case 0: {
            Unk_6a41e0* system = Unk_2778bf8;
            field_40 = Unk_6a4160(system);
            if (!field_40) {
                field_14 = 2;
                break;
            }
            Unk_239a418_Ref<Unk_240e528> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_240e528>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_240e528>();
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
            Unk_24107e8* object =
                Unk_New().Create<Unk_24107e8, const Unk_239a418_Ref<Unk_239a418>&>(
                    owner.m_ptr->field_60,
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_28));
            {
                Unk_239a418_Ref<Unk_24107e8> ref(object);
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
            field_14 = Unk_6a9750(connection, owner.m_ptr->field_68) ? 1 : 2;
            break;
        }
        case 1: {
            Unk_24107e8_State state = field_38.m_ptr->GetState();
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
                Unk_10a30a0_Error error = {
                    1, field_38.m_ptr != nullptr ? field_38.m_ptr->field_78 : 0};
                target->vf1(error);
            }
            done = true;
            break;
    }
    return done;
}

// 0x71010a3520
Unk_10a30a0_Callable* Unk_24108f0::vf11() {
    Unk_10a30a0_Callable* target = Unk_2410960::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x71010a3a50 (D2), 0x71010a3ae0 (D0)
Unk_24108f0::~Unk_24108f0() = default;

// 0x71010a3b70
void Unk_2410960::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010a3bf0 (D2), 0x71010a3c50 (D0, a trap: the class is abstract)
Unk_2410960::~Unk_2410960() = default;

// 0x71010a3c60
Unk_10a30a0_Callable* Unk_2410960::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
