// Scope: common
// A request step base (vtable 0x7102410308), the step derived from it
// (vtable 0x7102410278), and the object the step makes and waits on (vtable
// 0x7102410140, on gflib3's reference-counted object), whose +0x60 interface
// is told the result (done, ok, a code). The same shape as
// src/unsorted/net_request/Unk_10a30a0.cpp's. The object's type getter is in
// src/unsorted/types/Unk_10a02f0.cpp, its factory in
// src/gflib3/families/Unk_1085320.cpp, the steps' simple accessors in
// src/unsorted/virtual/Unk_10a01a0.cpp (under the derived step's name).
// Placeholder names: rename and move once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_15bbc70;

// src/gflib3/Unk_New.h, instantiated in src/gflib3/families/Unk_1085320.cpp
// (declared here: its inline body would be inlined).
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10a0890.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

bool Unk_15bbc70_check(const Unk_15bbc70* self, const u32* value);

// What the step's handle at +0x28 refers to: the allocator the object is
// made from, the values the request is given, and where the object's
// interface puts the code it's told.
class Unk_240f6c8 : public Unk_239a418 {
public:
    Unk_239a418_Allocator* field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_240f6c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240f6c8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240f6c8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240f6c8, field_78, 0x78);

// What the object's interface is given when the work went well.
struct Unk_109fbe0_Result {
    u8 _0[0xc];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_109fbe0_Result, field_c, 0xc);

// The interface at +0x60 of the object (vtable 0x710240fdc0, Unk_240fdb0):
// what it is told when the work is done (slots 10 and 11).
class Unk_109fbe0_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(const Unk_109fbe0_Result* result);
    virtual void vf11(const Unk_15bbc70* result);
    virtual void vf12();
};

// Whether the work is done, and whether it went well.
struct Unk_2410140_State {
    u8 field_0;
    u8 field_1;
};

class Unk_2410140 : public Unk_239a418, public Unk_109fbe0_Listener {
public:
    ~Unk_2410140() override;
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void vf10(const Unk_109fbe0_Result* result) override;
    void vf11(const Unk_15bbc70* result) override;

    Unk_2410140_State GetState() const { return field_68; }
    // A weak reference to it.
    Unk_239a418_Ref2<Unk_239a418_Handle> GetHandle() {
        return Unk_239a418_HoldHandle<Unk_239a418_Ref2<Unk_239a418_Handle>>(this);
    }

    // Read and written whole: the step loads both flags at once.
    Unk_2410140_State field_68;
    // A weak reference to the owner.
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
    u32 field_78;
};
static_assert(sizeof(Unk_2410140) == 0x80, "Unk_2410140");
PKMN_OFFSET_ASSERT(Unk_2410140, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2410140, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2410140, field_78, 0x78);

// What the step's target is told when it fails: a kind and a code.
struct Unk_109fbe0_Error {
    u32 field_0;
    u32 field_4;
};

// What the steps call: slot 0 when it's done, slot 1 when it failed.
class Unk_109fbe0_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_109fbe0_Error error);
};

// The network system (gflib3), as its getter at 0x71006a4480 takes it, and
// its connection.
struct Unk_6a4480;
struct Unk_6aae80_Connection;

// What the connection is given: a weak reference to what it tells.
struct Unk_6aae80_Arg {
    Unk_6aae80_Arg(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle, Unk_109fbe0_Listener* target)
        : field_0(handle), field_8(target) {}

    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    Unk_109fbe0_Listener* field_8;
};

// What the requests the connection is handed are built on: slot 0 (a
// `ret`, 0x71006a4700) is shared by this vtable's and those of the other
// requests on it (0x71023a2800, 0x71023a2860). Its own vtable isn't known:
// its constructor's vptr store is overwritten by the derived one's. The flag
// it clears is stored ahead of the derived vptr.
class Unk_24102e8_Base {
public:
    Unk_24102e8_Base() : field_8(0) {}
    virtual void vf0();
    virtual void vf1();

    u8 field_8;
};

// The request the connection is handed (vtable 0x71024102e8; its slot 1 is
// in src/unsorted/virtual/Unk_10a01a0.cpp).
class Unk_24102e8 : public Unk_24102e8_Base {
public:
    void vf1() override;

    u64 field_10;
    u32 field_18;
};
static_assert(sizeof(Unk_24102e8) == 0x20, "Unk_24102e8");
PKMN_OFFSET_ASSERT(Unk_24102e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24102e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24102e8, field_18, 0x18);

extern Unk_6a4480* Unk_2778bf8;

bool Unk_6a4400(Unk_6a4480* self);
bool Unk_6a4490(Unk_6a4480* self);
Unk_6aae80_Connection* Unk_6a4480_getFielde0(const Unk_6a4480* self);
void Unk_6aae80(Unk_6aae80_Connection* self, Unk_6aae80_Arg arg);
bool Unk_6ab7b0(Unk_6aae80_Connection* self, const Unk_24102e8& request);

