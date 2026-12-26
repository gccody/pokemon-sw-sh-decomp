// Scope: common
//
// Makes a grid's cells: as many as its columns and rows need. Then empties them, all off (the
// cells are src/unsorted/unk_14b14a0/Unk_14f44f0.cpp's). Placeholder names: rename once the
// classes are known.
#include <cstdlib>
#include <cstring>
#include <functional>
#include <new>

#include "unsorted/Unk_14f5fb0.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_6b8610.h"

struct Unk_14f43d0_Cell {
    Unk_14f43d0_Cell() : field_8(false) {}

    void* field_0 = nullptr;  // the pane in it
    u64 field_8 : 1;          // on
    u64 : 63;
};
PKMN_SIZE_ASSERT(Unk_14f43d0_Cell, 0x10);

namespace {

// An allocator with the largest count it allocates and a callable.
struct Unk_14f40a0_Allocator {
    using T = Unk_14f43d0_Cell;

    explicit Unk_14f40a0_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(~static_cast<u64>(0) / sizeof(T)) {}
    Unk_14f40a0_Allocator(const Unk_14f40a0_Allocator& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}

    T* Allocate(u64 count) {
        if (count > field_8)
            abort();
        return static_cast<T*>(field_0->vf2(count * sizeof(T), alignof(T)));
    }
    // The list's way of it takes the storage's place, as boost's allocator_traits do.
    void Deallocate(T* const& p, u64 count) {
        field_0->vf3(reinterpret_cast<u64>(p), count * sizeof(T), alignof(T));
    }
    void DeallocateAll(T* p, u64 count) {
        field_0->vf3(reinterpret_cast<u64>(p), count * sizeof(T), alignof(T));
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    std::function<void()> field_10;
};
PKMN_SIZE_ASSERT(Unk_14f40a0_Allocator, 0x40);

// A list of a limited size (boost::container::vector's layout, as src/unsorted/Unk_106b970.cpp's).
struct Unk_14f40a0_Cells {
    using T = Unk_14f43d0_Cell;

    Unk_14f40a0_Cells(u64 capacity, const Unk_14f40a0_Allocator& allocator)
        : field_0(allocator), field_40(nullptr), field_48(0), field_50(0) {
        if (capacity > field_50)
            Move(field_0.Allocate(capacity), capacity, field_40 + field_48);
    }
    ~Unk_14f40a0_Cells() {
        if (field_50 != 0)
            field_0.DeallocateAll(field_40, field_50);
    }

    void Move(T* buffer, u64 capacity, T* position) {
        T* end = buffer;
        if (T* old = field_40) {
            end = Copy(old, position, end);
            end = Copy(position, old + field_48, end);
            field_0.Deallocate(field_40, field_50);
        }
        field_40 = buffer;
        field_48 = end - buffer;
        field_50 = capacity;
    }

    static T* Copy(T* first, T* last, T* to) {
        const size_t size = reinterpret_cast<u8*>(last) - reinterpret_cast<u8*>(first);
        if (size != 0) {
            std::memmove(to, first, size);
            to = reinterpret_cast<T*>(reinterpret_cast<u8*>(to) + size);
        }
        return to;
    }

    Unk_14f40a0_Allocator field_0;
    T* field_40;
    u64 field_48;  // its size
    u64 field_50;  // its capacity
};
PKMN_SIZE_ASSERT(Unk_14f40a0_Cells, 0x60);

// The deleter's address is taken before the old object goes.
template <class T>
inline void Unk_Take(std::unique_ptr<T, Unk_23f4660_Deleter>& to,
                     std::unique_ptr<T, Unk_23f4660_Deleter> made) {
    Unk_23f4660_Deleter& deleter = to.get_deleter();
    T* old = to.release();
    to.reset(made.release());
    if (old != nullptr)
        deleter(old);
    deleter = made.get_deleter();
}

struct Unk_14f40a0_Grid {
    u8 _0[0xc];
    Unk_14f5fb0_Pair field_c;  // columns and rows
    u8 _14[0xc];
    std::unique_ptr<Unk_14f40a0_Allocator, Unk_23f4660_Deleter> field_20;
    std::unique_ptr<Unk_14f40a0_Cells, Unk_23f4660_Deleter> field_40;
};
PKMN_OFFSET_ASSERT(Unk_14f40a0_Grid, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14f40a0_Grid, field_40, 0x40);

}  // namespace

struct Unk_14f43d0_Self {
    u8 _0[0xc];
    s32 field_c;
    s32 field_10;
    u8 _14[0x2c];
    Unk_6b8610_Table<Unk_14f43d0_Cell>* field_40;
};
PKMN_OFFSET_ASSERT(Unk_14f43d0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14f43d0_Self, field_40, 0x40);

void Unk_14f43d0(void* a0);
Unk_6b8610_Iter<Unk_14f43d0_Cell> Unk_14f4d80(void* table, void* position, u64 count, void* value);

// 0x71014f40a0
void Unk_14f40a0(void* a0, void* size, void* a2) {
    Unk_14f40a0_Grid* self = static_cast<Unk_14f40a0_Grid*>(a0);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a2);
    self->field_c = *static_cast<const Unk_14f5fb0_Pair*>(size);
    Unk_Take(self->field_20, Unk_2771620_MakeUnique<Unk_14f40a0_Allocator>(allocator, allocator));
    Unk_Take(self->field_40,
             Unk_2771620_MakeUnique<Unk_14f40a0_Cells>(
                 allocator, self->field_c.field_0 * self->field_c.field_4, *self->field_20));
    Unk_14f43d0(self);
}

// 0x71014f43d0
void Unk_14f43d0(void* a0) {
    Unk_14f43d0_Self* self = static_cast<Unk_14f43d0_Self*>(a0);
    self->field_40->m_size = 0;
    for (s32 i = 0; i < self->field_c * self->field_10; ++i)
        self->field_40->PushBackInsert(Unk_14f43d0_Cell(), Unk_14f4d80);
}
