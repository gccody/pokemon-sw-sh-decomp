// Scope: common
// A pair of tables behind a mutex.
// Placeholder names.
#include <functional>
#include <memory>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// An allocator with the largest count it allocates, and a callable.
struct Unk_6c54e0_Allocator {
    explicit Unk_6c54e0_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(~0ull / 0x180) {}

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    std::function<void()> field_10;
};
// The table it makes, and what frees it.
struct Unk_6c54e0_Pointer {
    u64 field_0[4];
};
Unk_6c54e0_Pointer Unk_6c5640(void* allocator, void* capacity, void* tableAllocator);

// Makes a table with room for `capacity` elements.
inline Unk_6c54e0_Pointer Unk_6c54e0_Make(Unk_239a418_Allocator* allocator,
                                          const u64& capacity,
                                          const Unk_6c54e0_Allocator& tableAllocator) {
    return Unk_6c5640(allocator, const_cast<u64*>(&capacity),
                      const_cast<Unk_6c54e0_Allocator*>(&tableAllocator));
}

struct Unk_6c54e0_Mutex {
    Unk_6c54e0_Mutex() { nn::os::InitializeMutex(&field_0, false, 0); }

    nn::os::MutexType field_0;
};

class Unk_23a3ec0 : public Unk_239a4c0 {
public:
    explicit Unk_23a3ec0(const u64& capacity);
    ~Unk_23a3ec0() override;

    u64 field_58;
    Unk_6c54e0_Mutex field_60;
    Unk_6c54e0_Pointer field_80;
    Unk_6c54e0_Pointer field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_a0, 0xa0);

// 0x71006c54e0
Unk_23a3ec0::Unk_23a3ec0(const u64& capacity)
    : field_58(capacity),
      field_80(Unk_6c54e0_Make(field_8, capacity, Unk_6c54e0_Allocator(field_8))),
      field_a0(Unk_6c54e0_Make(field_8, capacity, Unk_6c54e0_Allocator(field_8))) {}
