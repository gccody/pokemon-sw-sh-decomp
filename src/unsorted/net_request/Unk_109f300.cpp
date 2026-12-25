// Scope: common
// The destructor of Unk_240ff08 (a step on gflib3's object, declared by
// src/gflib3/families/Unk_1085320.cpp), and an abstract base, Unk_24100d0,
// with the class on it, Unk_2410040 (src/unsorted/virtual/Unk_109ef80.cpp
// writes the accessors their vtables share, under Unk_2410040's name).
// Placeholder classes, named after their vtables.
#include <atomic>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// Stands for the interface at +0x60: only its vptr's place matters here.
class Unk_109f300_Interface {
public:
    virtual void vf0();
};

// src/gflib3/Unk_New.h, instantiated in src/gflib3/families/Unk_1085320.cpp
// (declared here: its inline body would be inlined).
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

// What the object heard: whether it's done, and whether it went well. The step
// reads it whole (one 16-bit load), as a getter's return value.
struct Unk_240ff08_Result {
    u8 m_done = 0;
    u8 m_ok;
};

// As src/gflib3/families/Unk_1085320.cpp declares it (vtable 0x710240ff08),
// with its type getter in slot 6, where that file has a vf6.
class Unk_240ff08 : public Unk_239a418, public Unk_109f300_Interface {
public:
    // Its type, whose parent is the object's.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_240ff08() override;
    // 0x710109f0d0, inline: it comes out with the vtable here, and so do its
    // thunks (0x710109f2e0 at +0x48, 0x710109f2f0 at +0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    virtual void vf7();
    virtual void vf8();

    Unk_240ff08_Result Unk_GetResult() const { return field_68; }

    Unk_240ff08_Result field_68;
    Unk_239a418_Ref2<Unk_239a418> field_70;
};
static_assert(sizeof(Unk_240ff08) == 0x78, "Unk_240ff08");

// The key function: its D2 (0x710109f040) and its thunks at +0x48
// (0x710109f1c0, 0x710109f250) and +0x50 (0x710109f300, 0x710109f390) come
// from here; the D0 deletes nothing (the family's operator delete is empty).
Unk_240ff08::~Unk_240ff08() {}

// The object a weak handle refers to (src/gflib3/Unk_Lock.h, instantiated in
// src/unsorted/locks/Unk_109f670.cpp).
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// An object it doesn't keep alive: the handle it counts in, and the object.
// Null once the handle's count is down to zero.
template <class T>
struct Unk_109f300_Weak {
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
struct Unk_109f300_Flag {
    Unk_109f300_Flag() : m_set(false) {}
    ~Unk_109f300_Flag() {
        if (m_set)
            m_set = false;
    }

    bool m_set;
};

// What a step tells when it's done (vf0 or vf1).
class Unk_109f300_Listener {
public:
    virtual void vf0();
    virtual void vf1(Unk_109f300_Flag flag);
};

// What the step's handle at +0x28 refers to: the allocator the object is made
// from, and the value the request is given.
class Unk_240ee78 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_240ee78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240ee78, field_68, 0x68);

// The network system (gflib3), as its getter at 0x71006a4480 takes it, and
// its connection.
struct Unk_6a4480;
struct Unk_6aae80_Connection;
class Unk_109fbe0_Listener;

// What the connection is given: a weak reference to what it tells.
struct Unk_6aae80_Arg {
    Unk_6aae80_Arg(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle, Unk_109fbe0_Listener* target)
        : field_0(handle), field_8(target) {}

    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    Unk_109fbe0_Listener* field_8;
};

// What the requests the connection is handed are built on (as
// src/unsorted/net_request/Unk_109fbe0.cpp has it).
class Unk_24102e8_Base {
public:
    Unk_24102e8_Base() : field_8(0) {}
    virtual void vf0();
    virtual void vf1();

    u8 field_8;
};

// The request the connection is handed (vtable 0x71024100b0).
class Unk_24100b0 : public Unk_24102e8_Base {
public:
    void vf1() override;

    u32 field_c;
    u32 field_10;
};
static_assert(sizeof(Unk_24100b0) == 0x18, "Unk_24100b0");
PKMN_OFFSET_ASSERT(Unk_24100b0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_24100b0, field_10, 0x10);

