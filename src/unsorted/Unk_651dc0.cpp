// Scope: common
// A node that shows a file's models (vtable 0x710239f218): how it makes them once the file is
// there. Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_653f50.h"

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// The node of the models.
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// 0x7100652520: reserves the list of groups.
void Unk_652520(void* list, u64 count);
// 0x7100653780: a new model of a file's (an Unk_239ca40), added to the node.
void* Unk_653780(void* node, void* allocator, void* file, void* count);
void Unk_618410(void* model, u32 count);                      // how many matrices it has
void Unk_6184f0(void* model, u32 index, const void* matrix);  // sets one
void Unk_618570(void* model);                                 // makes its box

// 0x7100653590, 0x7100653890
extern template void std::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>>::
    __emplace_back_slow_path<Unk_239a418_Allocator*>(Unk_239a418_Allocator*&&);
extern template void std::vector<Unk_653890_Item, Unk_2771620_Allocator<Unk_653890_Item>>::
    __emplace_back_slow_path<Unk_239a418_Allocator*>(Unk_239a418_Allocator*&&);
// 0x7100652640, 0x7100653bf0
extern template void std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>::reserve(
    size_type);
extern template void std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>::
    __emplace_back_slow_path<const Unk_653450_T&>(const Unk_653450_T&);
// 0x71005a1d00
extern template void Unk_5a1d00_BitVector::reserve(size_type);

// The file.
class Unk_651dc0_File : public Unk_239a418 {
public:
    u8 _60[0x1d0 - 0x60];
    Unk_653f50_List<Unk_656a10_Item> field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_651dc0_File, field_1d0, 0x1d0);

class Unk_239f208 : public Unk_2399d08 {
public:
    void Unk_651dc0();

    Unk_239a418_Allocator* Unk_GetAllocator() const { return field_8; }

    Unk_2399590_Lock field_f8;
    Unk_23c1440 field_110;
    Unk_653f50_List<Unk_653590_Item> field_220;
    bool field_250;  // whether the boxes of the groups have changed
};
PKMN_OFFSET_ASSERT(Unk_239f208, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239f208, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239f208, field_220, 0x220);

namespace {

struct Guard {
    explicit Guard(Unk_2399590_Lock& lock) : field_0(lock) { field_0.Lock(); }
    ~Guard() { field_0.Unlock(); }

    Unk_2399590_Lock& field_0;
};

}  // namespace

// 0x7100651dc0
void Unk_239f208::Unk_651dc0() {
    Guard guard(field_f8);
    Unk_239a418_Ref<Unk_27771c8> node;
    if (Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr))
        node = Unk_Lock<Unk_27771c8>(handle);
    const auto* file = static_cast<const Unk_651dc0_File*>(field_110.field_8.m_ptr);
    Unk_652520(&field_220, file->field_1d0.size());
    for (const Unk_656a10_Item& from : file->field_1d0) {
        field_220.emplace_back(Unk_GetAllocator());
        Unk_653590_Item& to = field_220.back();
        to.field_20 = from.field_20;
        to.field_0 = from.field_0;
        for (const Unk_6566b0_Item& part : from.field_40) {
            Unk_23c1440 callbacks;
            u32 count = part.field_80.size();
            auto* model = static_cast<Unk_239a418*>(Unk_653780(
                node.m_ptr, node.m_ptr->field_8, const_cast<Unk_23c1440*>(&part.field_b0), &count));
            if (model == nullptr)
                continue;
            Unk_618410(model, count);
            to.field_48.emplace_back(Unk_GetAllocator());
            Unk_653890_Item& item = to.field_48.back();
            item.field_20 = Unk_239a418_Ref2<Unk_239a418_Handle>(model->m_handle);
            item.field_0 = part.field_0;
            item.field_28.reserve(count);
            item.field_58.reserve(count);
            item.field_90 = part.field_60;
            for (u32 i = 0; i < count; ++i) {
                item.field_28.push_back(true);
                item.field_58.emplace_back(part.field_80[i]);
                Unk_6184f0(model, i, &item.field_58[i]);
            }
            Unk_618570(model);
        }
    }
}