class Unk_2410308 {
public:
    virtual ~Unk_2410308();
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
    // A weak reference to the owner the object is made for.
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
PKMN_OFFSET_ASSERT(Unk_2410308, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2410308, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2410308, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2410308, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2410308, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2410308, field_28, 0x28);
static_assert(sizeof(Unk_2410308) == 0x30, "Unk_2410308");

class Unk_2410278 final : public Unk_2410308 {
public:
    ~Unk_2410278() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109fbe0_Callable* vf11() override;

    Unk_109fbe0_Callable field_30;
    Unk_239a418_Ref<Unk_2410140> field_38;
    bool field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_2410278, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2410278, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2410278, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2410278, field_41, 0x41);

// 0x710109fbe0, its thunk from +0x60 0x710109fc60
void Unk_2410140::vf10(const Unk_109fbe0_Result* result) {
    if (result == nullptr) {
        field_68 = {1, 0};
        return;
    }
    {
        Unk_239a418_Ref<Unk_240f6c8> owner = Unk_Lock<Unk_240f6c8>(field_70.m_ptr);
        Unk_240f6c8* target = owner.m_ptr;
        target->field_78 = result->field_c;
        field_68 = {1, 1};
    }
}

// 0x710109fce0, its thunk from +0x60 0x710109fdb0
void Unk_2410140::vf11(const Unk_15bbc70* result) {
    u32 code = 0x80740010;
    if (Unk_15bbc70_check(result, &code)) {
        field_78 = 1;
    } else if (code = 0x80740011, Unk_15bbc70_check(result, &code)) {
        field_78 = 2;
    } else if (code = 0x80740012, Unk_15bbc70_check(result, &code)) {
        field_78 = 3;
    } else if (code = 0x80740013, Unk_15bbc70_check(result, &code)) {
        field_78 = 4;
    } else {
        field_78 = 0;
    }
    field_68 = {1, 0};
}

// 0x710109fe80
bool Unk_2410278::vf2() {
    Unk_109fbe0_Callable* target = vf11();
    bool done = false;
    switch (field_14) {
        case 0: {
            Unk_6a4480* system = Unk_2778bf8;
            field_40 = Unk_6a4400(system);
            if (!field_40) {
                field_14 = 2;
                break;
            }
            Unk_239a418_Ref<Unk_240f6c8> owner = field_28.m_ptr != nullptr
                                                     ? Unk_Lock<Unk_240f6c8>(field_28.m_ptr)
                                                     : Unk_239a418_Ref<Unk_240f6c8>();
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
            Unk_2410140* object =
                Unk_New().Create<Unk_2410140, const Unk_239a418_Ref<Unk_239a418>&>(
                    owner.m_ptr->field_60,
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_28));
            {
                Unk_239a418_Ref<Unk_2410140> ref(object);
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
            Unk_109fbe0_Listener* listener = object;
            Unk_239a418_Ref2<Unk_239a418_Handle> handle = object->GetHandle();
            Unk_6aae80(connection, Unk_6aae80_Arg(handle, listener));
            // Filled in after it's made: the two values are stored last.
            Unk_24102e8 request;
            request.field_18 = owner.m_ptr->field_68;
            request.field_10 = owner.m_ptr->field_70;
            field_14 = Unk_6ab7b0(connection, request) ? 1 : 2;
            break;
        }
        case 1: {
            Unk_2410140_State state = field_38.m_ptr->GetState();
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
                Unk_109fbe0_Error error = {
                    1, field_38.m_ptr != nullptr ? field_38.m_ptr->field_78 : 0};
                target->vf1(error);
            }
            done = true;
            break;
    }
    return done;
}

// 0x71010a0160
Unk_109fbe0_Callable* Unk_2410278::vf11() {
    Unk_109fbe0_Callable* target = Unk_2410308::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x71010a01d0 (D2), 0x71010a0260 (D0: the family's operator delete is
// empty); its thunks from +0x48 (0x71010a03e0, 0x71010a0470) and +0x50
// (0x71010a0520, 0x71010a05b0), and vf_type's (0x71010a0500, 0x71010a0510),
// come with it
Unk_2410140::~Unk_2410140() {}

// 0x71010a0640 (D2), 0x71010a06d0 (D0)
Unk_2410278::~Unk_2410278() = default;

// 0x71010a0760
void Unk_2410308::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010a07f0 (D2), 0x71010a0850 (D0, a trap: the class is abstract)
Unk_2410308::~Unk_2410308() = default;

// 0x71010a0860
Unk_109fbe0_Callable* Unk_2410308::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