extern Unk_6a4480* Unk_2778bf8;

bool Unk_6a4400(Unk_6a4480* self);
bool Unk_6a4490(Unk_6a4480* self);
Unk_6aae80_Connection* Unk_6a4480_getFielde0(const Unk_6a4480* self);
void Unk_6aae80(Unk_6aae80_Connection* self, Unk_6aae80_Arg arg);
bool Unk_6aaee0(void* connection, void* request);

// vtable 0x71024100d0 (abstract: slots 2 and 3 are pure).
class Unk_24100d0 {
public:
    virtual ~Unk_24100d0();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_109f300_Listener* vf11();

    u64 field_8;
    u8 field_10;
    u32 field_14;
    Unk_109f300_Weak<Unk_109f300_Listener> field_18;
    // A weak reference to the owner the object is made for.
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
PKMN_OFFSET_ASSERT(Unk_24100d0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_24100d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24100d0, field_28, 0x28);
static_assert(sizeof(Unk_24100d0) == 0x30, "Unk_24100d0");

// 0x710109f5d0 (its D0, 0x710109f630, traps: the class is abstract)
Unk_24100d0::~Unk_24100d0() {}

// 0x710109f540
void Unk_24100d0::vf4() {
    field_18.m_handle.~Unk_239a418_Ref();
    field_18.m_handle.m_ptr = nullptr;
    field_18.m_ptr = nullptr;
}

// 0x710109f640
Unk_109f300_Listener* Unk_24100d0::vf11() {
    return field_18.Get();
}

// vtable 0x7102410040.
class Unk_2410040 : public Unk_24100d0 {
public:
    ~Unk_2410040() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109f300_Listener* vf11() override;

    Unk_109f300_Listener field_30;
    Unk_239a418_Ref<Unk_240ff08> field_38;
    bool field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_2410040, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2410040, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2410040, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2410040, field_41, 0x41);
static_assert(sizeof(Unk_2410040) == 0x48, "Unk_2410040");

// 0x710109f420 (D0: 0x710109f4b0)
Unk_2410040::~Unk_2410040() {}

// 0x710109ef40
Unk_109f300_Listener* Unk_2410040::vf11() {
    Unk_109f300_Listener* listener = Unk_24100d0::vf11();
    return listener != nullptr ? listener : &field_30;
}

// 0x710109ec70: the step's update. 0: make the object, give the connection its
// weak reference and send the request; 1: wait for the object's result; 2: tell
// the listener.
bool Unk_2410040::vf2() {
    Unk_109f300_Listener* listener = Unk_2410040::vf11();
    switch (field_14) {
        case 0: {
            Unk_6a4480* system = Unk_2778bf8;
            field_40 = Unk_6a4400(system);
            if (!field_40) {
                field_14 = 2;
                return false;
            }
            Unk_239a418_Ref<Unk_240ee78> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_240ee78>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_240ee78>();
            if (owner.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            if (owner.m_ptr->field_60 == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_6aae80_Connection* connection = Unk_6a4480_getFielde0(system);
            field_38 = Unk_239a418_Ref<Unk_240ff08>(
                Unk_New().Create<Unk_240ff08, const Unk_239a418_Ref<Unk_239a418>&>(
                    owner.m_ptr->field_60,
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_28)));
            if (field_38.m_ptr == nullptr) {
                field_14 = 2;
                return false;
            }
            Unk_240ff08* object = field_38.m_ptr;
            Unk_109f300_Interface* heard = object;
            Unk_239a418_Ref2<Unk_239a418_Handle> handle =
                Unk_239a418_HoldHandle<Unk_239a418_Ref2<Unk_239a418_Handle>>(object);
            Unk_6aae80(connection,
                       Unk_6aae80_Arg(handle, reinterpret_cast<Unk_109fbe0_Listener*>(heard)));
            Unk_24100b0 request;
            request.field_c = owner.m_ptr->field_68;
            request.field_10 = 0;
            field_14 = Unk_6aaee0(connection, &request) ? 1 : 2;
            return false;
        }
        case 1: {
            Unk_240ff08_Result result = field_38.m_ptr->Unk_GetResult();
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
                listener->vf1(Unk_109f300_Flag());
            }
            return true;
    }
    return false;
}
