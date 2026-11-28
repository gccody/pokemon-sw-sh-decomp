// Scope: common
// A request step on two interfaces: an abstract base, Unk_24160a8 (vtable
// 0x71024160b8: a weak reference to its target and a handle to the object it
// fills), and the class on it, Unk_2415fa8 (vtable 0x7102415fb8), which also
// listens (the interface at +0x38, vtable 0x7102416038) for a list to copy
// into the object or an error code: its update (vf2) signs up with the
// network manager, makes a request with the list 0-4 and tells its target how
// that went. The simple getters are in
// src/unsorted/virtual/Unk_10e3b00.cpp. Placeholder types: rename and move
// once the classes are known.
#include <cstddef>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"

void Unk_15b9390(u64 p);
void* Unk_15b9340(size_t size);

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

// The object the step fills: the values from +0x60.
class Unk_2415d40 : public Unk_239a418 {
public:
    u64 field_60[1];
};
PKMN_OFFSET_ASSERT(Unk_2415d40, field_60, 0x60);

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10e3fb0.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

struct Unk_15bbd10_arg1;

extern u64 Unk_24ba150;
// 0x710104c0e0 (it doesn't use the object)
void Unk_104c0e0(u64 self, const Unk_15bbd10_arg1& value);
// Whether `code` is 0x15fe2d4 (an int: its callers test the whole register).
s32 Unk_1047680(u32 code);

// What the list holds: 0x28 bytes, the value at +0x20.
struct Unk_10e3b00_Item {
    u8 _0[0x20];
    u64 field_20;
};
static_assert(sizeof(Unk_10e3b00_Item) == 0x28, "Unk_10e3b00_Item");

// The interface at +0x38: what it hears (slots 11 and 12, named after the
// step's slots that override them, 12 and 13).
class Unk_10e3b00_Listener {
public:
    // The other slots are named apart from the step's (none of them is
    // overridden here).
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual void Unk_vf2();
    virtual void Unk_vf3();
    virtual void Unk_vf4();
    virtual void Unk_vf5();
    virtual void Unk_vf6();
    virtual void Unk_vf7();
    virtual void Unk_vf8();
    virtual void Unk_vf9();
    virtual void Unk_vf10();
    virtual void vf12(const std::vector<Unk_10e3b00_Item>& items);
    virtual void vf13(const Unk_15bbd10_arg1& value, u32 code);
    virtual void Unk_vf13();
};

// What the step tells its target when it failed: 1 and the code.
struct Unk_10e3b00_Error {
    u32 field_0;
    u32 field_4;
};

// What the steps call: slot 0 when it went well, slot 1 when it didn't.
class Unk_10e3b00_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_10e3b00_Error error);
};

// The network system (gflib3), and the manager it keeps at +0xb8 (what the
// step signs up with). The manager's listener functions take the interface
// as Unk_10e4280.cpp declares it: the same interface (both steps' listener
// vtables are on 0x710240d068's).
struct Unk_6a4020;
extern Unk_6a4020* Unk_2778bf8;
class Unk_10e4280_Listener;
// 0x71006a3fa0
bool Unk_6a3fa0(Unk_6a4020* self);
// 0x71006a4020
u64 Unk_6a4020_getFieldb8(const Unk_6a4020* self);
// 0x71006a4030
bool Unk_6a4030(Unk_6a4020* self);
// 0x71006a6fa0
bool Unk_6a6fa0(u64 self, Unk_10e4280_Listener* listener);
// 0x71006a7050
void Unk_6a7050(u64 self, Unk_10e4280_Listener* listener);

// What 0x71006a4d30 returns for the system (src/unsorted/leaf/Unk_6a4020.cpp
// declares the system as Unk_6a4d30, the value as a u64): the value at +0x10.
struct Unk_10e3b00_Info {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10e3b00_Info, field_10, 0x10);
struct Unk_6a4d30;
const Unk_10e3b00_Info* Unk_6a4d30_get(const Unk_6a4d30* self);
// 0x71006a7cf0: asks the manager with the value and the list.
bool Unk_6a7cf0(u64 self, const u64& value, const nn::nex::qVector<u16>& list);

class Unk_24160a8 {
public:
    virtual ~Unk_24160a8();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10e3b00_Callable* vf11();

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10e3b00_Callable* field_20;
    // The object's handle.
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
    // What it calls when the target is gone.
    Unk_10e3b00_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_24160a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24160a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24160a8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_24160a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24160a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24160a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24160a8, field_30, 0x30);
