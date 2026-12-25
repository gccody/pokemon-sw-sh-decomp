// Scope: common
// The view Unk_2428b48 (vtable 0x7102428b48; its destructor is 0x7101273570)
// and what makes one. Placeholder names: rename once the class is known.
#include <types.h>
#include <memory>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4660.h"

// A callable the view keeps: its four functions and what it stores.
struct Unk_2428b48_Callable {
    Unk_2428b48_Callable()
        : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}
    ~Unk_2428b48_Callable() {
        if (void (*dispose)(void*) = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }

    void (*field_0)(void*);
    void (*field_8)(void*);
    void (*field_10)(const void*, void*);
    void (*field_18)(const void*, void*);
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_2428b48_Callable, 0x80);

// What the view owns at +0x670 and +0x690.
struct Unk_2428b48_670 {
    virtual ~Unk_2428b48_670();
};

class Unk_790260_Owner;
class Unk_2428b48 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_2428b48() override;

    u32 field_5cc = 0;
    u32 field_5d0 = 0;
    u8 field_5d4 = 0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    u32 field_5e0 = 0;
    Unk_2428b48_Callable field_5f0;
    std::unique_ptr<Unk_2428b48_670, Unk_23f4660_Deleter> field_670;
    std::unique_ptr<Unk_2428b48_670, Unk_23f4660_Deleter> field_690;
    u64 field_6b0 = 0;
    u64 field_6b8 = 0;
    u8 field_6c0 = 0;
    u64 field_6c8 = 0;
    f64 field_6d0 = 1.0;
    u32 field_6d8 = 0;
    Unk_2428b48_Callable field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_2428b48, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_2428b48, field_6e0, 0x6e0);
PKMN_SIZE_ASSERT(Unk_2428b48, 0x760);

// 0x7101260010
template Unk_2428b48* Unk_New::Create<Unk_2428b48>(Unk_239a418_Allocator*,
                                                   Unk_790260_Owner*&&,
                                                   const char*&,
                                                   u64&&);
