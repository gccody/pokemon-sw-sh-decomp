#pragma once
// Scope: common
//
// gflib3's wait on several objects (the job threads' end: the registry of the
// nodes keeps one at +0x60): a multi-wait and the items linked to it, each a
// reference and the holder that waits on what the object keeps at +0x60.
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_2399880.h"
#include "unsorted/Unk_2771620.h"

namespace nn {
namespace os {

// 0x30 bytes: gflib3 keeps a vector right after it.
struct MultiWaitType {
    alignas(8) u8 _0[0x30];
};
// 0x40 bytes: gflib3 keeps a reference right after it.
struct MultiWaitHolderType {
    u64 _0[8];
};

void InitializeMultiWait(MultiWaitType* wait);
void FinalizeMultiWait(MultiWaitType* wait);
MultiWaitHolderType* WaitAny(MultiWaitType* wait);
void LinkMultiWaitHolder(MultiWaitType* wait, MultiWaitHolderType* holder);
void UnlinkMultiWaitHolder(MultiWaitHolderType* holder);
void InitializeMultiWaitHolder(MultiWaitHolderType* holder, EventType* event);
void FinalizeMultiWaitHolder(MultiWaitHolderType* holder);
void SetMultiWaitHolderUserData(MultiWaitHolderType* holder, u64 data);
u64 GetMultiWaitHolderUserData(const MultiWaitHolderType* holder);

}  // namespace os
}  // namespace nn

struct Unk_5d5a00_Item {
    explicit Unk_5d5a00_Item(Unk_2399880* object) : field_40(object), field_48(false) {
        nn::os::InitializeMultiWaitHolder(&field_0, object->Event());
        nn::os::SetMultiWaitHolderUserData(&field_0, reinterpret_cast<u64>(this));
    }
    Unk_5d5a00_Item(Unk_5d5a00_Item&&) = default;
    Unk_5d5a00_Item(const Unk_5d5a00_Item&) = default;
    ~Unk_5d5a00_Item() { Clear(); }

    Unk_5d5a00_Item& operator=(Unk_5d5a00_Item&&) = default;

    void Clear() {
        if (nn::os::GetMultiWaitHolderUserData(&field_0) != 0) {
            nn::os::SetMultiWaitHolderUserData(&field_0, 0);
            nn::os::FinalizeMultiWaitHolder(&field_0);
            Unk_239a4c0_Ref<Unk_2399880>().Swap(field_40);
        }
    }
    void Link(nn::os::MultiWaitType* wait) {
        if (!field_48 && field_40.m_ptr != nullptr) {
            nn::os::LinkMultiWaitHolder(wait, &field_0);
            field_48 = true;
        }
    }
    void Unlink() {
        if (field_48 && field_40.m_ptr != nullptr) {
            nn::os::UnlinkMultiWaitHolder(&field_0);
            field_48 = false;
        }
    }

    nn::os::MultiWaitHolderType field_0;
    Unk_239a4c0_Ref<Unk_2399880> field_40;
    bool field_48;
};
static_assert(sizeof(Unk_5d5a00_Item) == 0x50, "Unk_5d5a00_Item");
PKMN_OFFSET_ASSERT(Unk_5d5a00_Item, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5d5a00_Item, field_48, 0x48);

// The allocator's slots with what's freed typed (as Unk_239a418_Allocator_Pointers, whose slot 3
// takes a void*): the block that frees the vector then takes the first item as it was tested,
// without a copy of its own for no items (0x71005d5d10).
class Unk_5d5a00_Allocator {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size, u64 alignment);
    virtual void vf3(Unk_5d5a00_Item* items, u64 size, u64 alignment);
};
template <>
inline void Unk_2771620_Allocator<Unk_5d5a00_Item>::deallocate(Unk_5d5a00_Item* p, size_t n) {
    reinterpret_cast<Unk_5d5a00_Allocator*>(field_0)->vf3(p, n * sizeof(Unk_5d5a00_Item),
                                                          alignof(Unk_5d5a00_Item));
}

class Unk_5d5980 {
public:
    explicit Unk_5d5980(s32 capacity);  // 0x71005d5980
    ~Unk_5d5980();                      // 0x71005d5c60

    // Waits on `object` too: 0x71005d5de0 only calls 0x71005d5df0.
    void Unk_5d5de0(Unk_2399880* object);
    void Unk_5d5df0(Unk_2399880* object);
    // 0x71005d5fe0: waits until all the objects are done.
    void Unk_5d5fe0();

    // The first item that holds nothing, or the end.
    std::vector<Unk_5d5a00_Item, Unk_2771620_Allocator<Unk_5d5a00_Item>>::iterator FindEmpty() {
        return std::find_if(field_30.begin(), field_30.end(), [](const Unk_5d5a00_Item& item) {
            return item.field_40.m_ptr == nullptr;
        });
    }

    nn::os::MultiWaitType field_0;
    std::vector<Unk_5d5a00_Item, Unk_2771620_Allocator<Unk_5d5a00_Item>> field_30;
};
static_assert(sizeof(Unk_5d5980) == 0x60, "Unk_5d5980");
PKMN_OFFSET_ASSERT(Unk_5d5980, field_30, 0x30);

extern template std::__vector_base<Unk_5d5a00_Item,
                                   Unk_2771620_Allocator<Unk_5d5a00_Item>>::~__vector_base();
