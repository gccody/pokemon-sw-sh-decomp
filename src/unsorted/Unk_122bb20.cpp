// Scope: common
//
// Starts what 0x710122bc90 does for the first of a camp's objects it accepts, when the object's
// station is one of four. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_27e9f48;
struct Unk_115a6e0;

struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};

Unk_239a418_Ref<Unk_239a418> Unk_115ab80(Unk_27e9f48* self, Unk_23d4470_Callable callable);
u64 Unk_115a6e0_getField308(const Unk_115a6e0* self);
struct Unk_122be50;
struct Unk_122be70;
bool Unk_122bc90(void* captured, void* arg) __attribute__((visibility("hidden")));
void Unk_122be40_update() __attribute__((visibility("hidden")));
void Unk_122be50_set(const Unk_122be50*, Unk_122be50*) __attribute__((visibility("hidden")));
void Unk_122be70_set(const Unk_122be70*, Unk_122be70*) __attribute__((visibility("hidden")));

// One of the four.
struct Unk_122bb20_Entry {
    u64 field_0;
    u64 field_8;
};
struct Unk_122bb20_Captures {
    const Unk_122bb20_Entry (*field_0)[4];
    void* field_8;
    void* field_10;
    void* field_18;
    void* field_20;
    void* field_28;
};
struct Unk_122bb20_Given {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    void* field_20;
};

// 0x710122bb20
void Unk_122bb20(void* a0, void* a1) {
    const Unk_122bb20_Captures* self = static_cast<const Unk_122bb20_Captures*>(a0);
    Unk_27e9f48* object = *static_cast<Unk_27e9f48**>(a1);
    void* owner = self->field_20;
    const auto found = std::find_if(
        std::begin(*self->field_0), std::end(*self->field_0), [object](Unk_122bb20_Entry entry) {
            return entry.field_0 ==
                   Unk_115a6e0_getField308(reinterpret_cast<const Unk_115a6e0*>(object));
        });
    if (found == std::end(*self->field_0))
        return;
    Unk_115ab80(object, Unk_23d4470_Callable(&Unk_122bc90, &Unk_122be40_update, &Unk_122be50_set,
                                             &Unk_122be70_set,
                                             Unk_122bb20_Given{owner, self->field_8, self->field_10,
                                                               self->field_18, self->field_28}));
}
