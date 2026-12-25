// Scope: common
//
// gflib3's wait on several objects (gflib3/Unk_5d5980.h). Placeholder names:
// rename once the class is known.
#include "gflib3/Unk_5d5980.h"

// 0x71005d5980
Unk_5d5980::Unk_5d5980(s32 capacity) {
    field_30.reserve(capacity);
    nn::os::InitializeMultiWait(&field_0);
}

// 0x71005d5a00
// 0x71005d5a00: std::vector::reserve of the items, by the constructor.

// 0x71005d5c60
// 0x71005d5c60
Unk_5d5980::~Unk_5d5980() {
    field_30.clear();
    nn::os::FinalizeMultiWait(&field_0);
}

// 0x71005d5d10
// 0x71005d5d10
// NON_MATCHING: the block that frees the memory takes the start of the items as
// they're typed in the original (one register, no copy for the case of no
// items), as an integer here; an allocator whose vf3 takes a T* matches.
template std::__vector_base<Unk_5d5a00_Item,
                            Unk_2771620_Allocator<Unk_5d5a00_Item>>::~__vector_base();

// 0x71005d5de0
// 0x71005d5de0
void Unk_5d5980::Unk_5d5de0(Unk_2399880* object) {
    Unk_5d5df0(object);
}

// 0x71005d5df0
// 0x71005d5df0: in an item that holds nothing, if there is one.
void Unk_5d5980::Unk_5d5df0(Unk_2399880* object) {
    auto it = FindEmpty();
    if (it != field_30.end())
        *it = Unk_5d5a00_Item(object);
    else
        field_30.emplace_back(object);
}

// 0x71005d5fe0
// 0x71005d5fe0: links the items not done yet and waits for as many, until all
// are done.
void Unk_5d5980::Unk_5d5fe0() {
    for (;;) {
        s32 count = 0;
        for (Unk_5d5a00_Item& item : field_30) {
            if (item.field_40.m_ptr != nullptr && !item.field_40.m_ptr->vf6()) {
                item.Link(&field_0);
                ++count;
            }
        }
        if (count == 0)
            break;
        do {
            reinterpret_cast<Unk_5d5a00_Item*>(
                nn::os::GetMultiWaitHolderUserData(nn::os::WaitAny(&field_0)))
                ->Unlink();
        } while (--count > 0);
    }
    for (Unk_5d5a00_Item& item : field_30)
        item.Unlink();
}

// 0x71005d60f0
// 0x71005d60f0: std::vector::__emplace_back_slow_path of the items, by
// 0x71005d5df0.
