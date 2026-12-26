// Scope: common
//
// The camp's cooking: an ingredient chosen for the player, one of the least rare in the bag.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <algorithm>
#include <random>
#include <vector>

#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_1366680.h"
#include "unsorted/Unk_2771620.h"

// The entry of an item in a table.
Unk_1106320_Node Unk_117a380(void* table, u32 item);
u32 Unk_786a40(u32 id, u32 field);
u32 Unk_1366cd0(Unk_2432458* self, s32 kind);
bool Unk_1367510(Unk_2432458* self, u16 id, u16 n);

// An ingredient of the bag, and how rare it is.
struct Unk_12529e0 {
    const Unk_1366540_Entry* field_0;
    s32 field_8 = 0;
};
PKMN_SIZE_ASSERT(Unk_12529e0, 0x10);
using Unk_12529e0_List = std::vector<Unk_12529e0, Unk_2771620_Allocator<Unk_12529e0>>;
extern template void Unk_12529e0_List::__push_back_slow_path<const Unk_12529e0&>(
    const Unk_12529e0&);

// The camp's items.
class Unk_12505e0_Items : public Unk_239a418 {
public:
    u8 _60[0x4d8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_4d8;  // their table
};
PKMN_OFFSET_ASSERT(Unk_12505e0_Items, field_4d8, 0x4d8);
struct Unk_12505e0_Camp {
    u8 _0[0x450];
    Unk_239a418_Ref<Unk_12505e0_Items> field_450;
};
PKMN_OFFSET_ASSERT(Unk_12505e0_Camp, field_450, 0x450);

// The camp's frame.
class Unk_2426780 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x98 - 0x60];
    Unk_12505e0_Camp* field_98;
};
PKMN_OFFSET_ASSERT(Unk_2426780, field_98, 0x98);

struct Unk_24ba4e0_Type {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_2432458> field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1d8, 0x1d8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The bag, held.
inline Unk_239a418_Ref<Unk_2432458> Unk_24ba4e0_Bag() {
    if (Unk_24ba4e0->field_1d8.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_2432458>(nullptr);
    return Unk_24ba4e0->field_1d8;
}

struct Unk_12505e0_Self {
    s32 Count() const {
        s32 count = 0;
        for (u32 i = 0; i < 10; i++) {
            if (field_98[i] != 0)
                count++;
        }
        return count;
    }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x68 - 0x10];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x98 - 0x70];
    u32 field_98[10];
};
PKMN_OFFSET_ASSERT(Unk_12505e0_Self, field_98, 0x98);

// 0x71012505e0
void Unk_12505e0(void* a0) {
    Unk_12505e0_Self* self = static_cast<Unk_12505e0_Self*>(a0);
    u32 size = 0;
    if (self->Count() != 0)
        return;
    Unk_239a418_Ref<Unk_2432458> bag = Unk_24ba4e0->field_1d8;
    const s32 kind = Unk_786a40(0x95, 0xe);
    const u32 count = Unk_1366cd0(bag.m_ptr, kind);
    const Unk_1366540_Entry* entries = bag.m_ptr->Unk_1366a40(kind, &size);
    Unk_239a418_Ref<Unk_12505e0_Items> items =
        Unk_DynamicCast<Unk_2426780>(Unk_HandleObject(self->field_68))->field_98->field_450;
    Unk_12529e0_List all{Unk_2771620_Allocator<Unk_12529e0>(self->field_8)};
    for (u32 i = 0; i < count; ++i, ++entries) {
        Unk_12529e0 item;
        item.field_0 = entries;
        {
            Unk_239a418_Ref<Unk_239a418> table = items.m_ptr->field_4d8;
            item.field_8 = Unk_117a380(table.m_ptr, item.field_0->field_0)
                               .Unk_11063e0("rare_grade")
                               .Unk_11065b0(0);
        }
        all.push_back(item);
    }
    Unk_12529e0_List chosen{Unk_2771620_Allocator<Unk_12529e0>(self->field_8)};
    const s32 least =
        std::min_element(all.begin(), all.end(), [](const Unk_12529e0& a, const Unk_12529e0& b) {
            return a.field_8 < b.field_8;
        })->field_8;
    std::copy_if(all.begin(), all.end(), std::back_inserter(chosen),
                 [least](const Unk_12529e0& item) { return item.field_8 == least; });
    const u64 at = std::uniform_int_distribution<u64>(0, chosen.size() - 1)(*Unk_24ba5a8->field_98);
    self->field_98[0] = chosen[at].field_0->field_0;
    Unk_1367510(Unk_24ba4e0_Bag().m_ptr, self->field_98[0], 1);
}
