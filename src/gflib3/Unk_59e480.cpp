// Scope: common
// A player of one motion. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_59e480.h"

#include <vector>

#include "unsorted/Unk_59e880.h"

// 0x710059c570
Unk_59c570::~Unk_59c570() = default;

// The tracks of joints, materials, cameras, ... Vtable 0x7102398548.
class Unk_2398548 : public Unk_59e480_Track {
public:
    Unk_2398548();

    u8 _c[0xc4];
};
PKMN_SIZE_ASSERT(Unk_2398548, 0xd0);
// Vtable 0x71023985e0.
class Unk_23985e0 : public Unk_59e480_Track {
public:
    Unk_23985e0();

    u8 _c[0xc4];
};
PKMN_SIZE_ASSERT(Unk_23985e0, 0xd0);
// Vtable 0x7102398700.
class Unk_2398700 : public Unk_59e480_Track {
public:
    Unk_2398700();

    u8 _c[0x6c];
};
PKMN_SIZE_ASSERT(Unk_2398700, 0x78);
// Vtable 0x71023986b8.
class alignas(16) Unk_23986b8 : public Unk_59e480_Track {
public:
    Unk_23986b8();

    u8 _c[0x64];
};
PKMN_SIZE_ASSERT(Unk_23986b8, 0x70);
struct Unk_23984c0_Item {
    u8 _0[0x20];
    Unk_239a418_Ref<Unk_239a418> field_20;
    u64 field_28;
};
// Vtable 0x71023984c0.
class Unk_23984c0 final : public Unk_59e480_Track {
public:
    void* field_10;
    std::vector<Unk_23984c0_Item, Unk_2771620_Allocator<Unk_23984c0_Item>> field_18;
    u32 field_48 = 0;
};
PKMN_SIZE_ASSERT(Unk_23984c0, 0x50);

// Puts what `from` owns in `to`, the deleter's members one by one.
template <class T>
static inline void Unk_59e480_Take(Unk_59e480_TrackPtr& to,
                                   std::unique_ptr<T, Unk_23f4660_Deleter> from) {
    to.reset(from.release());
    Unk_23f4660_Deleter deleter = from.get_deleter();
    to.get_deleter().field_0 = deleter.field_0;
    to.get_deleter().field_8 = deleter.field_8;
    to.get_deleter().field_10 = deleter.field_10;
}

// 0x710059e480
Unk_59e480::Unk_59e480(Unk_239a418_Allocator* allocator, void* model) : field_0(model) {
    Unk_59e480_Take(field_150.field_0, Unk_2771620_MakeUnique<Unk_2398548>(allocator));
    Unk_59e480_Take(field_150.field_20, Unk_2771620_MakeUnique<Unk_23985e0>(allocator));
    Unk_59e480_Take(field_150.field_40, Unk_2771620_MakeUnique<Unk_2398700>(allocator));
    Unk_59e480_Take(field_150.field_60, Unk_2771620_MakeUnique<Unk_23986b8>(allocator));
    Unk_59e480_Take(field_150.field_80, Unk_59e880_MakeUnique<Unk_23984c0>(allocator));
}
