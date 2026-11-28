// Scope: common
// A request step (Unk_2413a58, on an abstract base, Unk_2413ac8) that makes a
// gflib3 object (Unk_2413960) to hear the result, hands the session its weak
// reference and waits for it; the shape of src/unsorted/net_request/Unk_10f17b0.cpp.
// src/unsorted/virtual/Unk_10c4de0.cpp writes the accessors the steps' vtables
// share (under Unk_2413a58's name), src/unsorted/types/Unk_10c4f30.cpp the
// object's type getter, src/gflib3/families/Unk_1085320.cpp its factory.
// Placeholder classes, named after their vtables.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10c54c0.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

struct Unk_15bbd10_arg1;

extern u64 Unk_24ba150;
// 0x710104c0e0 (it doesn't use the object)
void Unk_104c0e0(u64 self, const Unk_15bbd10_arg1& value);

// The object the step's owner is: the allocator the step makes its object
// with (+0x60), what it sends (+0x68) and what the object hands it (+0x70).
class Unk_2412bd8 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u8 field_68;
    u8 _69[0x7];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_2412bd8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2412bd8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2412bd8, field_70, 0x70);

// What the object heard: whether it's done, and whether it went well. The step
// reads it whole (one 16-bit load), as a getter's return value.
struct Unk_10c49f0_Result {
    u8 m_done;
    u8 m_ok;
};

// The interface at +0x60 of Unk_2413960 (vtable 0x7102413a30). The slots the
// object overrides are named after the primary vtable's slots they get.
class Unk_2413a20 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf7(u64 value);
    virtual void vf8(const Unk_15bbd10_arg1& value);
    virtual void vf4();
};

// What hears the result (vtable 0x7102413970), on gflib3's object.
class Unk_2413960 : public Unk_239a418, public Unk_2413a20 {
public:
    // The key function: the vtables, the destructor thunks at +0x48 and +0x50
    // and vf_type's come from here. The D0 deletes nothing (the family's
    // operator delete is empty).
    ~Unk_2413960() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    // 0x71010c4f30 (written by src/unsorted/types/Unk_10c4f30.cpp too)
    // 0x71010c5140, 0x71010c5150 (its thunks)
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void vf7(u64 value) override;
    void vf8(const Unk_15bbd10_arg1& value) override;

    Unk_10c49f0_Result Unk_GetResult() const { return field_68; }

    Unk_10c49f0_Result field_68;
    u8 _6a[0x6];
    // The owner's handle: what the object tells.
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
};
PKMN_OFFSET_ASSERT(Unk_2413960, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2413960, field_70, 0x70);
PKMN_SIZE_ASSERT(Unk_2413960, 0x78);

// 0x71010c49f0 (its thunk: 0x71010c4a50)
void Unk_2413960::vf7(u64 value) {
    Unk_239a418_Ref<Unk_2412bd8> owner = Unk_Lock<Unk_2412bd8>(field_70.m_ptr);
    owner.m_ptr->field_70 = value;
    field_68.m_done = 1;
    field_68.m_ok = 1;
}

// 0x71010c4ab0 (its thunk: 0x71010c4ad0)
void Unk_2413960::vf8(const Unk_15bbd10_arg1& value) {
    field_68.m_done = 1;
    field_68.m_ok = 0;
    Unk_104c0e0(Unk_24ba150, value);
}

// 0x71010c4e10 (D2), 0x71010c4ea0 (D0)
// 0x71010c5020, 0x71010c50b0 (+0x48), 0x71010c5160, 0x71010c51f0 (+0x50)
Unk_2413960::~Unk_2413960() {}

// Its factory: 0x71010c5690, instantiated in src/gflib3/families/Unk_1085320.cpp
// (with the constructor, which takes the owner's handle).
template <>
Unk_2413960* Unk_New::Create<Unk_2413960, const Unk_239a418_Ref<Unk_239a418>&>(
    Unk_239a418_Allocator* allocator,
    const Unk_239a418_Ref<Unk_239a418>& handle);

// An object it doesn't keep alive: the handle it counts in, and the object.
// Null once the handle's count is down to zero.
template <class T>
struct Unk_10c49f0_Weak {
    Unk_10c49f0_Weak() : m_ptr(nullptr) {}
    Unk_10c49f0_Weak(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, T* ptr)
        : m_handle(handle), m_ptr(ptr) {}
    // To `object`, as `ptr` (one of its interfaces).
    Unk_10c49f0_Weak(Unk_239a418* object, T* ptr)
        : m_handle(Unk_239a418_HoldHandle<Unk_239a418_Ref<Unk_239a418_Handle>>(object)),
          m_ptr(ptr) {}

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

// A weak reference to an object, as `ptr` (one of its interfaces).
template <class T>
inline Unk_10c49f0_Weak<T> Unk_10c49f0_MakeWeak(Unk_239a418* object, T* ptr) {
    return Unk_10c49f0_Weak<T>(object, ptr);
}

// A flag the listener may set, cleared when it goes.
struct Unk_10c49f0_Flag {
    Unk_10c49f0_Flag() : m_set(false) {}
    ~Unk_10c49f0_Flag() {
        if (m_set)
            m_set = false;
    }

