// Scope: common
// Unk_23d8a10 (src/unsorted/Unk_c0aad0.h), a demo command on Unk_23d7e00:
// its destructor and slots 10 and 11 (with slot 11's std::function lambda,
// vtable 0x71023d8cb8, whose slots come out at 0x7100c0c070-0x7100c0c0e0,
// the end of the TU). As Unk_23d7ad8's (src/unsorted/Unk_c00060.cpp),
// its destructor inlines Unk_23d7e00's after dropping its own reference at
// +0x388, and D2, D0 and the thunks of the bases at +0x48 and +0x50 are
// copies of one body, as operator delete is empty. Placeholder names: rename
// once the classes are known.
#include <functional>
#include <memory>
#include <new>
#include <utility>
#include <vector>

#include <types.h>

#include "unsorted/Unk_c0aad0.h"

// 0x7100c0af10 (D2)
// 0x7100c0afa0 (D0)
// 0x7100c0b0e0, 0x7100c0b170 (thunks, +0x48)
// 0x7100c0b360, 0x7100c0b3f0 (thunks, +0x50)
Unk_23d8a10::~Unk_23d8a10() {}

// 0x7100c0aac0
void Unk_23d8a10::vf10() {}

struct Unk_b4c060;

// An object of gflib3's (Unk_b335e0's self, src/unsorted/unk_b2b110/Unk_b33500.cpp).
class Unk_b33500_Self : public Unk_239a418 {};

struct Unk_c0aad0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c0aad0_Global, field_78, 0x78);

extern Unk_c0aad0_Global* Unk_24ba5a8;

// Out of line: its x8 is the result of Unk_b56610, which it tail-calls.
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
// What it gives is a handle's reference (the command locks it below).
Unk_239a418_Ref<Unk_239a418> Unk_b33c60(const Unk_b33500_Self* self,
                                        Unk_239a418_Ref<Unk_239a418> ref);
void Unk_b33760(const Unk_b33500_Self* self,
                Unk_239a418_Ref<Unk_239a418> ref1,
                Unk_239a418_Ref<Unk_239a418> ref2);

// Its getter is out of line (0x71005f19d0, src/gflib3/Unk_239bd80.h).
class Unk_239bd80 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027e0c00, of vtable 0x71023f78c8 (src/unsorted/types/Unk_ed2290.cpp).
class Unk_23f78b8 : public Unk_239bd80 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};

// Its getter is out of line.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_619060_0;

void Unk_6194a0(Unk_619060_0* target, u32 value);
void Unk_b46790(Unk_23cf990* object, const std::function<void(Unk_619060_0*)>& callback);
void Unk_b46e30(Unk_23cf990* object, Unk_23f78b8* target);
// An object of the command's, picked by its state from what its handle
// (+0x90) locks to.
Unk_239bd80* Unk_bd74d0(Unk_23d4470* command);

// A handle's reference, kept as an object's: taken over, not added to.
static Unk_239a418_Ref<Unk_239a418> Unk_c0aad0_TakeRef(
    Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref<Unk_239a418> ref;
    ref.m_ptr = reinterpret_cast<Unk_239a418*>(handle.Release());
    return ref;
}

// 0x7100c0aad0
void Unk_23d8a10::vf11() {
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    field_370 = Unk_b33c60(system.m_ptr, Unk_Item());
    if (Unk_23d4470_State(this) == 3) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = vf9();
        Unk_239a418_Ref<Unk_23cf990> object = handle.m_ptr != nullptr
                                                  ? Unk_Lock<Unk_23cf990>(handle.m_ptr)
                                                  : Unk_239a418_Ref<Unk_23cf990>();
        Unk_239a498& found = *Unk_bd74d0(this);
        Unk_b46e30(object.m_ptr, Unk_IsKind<Unk_23f78b8>(found.vf_type())
                                     ? &static_cast<Unk_23f78b8&>(found)
                                     : nullptr);
    } else {
        Unk_b33760(system.m_ptr, Unk_Item(), Unk_c0aad0_TakeRef(Unk_bd74d0(this)->vf2()));
    }
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(field_370.m_ptr);
    Unk_239a418_Ref<Unk_23cf990> object =
        handle != nullptr ? Unk_Lock<Unk_23cf990>(handle) : Unk_239a418_Ref<Unk_23cf990>();
    std::function<void(Unk_619060_0*)> callback = [](Unk_619060_0* target) {
        Unk_6194a0(target, 4);
    };
    Unk_b46790(object.m_ptr, callback);
}