static_assert(sizeof(Unk_24160a8) == 0x38, "Unk_24160a8");

class Unk_2415fa8 final : public Unk_24160a8, public Unk_10e3b00_Listener {
public:
    ~Unk_2415fa8() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10e3b00_Callable* vf11() override;
    void vf12(const std::vector<Unk_10e3b00_Item>& items) override;
    void vf13(const Unk_15bbd10_arg1& value, u32 code) override;

    bool field_40;
    bool field_41;
    bool field_42;
    u32 field_44;
    // What it asks for.
    nn::nex::qVector<u16> field_48;
};
PKMN_OFFSET_ASSERT(Unk_2415fa8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2415fa8, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_2415fa8, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_2415fa8, field_48, 0x48);
static_assert(sizeof(Unk_2415fa8) == 0x60, "Unk_2415fa8");

// 0x71010e3f10 (its D0, 0x71010e3f70, traps: the class is abstract)
Unk_24160a8::~Unk_24160a8() {}

// 0x71010e3e90
void Unk_24160a8::vf4() {
    if (field_18.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(field_18.m_ptr)->vf5();
        field_18.m_ptr = nullptr;
    }
    field_18.m_ptr = nullptr;
    field_20 = nullptr;
}

// 0x71010e3f80
Unk_10e3b00_Callable* Unk_24160a8::vf11() {
    Unk_239a418_Handle* handle = field_18.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        return field_20;
    return nullptr;
}

// 0x71010e3ac0
Unk_10e3b00_Callable* Unk_2415fa8::vf11() {
    Unk_10e3b00_Callable* target = Unk_24160a8::vf11();
    return target != nullptr ? target : &field_30;
}

// 0x71010e3390
bool Unk_2415fa8::vf2() {
    Unk_10e3b00_Callable* target = vf11();
    switch (field_14) {
        case 0: {
            Unk_6a4020* system = Unk_2778bf8;
            bool ok = Unk_6a3fa0(system);
            field_40 = ok;
            if (!ok) {
                field_14 = 2;
                return false;
            }
            u64 manager = Unk_6a4020_getFieldb8(system);
            ok = Unk_6a6fa0(manager, reinterpret_cast<Unk_10e4280_Listener*>(
                                         static_cast<Unk_10e3b00_Listener*>(this)));
            field_41 = ok;
            if (!ok) {
                field_14 = 2;
                return false;
            }
            u64 value = Unk_6a4d30_get(reinterpret_cast<const Unk_6a4d30*>(system))->field_10;
            field_48.clear();
            for (s32 i = 0; i < 5; i++)
                field_48.push_back(i);
            ok = Unk_6a7cf0(manager, value, field_48);
            field_42 = ok;
            field_14 = ok ? 1 : 2;
            return false;
        }
        case 2: {
            Unk_6a4020* system = Unk_2778bf8;
            u64 manager = Unk_6a4020_getFieldb8(system);
            if (field_41)
                Unk_6a7050(manager, reinterpret_cast<Unk_10e4280_Listener*>(
                                        static_cast<Unk_10e3b00_Listener*>(this)));
            if (field_40)
                Unk_6a4030(system);
            if (field_42)
                target->vf0();
            else
                target->vf1({1, field_44});
            return true;
        }
    }
    return false;
}

// 0x71010e3d70 (D0: 0x71010e3e00)
Unk_2415fa8::~Unk_2415fa8() {}

// 0x71010e3b30 (its thunk: 0x71010e3bf0)
void Unk_2415fa8::vf12(const std::vector<Unk_10e3b00_Item>& items) {
    size_t count = items.size();
    for (size_t i = 0; count > i; i++)
        Unk_Lock<Unk_2415d40>(field_28.m_ptr).m_ptr->field_60[i] = items[i].field_20;
    field_42 = 1;
    field_14 = 2;
}

// 0x71010e3cb0 (its thunk: 0x71010e3d10)
void Unk_2415fa8::vf13(const Unk_15bbd10_arg1& value, u32 code) {
    if (!Unk_1047680(code))
        Unk_104c0e0(Unk_24ba150, value);
    field_44 = code;
    field_42 = 0;
    field_14 = 2;
}