    bool m_set;
};

// What a step tells when it's done (vf0 or vf1).
class Unk_10c49f0_Listener {
public:
    virtual void vf0();
    virtual void vf1(Unk_10c49f0_Flag flag);
};

// vtable 0x7102413ad8 (abstract: slots 2 and 3 are pure).
class Unk_2413ac8 {
public:
    // 0x71010c5420 (its D0, 0x71010c5480, traps: the class is abstract)
    virtual ~Unk_2413ac8();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10c49f0_Listener* vf11();

    u64 field_8;
    u8 field_10;
    u32 field_14;
    Unk_10c49f0_Weak<Unk_10c49f0_Listener> field_18;
    // The owner's handle (what the object is made with).
    Unk_239a418_Ref<Unk_239a418> field_28;
};
PKMN_OFFSET_ASSERT(Unk_2413ac8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2413ac8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2413ac8, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_2413ac8, 0x30);

Unk_2413ac8::~Unk_2413ac8() {}

// 0x71010c53a0
void Unk_2413ac8::vf4() {
    field_18 = Unk_10c49f0_Weak<Unk_10c49f0_Listener>();
}

// 0x71010c5490
Unk_10c49f0_Listener* Unk_2413ac8::vf11() {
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
// 0x71006a5df0
bool Unk_6a5df0(u64 self, u8 value);

// vtable 0x7102413a68.
class Unk_2413a58 : public Unk_2413ac8 {
public:
    // 0x71010c5280 (D0: 0x71010c5310)
    ~Unk_2413a58() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10c49f0_Listener* vf11() override;

    Unk_10c49f0_Listener field_30;
    Unk_239a418_Ref<Unk_2413960> field_38;
    bool field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_2413a58, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2413a58, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2413a58, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2413a58, field_41, 0x41);
PKMN_SIZE_ASSERT(Unk_2413a58, 0x48);

Unk_2413a58::~Unk_2413a58() {}

// 0x71010c4da0
Unk_10c49f0_Listener* Unk_2413a58::vf11() {
    Unk_10c49f0_Listener* listener = Unk_2413ac8::vf11();
    return listener != nullptr ? listener : &field_30;
}

// 0x71010c4af0: the step's update. 0: make the object, give the session its
// weak reference and send the request; 1: wait for the object's result; 2: tell
// the listener.
// The owner's two tests are apart: as one (||), their failures share a block.
bool Unk_2413a58::vf2() {
    Unk_10c49f0_Listener* listener = Unk_2413a58::vf11();
    switch (field_14) {
        case 0: {
            Unk_6a42c0* system = Unk_2778bf8;
            field_40 = Unk_6a4240(system);
            if (!field_40) {
                field_14 = 2;
                return false;
            }
            Unk_239a418_Ref<Unk_2412bd8> owner =
                field_28.m_ptr != nullptr
                    ? Unk_Lock<Unk_2412bd8>(reinterpret_cast<Unk_239a418_Handle*>(field_28.m_ptr))
                    : Unk_239a418_Ref<Unk_2412bd8>();
            if (owner.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            if (owner.m_ptr->field_60 == nullptr) {
                field_14 = 2;
                return false;
            }
            u64 session = Unk_6a42c0_getFieldd0(system);
            const Unk_239a418_Ref<Unk_239a418>& handle = field_28;
            field_38 = Unk_239a418_Ref<Unk_2413960>(
                Unk_New().Create<Unk_2413960>(owner.m_ptr->field_60, handle));
            if (field_38.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_2413960* object = field_38.m_ptr;
            Unk_10c49f0_Weak<Unk_2413a20> weak = Unk_10c49f0_MakeWeak<Unk_2413a20>(object, object);
            Unk_6a5940(session, weak);
            field_14 = Unk_6a5df0(session, owner.m_ptr->field_68) ? 1 : 2;
            return false;
        }
        case 1: {
            Unk_10c49f0_Result result = field_38.m_ptr->Unk_GetResult();
            if (result.m_done) {
                field_41 = result.m_ok;
                field_14 = 2;
            }
            return false;
        }
        case 2:
            if (field_40)
                Unk_6a42d0(Unk_2778bf8);
            if (field_41) {
                listener->vf0();
            } else {
                listener->vf1(Unk_10c49f0_Flag());
            }
            return true;
    }
    return false;
}