// The functions of the callables vf8 makes, by the callable they go in: what
// it calls (the first two in src/unsorted/Unk_c0b2b0.cpp, the next two in
// src/unsorted/Unk_c0b7b0.cpp and src/unsorted/Unk_c0bb10.cpp), then three
// written as leaves (src/unsorted/leaf). Hidden, as in
// src/unsorted/Unk_c00060.cpp: the original takes their addresses with
// adrp/add.
struct Unk_c0b480_arg0;
struct Unk_c0b580_arg0;
struct Unk_c0b7c0_arg0;
struct Unk_c0bb20_arg0;
struct Unk_c0be80_arg0;
bool Unk_c0b480(const Unk_c0b480_arg0* self) __attribute__((visibility("hidden")));
void Unk_c0b580(const Unk_c0b580_arg0* self) __attribute__((visibility("hidden")));
void Unk_c0b7c0(const Unk_c0b7c0_arg0* self) __attribute__((visibility("hidden")));
void Unk_c0bb20(const Unk_c0bb20_arg0* self) __attribute__((visibility("hidden")));
void Unk_c0be80(const Unk_c0be80_arg0* self) __attribute__((visibility("hidden")));

void Unk_c0b550_update() __attribute__((visibility("hidden")));
void Unk_c0b6d0_update() __attribute__((visibility("hidden")));
void Unk_c0b9b0_update() __attribute__((visibility("hidden")));
void Unk_c0bd10_update() __attribute__((visibility("hidden")));
void Unk_c0bfa0_update() __attribute__((visibility("hidden")));

