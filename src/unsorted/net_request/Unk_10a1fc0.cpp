// Scope: common
// A request step (Unk_2410708, on an abstract base, Unk_2410778) that makes a gflib3
// object to hear the result: the shape of
// src/unsorted/net_request/Unk_10c49f0.cpp.
// Placeholder classes, named after their vtables.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10a2d30.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// The object the step's owner is: the allocator the step makes its object
// with, and what it sends.
class Unk_240f100 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_240f100, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240f100, field_68, 0x68);

// What the object heard: whether it's done, and whether it went well. The step
// reads it whole (one 16-bit load), as a getter's return value.
struct Unk_10a1fc0_Result {
    u8 m_done;
    u8 m_ok;
};

// What hears the result; src/unsorted/steps/Unk_10a22e0.cpp has its destructors.
class Unk_24105d0_Interface {
public:
    virtual void vf0();
    virtual void vf1();
};
class Unk_24105d0 : public Unk_239a418, public Unk_24105d0_Interface {
public:
    Unk_10a1fc0_Result Unk_GetResult() const { return field_68; }

    Unk_10a1fc0_Result field_68;
    u8 _6a[0x6];
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
};
PKMN_OFFSET_ASSERT(Unk_24105d0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24105d0, field_70, 0x70);

// Its factory: 0x71010a2f00, instantiated in src/gflib3/families/Unk_1085320.cpp.
template <>
Unk_24105d0* Unk_New::Create<Unk_24105d0, const Unk_239a418_Ref<Unk_239a418>&>(
    Unk_239a418_Allocator* allocator,
    const Unk_239a418_Ref<Unk_239a418>& handle);

// An object it doesn't keep alive: the handle it counts in, and the object.
// Null once the handle's count is down to zero.
template <class T>
struct Unk_10a1fc0_Weak {
    Unk_10a1fc0_Weak() : m_ptr(nullptr) {}
    Unk_10a1fc0_Weak(const Unk_239a418_Ref<Unk_239a418_Handle>& handle, T* ptr)
        : m_handle(handle), m_ptr(ptr) {}
    // To `object`, as `ptr` (one of its interfaces).
    Unk_10a1fc0_Weak(Unk_239a418* object, T* ptr)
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
inline Unk_10a1fc0_Weak<T> Unk_10a1fc0_MakeWeak(Unk_239a418* object, T* ptr) {
    return Unk_10a1fc0_Weak<T>(object, ptr);
}

// A flag the listener may set, cleared when it goes.
struct Unk_10a1fc0_Flag {
    Unk_10a1fc0_Flag() : m_set(false) {}
    ~Unk_10a1fc0_Flag() {
        if (m_set)
            m_set = false;
    }

    bool m_set;
};

// What a step tells when it's done (vf0 or vf1).
class Unk_10a1fc0_Listener {
public:
    virtual void vf0();
    virtual void vf1(Unk_10a1fc0_Flag flag);
};

// The step's base (vtable 0x7102410778).
class Unk_2410778 {
public:
    virtual ~Unk_2410778();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10a1fc0_Listener* vf11();

    u64 field_8;
    u8 field_10;
    u32 field_14;
    Unk_10a1fc0_Weak<Unk_10a1fc0_Listener> field_18;
    // The owner's handle (what the object is made with).
    Unk_239a418_Ref<Unk_239a418> field_28;
};
PKMN_OFFSET_ASSERT(Unk_2410778, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2410778, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2410778, field_28, 0x28);

class Unk_2410708 : public Unk_2410778 {
public:
    ~Unk_2410708() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10a1fc0_Listener* vf11() override;

    Unk_10a1fc0_Listener field_30;
    Unk_239a418_Ref<Unk_24105d0> field_38;
    bool field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_2410708, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2410708, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2410708, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2410708, field_41, 0x41);

struct Unk_6a4480;
extern Unk_6a4480* Unk_2778bf8;
// 0x71006a4400
bool Unk_6a4400(Unk_6a4480* self);
struct Unk_6aae80_Connection;
// 0x71006a4480
Unk_6aae80_Connection* Unk_6a4480_getFielde0(const Unk_6a4480* self);
// 0x71006a4490
void Unk_6a4490(Unk_6a4480* self);
// What it's handed: the weak reference.
struct Unk_6aae80_Arg {
    Unk_6aae80_Arg(const Unk_10a1fc0_Weak<Unk_24105d0_Interface>& weak) : m_weak(weak) {}
    Unk_10a1fc0_Weak<Unk_24105d0_Interface> m_weak;
};
// 0x71006aae80: keeps the weak reference.
void Unk_6aae80(Unk_6aae80_Connection* self, Unk_6aae80_Arg listener);
// 0x71006ab110
bool Unk_6ab110(void* self, void* value);

// 0x71010a2c90 (D2), 0x71010a2cf0 (D0, a trap: the class is abstract)
Unk_2410778::~Unk_2410778() = default;

// 0x71010a2870
void Unk_2410778::vf4() {
    field_18 = Unk_10a1fc0_Weak<Unk_10a1fc0_Listener>();
}

// 0x71010a2d00
Unk_10a1fc0_Listener* Unk_2410778::vf11() {
    return field_18.Get();
}

// 0x71010a2750 (D2), 0x71010a27e0 (D0)
Unk_2410708::~Unk_2410708() = default;

// 0x71010a2270
Unk_10a1fc0_Listener* Unk_2410708::vf11() {
    Unk_10a1fc0_Listener* target = Unk_2410778::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x71010a1fc0: the step's update. 0: make the object, give the session its weak
// reference and send the request; 1: wait for the object's result; 2: tell the
// listener.
bool Unk_2410708::vf2() {
    Unk_10a1fc0_Listener* listener = Unk_2410708::vf11();
    switch (field_14) {
        case 0: {
            Unk_6a4480* system = Unk_2778bf8;
            field_40 = Unk_6a4400(system);
            if (!field_40) {
                field_14 = 2;
                return false;
            }
            Unk_239a418_Ref<Unk_240f100> owner =
                field_28.m_ptr != nullptr
                    ? Unk_Lock<Unk_240f100>(reinterpret_cast<Unk_239a418_Handle*>(field_28.m_ptr))
                    : Unk_239a418_Ref<Unk_240f100>();
            if (owner.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            if (owner.m_ptr->field_60 == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_6aae80_Connection* session = Unk_6a4480_getFielde0(system);
            const Unk_239a418_Ref<Unk_239a418>& handle = field_28;
            field_38 = Unk_239a418_Ref<Unk_24105d0>(
                Unk_New().Create<Unk_24105d0>(owner.m_ptr->field_60, handle));
            if (field_38.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_24105d0* object = field_38.m_ptr;
            Unk_10a1fc0_Weak<Unk_24105d0_Interface> weak =
                Unk_10a1fc0_MakeWeak<Unk_24105d0_Interface>(object, object);
            Unk_6aae80(session, weak);
            field_14 = Unk_6ab110(session, owner.m_ptr->field_68) ? 1 : 2;
            return false;
        }
        case 1: {
            Unk_10a1fc0_Result result = field_38.m_ptr->Unk_GetResult();
            if (result.m_done) {
                field_41 = result.m_ok;
                field_14 = 2;
            }
            return false;
        }
        case 2:
            if (field_40)
                Unk_6a4490(Unk_2778bf8);
            if (field_41) {
                listener->vf0();
            } else {
                listener->vf1(Unk_10a1fc0_Flag());
            }
            return true;
    }
    return false;
}
