// Scope: common
// A request step base (vtable 0x710240cdb8) and the step derived from it
// (vtable 0x710240cd48): a weak reference to the step's target, the request
// the step hands the system in Unk_24ba170, and a callable the derived step
// holds to fall back on. The base's simple accessors are in
// src/unsorted/virtual/Unk_10794b0.cpp, the system's tests in
// src/unsorted/leaf/Unk_6ae5a0.cpp. As src/unsorted/net_request/
// Unk_1078ac0.cpp's steps, but what its callable is handed is passed by
// value: a flag first, then a code. Placeholder types: rename and move once
// the classes are known.
#include <algorithm>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// The system's tests (src/unsorted/leaf/Unk_6ae5a0.cpp): they tail-call
// slots of what it holds at +0x58, flags.
struct Unk_6ae5a0;
struct Unk_6ae6c0;
struct Unk_6ae770;
struct Unk_6ae790;
struct Unk_6ae7b0;
struct Unk_6ae7d0;
struct Unk_6ae7f0;
bool Unk_6ae5a0_call(const Unk_6ae5a0* self);
bool Unk_6ae6c0_call(const Unk_6ae6c0* self);
bool Unk_6ae770_call(const Unk_6ae770* self);
bool Unk_6ae790_call(const Unk_6ae790* self);
bool Unk_6ae7b0_call(const Unk_6ae7b0* self);
bool Unk_6ae7d0_call(const Unk_6ae7d0* self);
bool Unk_6ae7f0_call(const Unk_6ae7f0* self);

// The system's requests: they tail-call slots 6 and 7 of what it holds at
// +0x58 (false without it).
// Their second argument is passed by value as a 64-bit register its callers
// fill from a 32-bit load: a 4-byte struct.
struct Unk_6ae620;
struct Unk_6ae640;
struct Unk_6ae640_Value {
    u32 field_0;
};
static_assert(sizeof(Unk_6ae640_Value) == 0x4, "Unk_6ae640_Value");
bool Unk_6ae620_call(const Unk_6ae620* self, u32 id, Unk_6ae640_Value value, u64 arg0, u64 arg1);
bool Unk_6ae640_call(const Unk_6ae640* self, u32 id, Unk_6ae640_Value value, u64 arg0, u64 arg1);

// A state byte (0x71023a24ec).
u8 Unk_6a0d40();

extern void* Unk_24ba170;

// An entry of the list Unk_10618e0 refreshes: what slots of the system's
// members give (one entry per member index).
struct Unk_10618e0_Entry {
    u32 field_0;
    u32 field_4;
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u8 _e[0x2];
    u32 field_10;
    bool field_14;
};
PKMN_OFFSET_ASSERT(Unk_10618e0_Entry, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_10618e0_Entry, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10618e0_Entry, field_14, 0x14);
static_assert(sizeof(Unk_10618e0_Entry) == 0x18, "Unk_10618e0_Entry");

// An iterator over the list: one pointer (as src/unsorted/Unk_14f76f0.cpp's,
// the search's first iteration is peeled).
struct Unk_10618e0_Iter {
    Unk_10618e0_Entry* ptr;

    explicit Unk_10618e0_Iter(Unk_10618e0_Entry* p) : ptr(p) {}
    bool operator==(const Unk_10618e0_Iter& other) const { return ptr == other.ptr; }
    bool operator!=(const Unk_10618e0_Iter& other) const { return ptr != other.ptr; }
    Unk_10618e0_Entry& operator*() const { return *ptr; }
    Unk_10618e0_Entry* operator->() const { return ptr; }
    Unk_10618e0_Iter& operator++() {
        ++ptr;
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_10618e0_Iter, 0x8);

struct Unk_10618e0_List {
    Unk_10618e0_Iter begin() { return Unk_10618e0_Iter(m_data); }
    Unk_10618e0_Iter end() { return Unk_10618e0_Iter(m_data + m_size); }