struct Unk_c0b560;
struct Unk_c0b560_arg1;
void Unk_c0b560_set(const Unk_c0b560* self, Unk_c0b560_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0b570;
struct Unk_c0b570_arg1;
void Unk_c0b570_set(const Unk_c0b570* self, Unk_c0b570_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0b7a0;
struct Unk_c0b7a0_arg1;
void Unk_c0b7a0_set(const Unk_c0b7a0* self, Unk_c0b7a0_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0b7b0;
struct Unk_c0b7b0_arg1;
void Unk_c0b7b0_set(const Unk_c0b7b0* self, Unk_c0b7b0_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0bb00;
struct Unk_c0bb00_arg1;
void Unk_c0bb00_set(const Unk_c0bb00* self, Unk_c0bb00_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0bb10;
struct Unk_c0bb10_arg1;
void Unk_c0bb10_set(const Unk_c0bb10* self, Unk_c0bb10_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0be60;
struct Unk_c0be60_arg1;
void Unk_c0be60_set(const Unk_c0be60* self, Unk_c0be60_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0be70;
struct Unk_c0be70_arg1;
void Unk_c0be70_set(const Unk_c0be70* self, Unk_c0be70_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0c050;
struct Unk_c0c050_arg1;
void Unk_c0c050_set(const Unk_c0c050* self, Unk_c0c050_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0c060;
struct Unk_c0c060_arg1;
void Unk_c0c060_set(const Unk_c0c060* self, Unk_c0c060_arg1* value)
    __attribute__((visibility("hidden")));

// A callable that holds the command: what it holds goes in first, then its
// functions.
class Unk_23d8a10_Callable : public Unk_23d4470_Callable {
public:
    template <class Call, class Destroy, class Copy, class Move>
    Unk_23d8a10_Callable(Unk_23d8a10* command,
                         Call* call,
                         Destroy* destroy,
                         Copy* copy,
                         Move* move) {
        *reinterpret_cast<Unk_23d8a10**>(field_20) = command;
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
};

// Puts a callable of type T in place of what `callable` holds, disposing of
// that first.
template <class T, class... Args>
void Unk_23d4470_Emplace(Unk_23d4470_Callable& callable, Args&&... args) {
    callable.~Unk_23d4470_Callable();
    ::new (static_cast<void*>(&callable)) T(std::forward<Args>(args)...);
}

// A callable allocated on its own: made zeroed, storage and all.
class Unk_bff150_Slot : public Unk_23d4470_Callable {};

using Unk_bff150_SlotPtr = std::unique_ptr<Unk_bff150_Slot, Unk_23f4660_Deleter>;

// An entry of the list: a flag and two callables.
struct Unk_bff150_Entry {
    bool field_0;
    Unk_bff150_SlotPtr field_8;
    Unk_bff150_SlotPtr field_28;
};
static_assert(sizeof(Unk_bff150_Entry) == 0x48, "Unk_bff150_Entry");
PKMN_OFFSET_ASSERT(Unk_bff150_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bff150_Entry, field_28, 0x28);

using Unk_bff150_EntryPtr = std::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>;

// What a command's +0x340 is: a list of those entries, with its allocator.
class Unk_bff150_List : public Unk_239a418 {
public:
    std::vector<Unk_bff150_EntryPtr, Unk_2771620_Allocator<Unk_bff150_EntryPtr>> field_60;
};
PKMN_OFFSET_ASSERT(Unk_bff150_List, field_60, 0x60);

// Allocates a T from `allocator` and constructs it, zeroed, with the
// allocator current: Unk_2771620_MakeUnique, but the unique_ptr is made
// before the allocator stops being current (the scope ends after the return
// value is made). Kept in a local, its stores come before the scope's end.
template <class T>
std::unique_ptr<T, Unk_23f4660_Deleter> Unk_bff150_Make(Unk_239a418_Allocator* allocator) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(), Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

// 0x7100c0a530
u32 Unk_23d8a10::vf8() {
    {
        Unk_239a418_Ref<Unk_bff150_List> list(static_cast<Unk_bff150_List*>(field_340.m_ptr));
        Unk_bff150_EntryPtr entry = Unk_bff150_Make<Unk_bff150_Entry>(list.m_ptr->field_8);
        entry->field_0 = false;
        entry->field_8 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8);
        Unk_23d4470_Emplace<Unk_23d8a10_Callable>(*entry->field_8, this, &Unk_c0b480,
                                                  &Unk_c0b550_update, &Unk_c0b560_set,
                                                  &Unk_c0b570_set);
        entry->field_28 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8);
        Unk_23d4470_Emplace<Unk_23d8a10_Callable>(*entry->field_28, this, &Unk_c0b580,
                                                  &Unk_c0b6d0_update, &Unk_c0b7a0_set,
                                                  &Unk_c0b7b0_set);
        list.m_ptr->field_60.push_back(std::move(entry));
    }
    Unk_23d4470_Emplace<Unk_23d8a10_Callable>(field_c0, this, &Unk_c0b7c0, &Unk_c0b9b0_update,
                                              &Unk_c0bb00_set, &Unk_c0bb10_set);
    Unk_23d4470_Emplace<Unk_23d8a10_Callable>(field_240, this, &Unk_c0bb20, &Unk_c0bd10_update,
                                              &Unk_c0be60_set, &Unk_c0be70_set);
    Unk_23d4470_Emplace<Unk_23d8a10_Callable>(field_2c0, this, &Unk_c0be80, &Unk_c0bfa0_update,
                                              &Unk_c0c050_set, &Unk_c0c060_set);
    return 1;
}
