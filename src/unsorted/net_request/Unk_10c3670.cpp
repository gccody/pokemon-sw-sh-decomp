// Scope: common
// A request step (Unk_2413880, on an abstract base, Unk_24138f0) that makes a gflib3
// object to hear the result: the shape of
// src/unsorted/net_request/Unk_10c49f0.cpp.
// Placeholder classes, named after their vtables.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10c4040.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// The object the step's owner is: the allocator the step makes its object
// with, and what it sends.
class Unk_2412e60 : public Unk_239a418 {
public:
    u8 field_60;
    u8 _61[0x7];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_2412e60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2412e60, field_68, 0x68);

// What the object heard: whether it's done, and whether it went well. The step
// reads it whole (one 16-bit load), as a getter's return value.
struct Unk_10c3670_Result {
    u8 m_done;
    u8 m_ok;
};

// What hears the result, with an interface that Unk_2413960 has too (Unk_6a5940's
// name for it); src/unsorted/steps/Unk_10c3990.cpp has its destructors.
class Unk_2413a20 {
public:
    virtual void vf0();
    virtual void vf1();
};
class Unk_2413788 : public Unk_239a418, public Unk_2413a20 {
public:
    Unk_10c3670_Result Unk_GetResult() const { return field_68; }

    Unk_10c3670_Result field_68;
    u8 _6a[0x6];
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
};
PKMN_OFFSET_ASSERT(Unk_2413788, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2413788, field_70, 0x70);

// Its factory: 0x71010c4850, instantiated in src/gflib3/families/Unk_1085320.cpp.
template <>
Unk_2413788* Unk_New::Create<Unk_2413788, const Unk_239a418_Ref<Unk_239a418>&>(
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
struct Unk_10c3670_Flag {
    Unk_10c3670_Flag() : m_set(false) {}
    ~Unk_10c3670_Flag() {
        if (m_set)
            m_set = false;
    }

    bool m_set;
};

// What a step tells when it's done (vf0 or vf1).
class Unk_10c3670_Listener {
public:
    virtual void vf0();
    virtual void vf1(Unk_10c3670_Flag flag);
};

// The step's base (vtable 0x71024138f0).
class Unk_24138f0 {
public:
    virtual ~Unk_24138f0();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10c3670_Listener* vf11();

    u64 field_8;
    u8 field_10;
    u32 field_14;
    Unk_10c49f0_Weak<Unk_10c3670_Listener> field_18;
    // The owner's handle (what the object is made with).
    Unk_239a418_Ref<Unk_239a418> field_28;
};
PKMN_OFFSET_ASSERT(Unk_24138f0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_24138f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24138f0, field_28, 0x28);

class Unk_2413880 : public Unk_24138f0 {
public:
    ~Unk_2413880() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10c3670_Listener* vf11() override;

    Unk_10c3670_Listener field_30;
    Unk_239a418_Ref<Unk_2413788> field_38;
    bool field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_2413880, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2413880, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2413880, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2413880, field_41, 0x41);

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
// 0x71006a59a0
bool Unk_6a59a0(void* self, u32 value);

// 0x71010c3fa0 (D2), 0x71010c4000 (D0, a trap: the class is abstract)
Unk_24138f0::~Unk_24138f0() = default;

// 0x71010c3f20
void Unk_24138f0::vf4() {
    field_18 = Unk_10c49f0_Weak<Unk_10c3670_Listener>();
}

// 0x71010c4010
Unk_10c3670_Listener* Unk_24138f0::vf11() {
    return field_18.Get();
}

// 0x71010c3e00 (D2), 0x71010c3e90 (D0)
Unk_2413880::~Unk_2413880() = default;

// 0x71010c3920
Unk_10c3670_Listener* Unk_2413880::vf11() {
    Unk_10c3670_Listener* target = Unk_24138f0::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x71010c3670: the step's update. 0: make the object, give the session its weak
// reference and send the request; 1: wait for the object's result; 2: tell the
// listener.
bool Unk_2413880::vf2() {
    Unk_10c3670_Listener* listener = Unk_2413880::vf11();
    switch (field_14) {
        case 0: {
            Unk_6a42c0* system = Unk_2778bf8;
            field_40 = Unk_6a4240(system);
            if (!field_40) {
                field_14 = 2;
                return false;
            }
            Unk_239a418_Ref<Unk_2412e60> owner =
                field_28.m_ptr != nullptr
                    ? Unk_Lock<Unk_2412e60>(reinterpret_cast<Unk_239a418_Handle*>(field_28.m_ptr))
                    : Unk_239a418_Ref<Unk_2412e60>();
            if (owner.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            if (owner.m_ptr->field_68 == nullptr) {
                field_14 = 2;
                return false;
            }
            u64 session = Unk_6a42c0_getFieldd0(system);
            const Unk_239a418_Ref<Unk_239a418>& handle = field_28;
            field_38 = Unk_239a418_Ref<Unk_2413788>(
                Unk_New().Create<Unk_2413788>(owner.m_ptr->field_68, handle));
            if (field_38.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_2413788* object = field_38.m_ptr;
            Unk_10c49f0_Weak<Unk_2413a20> weak = Unk_10c49f0_MakeWeak<Unk_2413a20>(object, object);
            Unk_6a5940(session, weak);
            field_14 = Unk_6a59a0(reinterpret_cast<void*>(session), owner.m_ptr->field_60) ? 1 : 2;
            return false;
        }
        case 1: {
            Unk_10c3670_Result result = field_38.m_ptr->Unk_GetResult();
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
                listener->vf1(Unk_10c3670_Flag());
            }
            return true;
    }
    return false;
}
