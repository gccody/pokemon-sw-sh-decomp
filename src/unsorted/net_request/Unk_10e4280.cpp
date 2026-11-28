// Scope: common
// A request step, Unk_2416118 (vtable 0x7102416128), on the abstract base
// Unk_2415f38 (vtable 0x7102415f48): it signs up with a manager as a listener
// (the interface at +0x38, vtable 0x71024161a8), asks it for one id, and
// tells its target how that went. The simple getters are in
// src/unsorted/virtual/Unk_10e31d0.cpp and src/unsorted/virtual/Unk_10e4410.cpp.
// Placeholder types: rename and move once the classes are known.
#include <cstddef>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"

void Unk_15b9390(u64 p);
void* Unk_15b9340(size_t size);

namespace nn {
namespace nex {

// NEX's allocator and vector, as lib/nex/include/nn/nex/qVector.h declares
// them (src/ doesn't have NEX's include path): allocated through
// 0x71015b9340, freed through 0x71015b9390.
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

struct Unk_15bbd10_arg1;

extern u64 Unk_24ba150;
// 0x710104c0e0 (it doesn't use the object)
void Unk_104c0e0(u64 self, const Unk_15bbd10_arg1& value);
// Whether `code` is 0x15fe2d4 (an int: its callers test the whole register).
s32 Unk_1047680(u32 code);

// The interface at +0x38: what it hears (slots 7 and 12, named after the
// step's slots that override them, 12 and 13).
class Unk_10e4280_Listener {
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
    virtual void vf12();
    virtual void Unk_vf8();
    virtual void Unk_vf9();
    virtual void Unk_vf10();
    virtual void Unk_vf11();
    virtual void vf13(const Unk_15bbd10_arg1& value, u32 code);
    virtual void Unk_vf13();
};

// The network system (gflib3), and the manager it keeps at +0xb8 (what the
// step signs up with).
struct Unk_6a4020;
extern Unk_6a4020* Unk_2778bf8;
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
// 0x71006a7920
bool Unk_6a7920(u64 self, const nn::nex::qVector<u64>& ids);

// What the step tells its target when it failed: 1 and the code.
struct Unk_10e4280_Error {
    u32 field_0;
    u32 field_4;
};

// What the steps call: slot 0 when it went well, slot 1 when it didn't.
class Unk_10e4280_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_10e4280_Error error);
};

class Unk_2415f38 {
public:
    virtual ~Unk_2415f38() {}
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10e4280_Callable* vf11() {
        Unk_239a418_Handle* handle = field_18.m_ptr;
        if (handle != nullptr && handle->field_54.load() != 0)
            return field_20;
        return nullptr;
    }

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10e4280_Callable* field_20;
    u64 field_28;
    // What it calls when the target is gone.
    Unk_10e4280_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_2415f38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2415f38, field_30, 0x30);
static_assert(sizeof(Unk_2415f38) == 0x38, "Unk_2415f38");

// claims Unk_2416118
class Unk_2416118 final : public Unk_2415f38, public Unk_10e4280_Listener {
public:
    bool vf2() override;
    u32 vf3() override;
    Unk_10e4280_Callable* vf11() override {
        Unk_10e4280_Callable* target = Unk_2415f38::vf11();
        return target != nullptr ? target : &field_30;
    }
    void vf12() override;
    void vf13(const Unk_15bbd10_arg1& value, u32 code) override;

    bool field_40;
    bool field_41;
    bool field_42;
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_2416118, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2416118, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_2416118, field_44, 0x44);
static_assert(sizeof(Unk_2416118) == 0x48, "Unk_2416118");

// 0x71010e4280
bool Unk_2416118::vf2() {
    Unk_10e4280_Callable* target = vf11();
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
            ok = Unk_6a6fa0(manager, this);
            field_41 = ok;
            if (!ok) {
                field_14 = 2;
                return false;
            }
            u64 id = field_28;
            nn::nex::qVector<u64> ids;
            ids.push_back(id);
            ok = Unk_6a7920(manager, ids);
            field_42 = ok;
            field_14 = ok ? 1 : 2;
            return false;
        }
        case 2: {
            Unk_6a4020* system = Unk_2778bf8;
            u64 manager = Unk_6a4020_getFieldb8(system);
            if (field_41)
                Unk_6a7050(manager, this);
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

// 0x71010e4410
u32 Unk_2416118::vf3() {
    return 1;
}

// 0x71010e4420 (its thunk: 0x71010e4440)
void Unk_2416118::vf12() {
    field_42 = 1;
    field_14 = 2;
}

// 0x71010e4460 (its thunk: 0x71010e44c0)
void Unk_2416118::vf13(const Unk_15bbd10_arg1& value, u32 code) {
    if (!Unk_1047680(code))
        Unk_104c0e0(Unk_24ba150, value);
    field_44 = code;
    field_42 = 0;
    field_14 = 2;
}
