// Scope: common
// A request step base (vtable 0x710240fea8), the step derived from it
// (vtable 0x710240fe38), and the object the step makes and waits on (vtable
// 0x710240fd00, on gflib3's reference-counted object), whose +0x60 interface
// is told the result. The same shape as src/unsorted/net_request/Unk_109fbe0.cpp's,
// with a request that carries a list of two values. The object's type getter
// is in src/unsorted/types/Unk_109e080.cpp, its factory in
// src/gflib3/families/Unk_1085320.cpp, the simple accessors in
// src/unsorted/virtual/Unk_109db50.cpp (the steps' under the derived step's
// name). Placeholder names: rename and move once the classes are known.
#include <cstddef>
#include <utility>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"

void Unk_15b9390(u64 p);
void* Unk_15b9340(size_t size);
void Unk_15b6e10(void* p);

namespace nn {
namespace nex {

// NEX's allocator and vector, as lib/nex/include/nn/nex/qVector.h declares
// them (src/ doesn't have NEX's include path): freed through 0x71015b9390.
template <class T>
class MemAllocator {
public:
    typedef T value_type;
    MemAllocator() {}
    template <class U>
    MemAllocator(const MemAllocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_15b9340(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_15b9390(reinterpret_cast<u64>(p)); }
    // A construct() of its own: libc++'s vector then moves its elements one
    // by one when it grows (as the executable's do), not with memcpy.
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }
    template <class U>
    bool operator==(const MemAllocator<U>&) const {
        return true;
    }
    template <class U>
    bool operator!=(const MemAllocator<U>&) const {
        return false;
    }
};

template <class T>
class qVector : public std::vector<T, MemAllocator<T>> {};

}  // namespace nex
}  // namespace nn

// src/gflib3/Unk_New.h, instantiated in src/gflib3/families/Unk_1085320.cpp
// (declared here: its inline body would be inlined).
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_109e620.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// What the step's handle at +0x28 refers to: the allocator the object is
// made from, the values the request is given, and where the object's
// interface puts what it's told.
class Unk_240f2d8 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u64 field_68;
    u32 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_240f2d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240f2d8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240f2d8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240f2d8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240f2d8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_240f2d8, field_88, 0x88);

// The interface at +0x60 of the object (vtable 0x710240fdc0, Unk_240fdb0):
// what it is told when the work is done (slots 3 and 11, named after the
// object's slots that override them, 7 and 8).
class Unk_109da90_Listener {
public:
    // The other slots are named apart from the object's (none of them is
    // overridden here).
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual void Unk_vf2();
    virtual void vf7(u64 value);
    virtual void Unk_vf4();
    virtual void Unk_vf5();
    virtual void Unk_vf6();
    virtual void Unk_vf7();
    virtual void Unk_vf8();
    virtual void Unk_vf9();
    virtual void Unk_vf10();
    virtual void vf8();
    virtual void Unk_vf12();
};

// Whether the work is done, and whether it went well.
struct Unk_240fcf0_State {
    u8 field_0;
    u8 field_1;
};

class Unk_240fcf0 : public Unk_239a418, public Unk_109da90_Listener {
public:
    ~Unk_240fcf0() override;
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void vf7(u64 value) override;
    void vf8() override;

    Unk_240fcf0_State GetState() const { return field_68; }
    // A weak reference to it.
    Unk_239a418_Ref2<Unk_239a418_Handle> GetHandle() {
        return Unk_239a418_HoldHandle<Unk_239a418_Ref2<Unk_239a418_Handle>>(this);
    }

    // Read and written whole: the step loads both flags at once.
    Unk_240fcf0_State field_68;
    // A weak reference to the owner.
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
};
static_assert(sizeof(Unk_240fcf0) == 0x78, "Unk_240fcf0");
PKMN_OFFSET_ASSERT(Unk_240fcf0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240fcf0, field_70, 0x70);

// What the step's target is told when it failed: a value that may be absent
// (none here), cleared when it goes.
struct Unk_109da90_Optional {
    Unk_109da90_Optional() : m_has(false) {}
    ~Unk_109da90_Optional() {
        if (m_has)
            m_has = false;
    }

    bool m_has;
};

// What the steps call: slot 0 when it's done, slot 1 when it failed.
class Unk_109da90_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_109da90_Optional error);
};

// The network system (gflib3), as its getter at 0x71006a4480 takes it, and
// its connection.
struct Unk_6a4480;
struct Unk_6aae80_Connection;

// What the connection is given: a weak reference to what it tells.
struct Unk_6aae80_Arg {
    Unk_6aae80_Arg(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle, Unk_109da90_Listener* target)
        : field_0(handle), field_8(target) {}

    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    Unk_109da90_Listener* field_8;
};

// What the request the connection is handed is built on (vtable
// 0x71023a2bb0): the list it carries is freed by its destructor.
class Unk_23a2ba0 {
public:
    // Its D0s free through NEX's allocator (0x71015b6e10, RootObject's
    // operator delete in lib/nex/include/nn/nex/RootObject.h).
    static void operator delete(void* p) { Unk_15b6e10(p); }

    // The values are set in the body: they're stored after the list.
    Unk_23a2ba0() : field_8(0) {
        field_c = 0;
        field_10 = 0;
    }
    virtual ~Unk_23a2ba0();

    u8 field_8;
    u32 field_c;
    u32 field_10;
    nn::nex::qVector<u64> field_18;
};

