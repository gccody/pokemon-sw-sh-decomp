// Scope: common
#include <types.h>
#include <algorithm>
#include <array>
#include <atomic>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_116e4d0_Id {
    bool operator==(const Unk_116e4d0_Id& other) const { return field_0 == other.field_0; }

    u64 field_0;
};
struct Unk_5a00c0;
Unk_116e4d0_Id* Unk_5a00c0_getField8Ptr(Unk_5a00c0* self);

// A callable: four functions, then the storage they work on.
class Unk_116e4d0_Callable {
public:
    struct Header {
        bool (*field_0)(void* storage, Unk_5a00c0* arg1);
        void (*field_8)(void* storage);
        void (*field_10)(const void* from, void* to);
        void (*field_18)(void* from, void* to);
    };

    Unk_116e4d0_Callable(Unk_116e4d0_Callable&& other) noexcept : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    Unk_116e4d0_Callable& operator=(const Unk_116e4d0_Callable& other) {
        Unk_Reset();
        if (other.header.field_10 != nullptr) {
            other.header.field_10(other.storage, storage);
            header = other.header;
        }
        return *this;
    }
    ~Unk_116e4d0_Callable() { Unk_Reset(); }

    bool operator()(Unk_5a00c0* arg1) { return header.field_0(storage, arg1); }

    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};

struct Unk_116e4d0_Entry {
    Unk_116e4d0_Id field_0;
    Unk_116e4d0_Callable field_10;
};

struct Unk_116e4d0_Self {
    u8 _0[0x18];
    Unk_116e4d0_Id field_18[4];
    u8 _38[8];
    std::vector<Unk_116e4d0_Entry, Unk_2771620_Allocator<Unk_116e4d0_Entry>> field_40;
};

// 0x710116e4d0
void Unk_116e4d0(void* a0, void* a1) {
    Unk_116e4d0_Self* self = static_cast<Unk_116e4d0_Self*>(a0);
    Unk_5a00c0* arg1 = static_cast<Unk_5a00c0*>(a1);
    for (u64 i = 0; i < self->field_40.size(); ++i) {
        if (self->field_40[i].field_0 == Unk_5a00c0_getField8Ptr(arg1)[0] &&
            self->field_40[i].field_10(arg1)) {
            self->field_40[i] = self->field_40.back();
            self->field_40.pop_back();
            --i;
        }
    }
    auto it = std::find(self->field_18, self->field_18 + 4, Unk_116e4d0_Id());
    if (it != self->field_18 + 4)
        *it = *Unk_5a00c0_getField8Ptr(arg1);
}