    u8 _0[0x40];
    Unk_10618e0_Entry* m_data;
    u64 m_size;
};
PKMN_OFFSET_ASSERT(Unk_10618e0_List, m_data, 0x40);
PKMN_OFFSET_ASSERT(Unk_10618e0_List, m_size, 0x48);

class Unk_240c9d8;
extern Unk_240c9d8* Unk_27d1048;
// Refreshes the object's list (at +0x90) and returns it.
Unk_10618e0_List* Unk_10618e0(Unk_240c9d8* self);

// What the callable is handed when the step fails: a flag, then a code.
struct Unk_1079290_Result {
    Unk_1079290_Result() : m_engaged(false), m_value(0) {}
    explicit Unk_1079290_Result(u32 value) : m_engaged(true), m_value(value) {}

    bool m_engaged;
    u32 m_value;
};
PKMN_OFFSET_ASSERT(Unk_1079290_Result, m_value, 0x4);
static_assert(sizeof(Unk_1079290_Result) == 0x8, "Unk_1079290_Result");

// What the step calls: slot 0 when it's done, slot 1 when it failed, slot 2
// when it's cancelled.
class Unk_1079290_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_1079290_Result result);
    virtual void vf2();
};

class Unk_240cda8 {
public:
    virtual ~Unk_240cda8();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_1079290_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_1079290_Callable* field_20;
};
PKMN_OFFSET_ASSERT(Unk_240cda8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240cda8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240cda8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_240cda8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240cda8, field_20, 0x20);
static_assert(sizeof(Unk_240cda8) == 0x28, "Unk_240cda8");

class Unk_240cd38 final : public Unk_240cda8 {
public:
    ~Unk_240cd38() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_1079290_Callable* vf11() override;

    bool Unk_10794c0();

    u32 field_28;
    Unk_6ae640_Value field_2c;
    u64 field_30;
    u64 field_38;
    Unk_1079290_Callable field_40;
};
PKMN_OFFSET_ASSERT(Unk_240cd38, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_240cd38, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_240cd38, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_240cd38, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_240cd38, field_40, 0x40);
static_assert(sizeof(Unk_240cd38) == 0x48, "Unk_240cd38");

// 0x7101079290
bool Unk_240cd38::vf2() {
    Unk_1079290_Callable* target = vf11();
    u8 state = Unk_6a0d40();
    if (state == 4) {
        target->vf1(Unk_1079290_Result());
        return true;
    }
    void* system = Unk_24ba170;
    if (system == nullptr) {
        target->vf1(Unk_1079290_Result(1));
        return true;
    }
    switch (field_14) {
        case 0:
            switch (state) {
                case 3:
                    if (Unk_6ae640_call(static_cast<const Unk_6ae640*>(system), field_28, field_2c,
                                        field_30, field_38)) {
                        field_14 = 1;
                        return false;
                    }
                    vf11()->vf1(Unk_1079290_Result(1));
                    return true;
                case 0:
                    return Unk_10794c0();
                case 2:
                    if (Unk_6ae640_call(static_cast<const Unk_6ae640*>(system), field_28, field_2c,
                                        field_30, field_38)) {
                        field_14 = 1;
                        return false;
                    }
                    vf11()->vf1(Unk_1079290_Result(1));
                    return true;
                default:
                    target->vf1(Unk_1079290_Result(1));
                    return true;
            }
        case 1:
            if (Unk_6ae790_call(static_cast<const Unk_6ae790*>(system))) {
                target->vf0();
                return true;
            }
            if (Unk_6ae7b0_call(static_cast<const Unk_6ae7b0*>(system)) ||
                Unk_6ae770_call(static_cast<const Unk_6ae770*>(system)) ||
                Unk_6ae7d0_call(static_cast<const Unk_6ae7d0*>(system))) {
                target->vf1(Unk_1079290_Result(1));
                return true;
            }
            if (Unk_6ae7f0_call(static_cast<const Unk_6ae7f0*>(system))) {
                target->vf1(Unk_1079290_Result(0));
                return true;
            }
            return false;
        default:
            return false;
    }
}

