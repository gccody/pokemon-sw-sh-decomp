// Scope: common
// Unk_23d8cf0, a demo command (src/demo/Unk_bc27d0.cpp, made by
// 0x7100be4cd0): its vf7, which reads its +0x348 from the stream, and its
// vf8, which adds an entry of two callables to its +0x340's list and puts
// callables in its +0xc0, +0x240 and +0x2c0, as Unk_23d8a10's
// (src/unsorted/Unk_c0aad0.cpp). Only the one at +0xc0 holds the command.
// Placeholder names: rename once the classes are known.
#include <memory>
#include <new>
#include <utility>
#include <vector>

#include <types.h>

#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

// Its vtable and type getter come out with vf_type
// (src/unsorted/virtual/Unk_bbbff0.cpp).
class Unk_23d8cf0 : public Unk_23d4470 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7(u64 stream, const Unk_23d4470_Desc& desc) override;
    u32 vf8() override;

    u32 field_348;
};
static_assert(sizeof(Unk_23d8cf0) == 0x350, "Unk_23d8cf0");
PKMN_OFFSET_ASSERT(Unk_23d8cf0, field_348, 0x348);

// Reads `advance` values of the stream into `out`.
void Unk_140b690(u64 stream, void* out, u32 advance);

// 0x7100c0c0f0
void Unk_23d8cf0::vf7(u64 stream, const Unk_23d4470_Desc& desc) {
    Unk_140b690(stream, &field_348, 1);
}

// The functions of the callables vf8 makes, by the callable they go in,
// written as leaves (src/unsorted/leaf) but for what the +0xc0 one calls.
// Hidden, as in src/unsorted/Unk_c0aad0.cpp: the original takes their
// addresses with adrp/add.
u32 Unk_c0c800_get() __attribute__((visibility("hidden")));
void Unk_c0c810_update() __attribute__((visibility("hidden")));
void Unk_c0c820_update() __attribute__((visibility("hidden")));
void Unk_c0c830_update() __attribute__((visibility("hidden")));

void Unk_c0c840_update() __attribute__((visibility("hidden")));
void Unk_c0c850_update() __attribute__((visibility("hidden")));
void Unk_c0c860_update() __attribute__((visibility("hidden")));
void Unk_c0c870_update() __attribute__((visibility("hidden")));

struct Unk_c0c880_arg0;
u32 Unk_c0c880(const Unk_c0c880_arg0* self) __attribute__((visibility("hidden")));
void Unk_c0c950_update() __attribute__((visibility("hidden")));
struct Unk_c0c960;
struct Unk_c0c960_arg1;
void Unk_c0c960_set(const Unk_c0c960* self, Unk_c0c960_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_c0c970;
struct Unk_c0c970_arg1;
void Unk_c0c970_set(const Unk_c0c970* self, Unk_c0c970_arg1* value)
    __attribute__((visibility("hidden")));

void Unk_c0c980_update() __attribute__((visibility("hidden")));
void Unk_c0c990_update() __attribute__((visibility("hidden")));
void Unk_c0c9a0_update() __attribute__((visibility("hidden")));
void Unk_c0c9b0_update() __attribute__((visibility("hidden")));

u32 Unk_c0c9c0_get() __attribute__((visibility("hidden")));
void Unk_c0c9d0_update() __attribute__((visibility("hidden")));
void Unk_c0c9e0_update() __attribute__((visibility("hidden")));
void Unk_c0c9f0_update() __attribute__((visibility("hidden")));

// A callable that holds nothing: just its functions.
class Unk_23d8cf0_Callable : public Unk_23d4470_Callable {
public:
    template <class Call, class Destroy, class Copy, class Move>
    Unk_23d8cf0_Callable(Call* call, Destroy* destroy, Copy* copy, Move* move) {
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
};

// A callable that holds the command: what it holds goes in first, then its
// functions.
class Unk_23d8cf0_CommandCallable : public Unk_23d4470_Callable {
public:
    template <class Call, class Destroy, class Copy, class Move>
    Unk_23d8cf0_CommandCallable(Unk_23d8cf0* command,
                                Call* call,
                                Destroy* destroy,
                                Copy* copy,
                                Move* move) {
        *reinterpret_cast<Unk_23d8cf0**>(field_20) = command;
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
// allocator current (as in src/unsorted/Unk_c0aad0.cpp).
template <class T>
std::unique_ptr<T, Unk_23f4660_Deleter> Unk_bff150_Make(Unk_239a418_Allocator* allocator) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(), Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

// 0x7100c0c110
u32 Unk_23d8cf0::vf8() {
    {
        Unk_239a418_Ref<Unk_bff150_List> list(static_cast<Unk_bff150_List*>(field_340.m_ptr));
        Unk_bff150_EntryPtr entry = Unk_bff150_Make<Unk_bff150_Entry>(list.m_ptr->field_8);
        entry->field_0 = false;
        entry->field_8 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8);
        Unk_23d4470_Emplace<Unk_23d8cf0_Callable>(*entry->field_8, &Unk_c0c800_get,
                                                  &Unk_c0c810_update, &Unk_c0c820_update,
                                                  &Unk_c0c830_update);
        entry->field_28 = Unk_bff150_Make<Unk_bff150_Slot>(list.m_ptr->field_8);
        Unk_23d4470_Emplace<Unk_23d8cf0_Callable>(*entry->field_28, &Unk_c0c840_update,
                                                  &Unk_c0c850_update, &Unk_c0c860_update,
                                                  &Unk_c0c870_update);
        list.m_ptr->field_60.push_back(std::move(entry));
    }
    Unk_23d4470_Emplace<Unk_23d8cf0_CommandCallable>(
        field_c0, this, &Unk_c0c880, &Unk_c0c950_update, &Unk_c0c960_set, &Unk_c0c970_set);
    Unk_23d4470_Emplace<Unk_23d8cf0_Callable>(field_240, &Unk_c0c980_update, &Unk_c0c990_update,
                                              &Unk_c0c9a0_update, &Unk_c0c9b0_update);
    Unk_23d4470_Emplace<Unk_23d8cf0_Callable>(field_2c0, &Unk_c0c9c0_get, &Unk_c0c9d0_update,
                                              &Unk_c0c9e0_update, &Unk_c0c9f0_update);
    return 1;
}
