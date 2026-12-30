// Scope: common
// Makes the object of vtable 0x71023a1e80 and the items for the Unk_239bd80s it's used with, and
// finds the item of one. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_239bd80.h"
#include "gflib3/Unk_23a1e80.h"
#include "gflib3/Unk_691f80.h"
#include "unsorted/Unk_23ed440.h"
#include "unsorted/Unk_2771620.h"

// 0x71005d2010: links a node to its parent and its child.
void Unk_5d2010(void* self, u64 parent, u64 child);

// A reference that a call gives, as the type the items (copied as their vector grows) keep.
template <class T>
inline Unk_239a418_Ref2<T>&& Unk_691d20_Take(Unk_239a418_Ref<T>&& ref) {
    return reinterpret_cast<Unk_239a418_Ref2<T>&&>(ref);
}

struct Unk_6917a0_Self {
    void Unk_6917a0(const Unk_693070_Desc& desc, Unk_239a418_Allocator* allocator);
    Unk_2399590* Unk_691d20(Unk_239bd80* object, u32* index);

    u8 _0[8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x228];
    Unk_239a418_Ref<Unk_23a1e80> field_238;
    u8 _240[0x400];
    std::vector<Unk_691f80_Item, Unk_2771620_Allocator<Unk_691f80_Item>> field_640;
};
PKMN_OFFSET_ASSERT(Unk_6917a0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_6917a0_Self, field_640, 0x640);

// 0x71006917a0: makes the object, and an item with a node for each of the number it's told.
void Unk_6917a0_Self::Unk_6917a0(const Unk_693070_Desc& desc, Unk_239a418_Allocator* allocator) {
    Unk_239a418_Allocator* used = allocator != nullptr ? allocator : field_8;
    field_238 = Unk_239a418_Ref<Unk_23a1e80>(Unk_New().Create<Unk_23a1e80>(field_8, desc, used));
    field_640.resize(desc.field_48);
    s32 index = 0;
    for (Unk_691f80_Item& item : field_640) {
        Unk_239a418_Ref2<Unk_691f80_Node> node(reinterpret_cast<Unk_691f80_Node*>(
            Unk_NewNode().Create<Unk_691f80_NewNode>(field_8, nullptr)));
        node.m_ptr->field_2a0 = Unk_692370_Function{this, &item};
        node.m_ptr->field_130 |= 0x20;
        node.m_ptr->field_138 |= 1;
        item.field_148 = std::move(node);
        item.field_150 = index;
        ++index;
    }
}

// 0x7100691d20: the node for an object, and its item's index: the item it has already, or the first
// free one, whose node is then linked where the object's own is.
Unk_2399590* Unk_6917a0_Self::Unk_691d20(Unk_239bd80* object, u32* index) {
    auto it =
        std::find_if(field_640.begin(), field_640.end(), [&object](const Unk_691f80_Item& item) {
            return item.Unk_IsFree() || Unk_23ed440_As<Unk_239bd80>(item.field_140.m_ptr) == object;
        });
    if (it->Unk_IsFree()) {
        Unk_2399590* node = it->field_148.m_ptr;
        node->field_148.Lock();
        Unk_2399590* place = static_cast<Unk_2399590*>(object->field_70.m_ptr);
        Unk_2399590* parent = static_cast<Unk_2399590*>(place->field_120.m_ptr);
        Unk_2399590* child = static_cast<Unk_2399590*>(place->field_128.m_ptr);
        Unk_5d2010(node, reinterpret_cast<u64>(parent != nullptr ? parent : place),
                   reinterpret_cast<u64>(child != nullptr ? child : place));
        it->field_140 = Unk_691d20_Take(object->vf2());
        it->field_148.m_ptr->field_138 &= ~u64(1);
        node->field_148.Unlock();
    }
    *index = it->field_150;
    return it->field_148.m_ptr;
}