// 0x71010794c0: the request for the member whose entry has the step's id,
// or for the id itself when no entry has it.
bool Unk_240cd38::Unk_10794c0() {
    void* system = Unk_24ba170;
    u32 id = field_28;
    Unk_6ae640_Value value = field_2c;
    u64 arg0 = field_30;
    u64 arg1 = field_38;
    Unk_10618e0_List* list = Unk_10618e0(Unk_27d1048);
    Unk_10618e0_Iter entry = std::find_if(
        list->begin(), list->end(), [id](const Unk_10618e0_Entry& e) { return e.field_4 == id; });
    if (entry != list->end()) {
        if (Unk_6ae620_call(static_cast<const Unk_6ae620*>(system), entry->field_0, value, arg0,
                            arg1)) {
            field_14 = 1;
            return false;
        }
        vf11()->vf1(Unk_1079290_Result(1));
        return true;
    }
    if (Unk_6ae640_call(static_cast<const Unk_6ae640*>(system), id, value, arg0, arg1)) {
        field_14 = 1;
        return false;
    }
    vf11()->vf1(Unk_1079290_Result(1));
    return true;
}

// 0x7101079470
Unk_1079290_Callable* Unk_240cd38::vf11() {
    Unk_1079290_Callable* target = Unk_240cda8::vf11();
    return target != nullptr ? target : &field_40;
}

// NON_MATCHING: block placement. The original gives case 2's last
// `return 0` an epilogue of its own (and case 4's call); this build shares
// the epilogue of case 5's return. The instructions are otherwise the same.
// 0x7101079620
u32 Unk_240cd38::vf3() {
    Unk_1079290_Callable* target = vf11();
    void* system = Unk_24ba170;
    if (system == nullptr) {
        target->vf1(Unk_1079290_Result(1));
        return 1;
    }
    switch (field_14) {
        case 0:
            if (Unk_6ae790_call(static_cast<const Unk_6ae790*>(system))) {
                if (Unk_6ae6c0_call(static_cast<const Unk_6ae6c0*>(system))) {
                    field_14 = 1;
                    break;
                }
            } else if (Unk_6ae5a0_call(static_cast<const Unk_6ae5a0*>(system))) {
                field_14 = 2;
                break;
            }
            field_14 = 5;
            break;
        case 1:
            if (Unk_6ae790_call(static_cast<const Unk_6ae790*>(system)))
                field_14 = 4;
            if (Unk_6ae7b0_call(static_cast<const Unk_6ae7b0*>(system)) ||
                Unk_6ae770_call(static_cast<const Unk_6ae770*>(system)) ||
                Unk_6ae7f0_call(static_cast<const Unk_6ae7f0*>(system)) ||
                Unk_6ae7d0_call(static_cast<const Unk_6ae7d0*>(system)))
                field_14 = 5;
            break;
        case 2:
            if (Unk_6ae7d0_call(static_cast<const Unk_6ae7d0*>(system)))
                field_14 = 4;
            if (Unk_6ae7b0_call(static_cast<const Unk_6ae7b0*>(system)) ||
                Unk_6ae770_call(static_cast<const Unk_6ae770*>(system)) ||
                Unk_6ae790_call(static_cast<const Unk_6ae790*>(system)))
                field_14 = 5;
            if (Unk_6ae7f0_call(static_cast<const Unk_6ae7f0*>(system)))
                field_14 = 3;
            break;
        case 3:
            target->vf1(Unk_1079290_Result(0));
            return 1;
        case 4:
            target->vf2();
            return 1;
        case 5:
            target->vf1(Unk_1079290_Result(1));
            return 1;
    }
    return 0;
}

// 0x7101079860 (D2, and Unk_240cd38's); its D0, 0x7101079980, traps: the
// class is abstract
Unk_240cda8::~Unk_240cda8() = default;

// 0x71010798b0 (D0; its D2 is the base's)
Unk_240cd38::~Unk_240cd38() = default;

// 0x7101079900
void Unk_240cda8::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x7101079990
Unk_1079290_Callable* Unk_240cda8::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}