// The request the connection is handed (vtable 0x71023a2b90).
class Unk_23a2b80 : public Unk_23a2ba0 {
public:
    // Takes the list it carries (none, by default): the copy goes through
    // the vector's assign, out of line.
    explicit Unk_23a2b80(const nn::nex::qVector<u64>& values = nn::nex::qVector<u64>()) {
        field_18 = values;
    }
    ~Unk_23a2b80() override;
};
static_assert(sizeof(Unk_23a2b80) == 0x30, "Unk_23a2b80");
PKMN_OFFSET_ASSERT(Unk_23a2b80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2b80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_23a2b80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2b80, field_18, 0x18);

inline Unk_23a2ba0::~Unk_23a2ba0() {}
inline Unk_23a2b80::~Unk_23a2b80() {}

extern Unk_6a4480* Unk_2778bf8;

bool Unk_6a4400(Unk_6a4480* self);
bool Unk_6a4490(Unk_6a4480* self);
Unk_6aae80_Connection* Unk_6a4480_getFielde0(const Unk_6a4480* self);
void Unk_6aae80(Unk_6aae80_Connection* self, Unk_6aae80_Arg arg);
bool Unk_6ab350(Unk_6aae80_Connection* self, const Unk_23a2b80& request);

class Unk_240fe98 {
public:
    virtual ~Unk_240fe98();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_109da90_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_109da90_Callable* field_20;
    // A weak reference to the owner the object is made for.
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
PKMN_OFFSET_ASSERT(Unk_240fe98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240fe98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240fe98, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_240fe98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240fe98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240fe98, field_28, 0x28);
static_assert(sizeof(Unk_240fe98) == 0x30, "Unk_240fe98");

class Unk_240fe28 final : public Unk_240fe98 {
public:
    ~Unk_240fe28() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109da90_Callable* vf11() override;

    Unk_109da90_Callable field_30;
    Unk_239a418_Ref<Unk_240fcf0> field_38;
    bool field_40;
    u8 field_41;
};
static_assert(sizeof(Unk_240fe28) == 0x48, "Unk_240fe28");
PKMN_OFFSET_ASSERT(Unk_240fe28, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_240fe28, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_240fe28, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_240fe28, field_41, 0x41);

// 0x710109da90, its thunk from +0x60 0x710109daf0
void Unk_240fcf0::vf7(u64 value) {
    Unk_239a418_Ref<Unk_240f2d8> owner = Unk_Lock<Unk_240f2d8>(field_70.m_ptr);
    owner.m_ptr->field_88 = value;
    field_68 = {1, 1};
}

// 0x710109db70
bool Unk_240fe28::vf2() {
    Unk_109da90_Callable* target = vf11();
    bool done = false;
    switch (field_14) {
        case 0: {
            Unk_6a4480* system = Unk_2778bf8;
            field_40 = Unk_6a4400(system);
            if (!field_40) {
                field_14 = 2;
                break;
            }
            Unk_239a418_Ref<Unk_240f2d8> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_240f2d8>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_240f2d8>();
            if (owner.m_ptr == nullptr) {
                field_14 = 2;
                break;
            }
            if (owner.m_ptr->field_60 == nullptr) {
                field_14 = 2;
                break;
            }
            Unk_6aae80_Connection* connection = Unk_6a4480_getFielde0(system);
            // The factory's instance takes the handle as a reference to an
            // object (src/gflib3/families/Unk_1085320.cpp).
            Unk_240fcf0* object =
                Unk_New().Create<Unk_240fcf0, const Unk_239a418_Ref<Unk_239a418>&>(
                    owner.m_ptr->field_60,
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_28));
            {
                Unk_239a418_Ref<Unk_240fcf0> ref(object);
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
            Unk_109da90_Listener* listener = object;
            Unk_239a418_Ref2<Unk_239a418_Handle> handle = object->GetHandle();
            Unk_6aae80(connection, Unk_6aae80_Arg(handle, listener));
            Unk_23a2b80 request;
            nn::nex::qVector<u64> values;
            values.push_back(owner.m_ptr->field_78);
            values.push_back(owner.m_ptr->field_80);
            request.field_c = owner.m_ptr->field_68;
            request.field_10 = owner.m_ptr->field_70;
            request.field_18 = values;
            field_14 = Unk_6ab350(connection, request) ? 1 : 2;
            break;
        }
        case 1: {
            Unk_240fcf0_State state = field_38.m_ptr->GetState();
            if (state.field_0) {
                field_41 = state.field_1;
                field_14 = 2;
            }
            break;
        }
        case 2:
            if (field_40)
                Unk_6a4490(Unk_2778bf8);
            if (field_41) {
                target->vf0();
            } else {
                target->vf1(Unk_109da90_Optional());
            }
            done = true;
            break;
    }
    return done;
}

// 0x710109def0
Unk_109da90_Callable* Unk_240fe28::vf11() {
    Unk_109da90_Callable* target = Unk_240fe98::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x710109df60 (D2), 0x710109dff0 (D0: the family's operator delete is
// empty); its thunks from +0x48 (0x710109e170, 0x710109e200) and +0x50
// (0x710109e2b0, 0x710109e340), and vf_type's (0x710109e290, 0x710109e2a0),
// come with it
Unk_240fcf0::~Unk_240fcf0() {}

// 0x710109e3e0 (D2), 0x710109e470 (D0)
Unk_240fe28::~Unk_240fe28() = default;

// 0x710109e500
void Unk_240fe98::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x710109e580 (D2), 0x710109e5e0 (D0, a trap: the class is abstract)
Unk_240fe98::~Unk_240fe98() = default;

// 0x710109e5f0
Unk_109da90_Callable* Unk_240fe98::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
