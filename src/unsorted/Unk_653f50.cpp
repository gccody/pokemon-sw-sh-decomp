// Scope: common
// A file of groups of models with where each of them is (vtable 0x710239f348): what's made of the
// flatbuffer once it's read. Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <vector>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_SinCos.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_653f50.h"

Unk_d0c0_String Unk_6564c0(void*, void*, void*);
Unk_d0c0_String Unk_656570(void*, void*, void*);
Unk_d0c0_String Unk_656620(void*, void*);

using Unk_653f50_Join3 = Unk_d0c0_String (*)(void*, void*, void*);
using Unk_653f50_Join2 = Unk_d0c0_String (*)(void*, void*);
// The path to a file in the path's directory (src/unsorted/Unk_ceb0.cpp).
template <Unk_653f50_Join3 JoinMount,
          Unk_653f50_Join3 JoinDrive,
          Unk_653f50_Join2 Join,
          class Name,
          size_t Size>
Unk_5e20_Path Unk_ceb0(const Unk_5e20_Path& path, const Name& name, const char (&extension)[Size]);

Unk_239a360_Weak* Unk_5e25c0(Unk_239a360_Self* self);

class Unk_96a5a0_File;

struct Unk_653f50_Point {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_653f50_Box {
    Unk_653f50_Point field_0;
    Unk_653f50_Point field_c;
};

struct Unk_653f50_File : flatbuffers::Table {
    template <class T>
    using Tables = flatbuffers::Vector<flatbuffers::Offset<T>>;

    // Where a model is.
    struct Place : flatbuffers::Table {
        const Unk_653f50_Point* Scale() const { return GetStruct<const Unk_653f50_Point*>(4); }
        const Unk_653f50_Point* Angles() const { return GetStruct<const Unk_653f50_Point*>(6); }
        const Unk_653f50_Point* Position() const { return GetStruct<const Unk_653f50_Point*>(8); }
    };
    struct Item : flatbuffers::Table {
        const flatbuffers::String* field_4() const {
            return GetPointer<const flatbuffers::String*>(4);
        }
        const flatbuffers::String* field_6() const {
            return GetPointer<const flatbuffers::String*>(6);
        }
        const Unk_653f50_Box* field_8() const { return GetStruct<const Unk_653f50_Box*>(8); }
        const Unk_653f50_Box* field_a() const { return GetStruct<const Unk_653f50_Box*>(0xa); }
        const Tables<Place>* field_c() const { return GetPointer<const Tables<Place>*>(0xc); }
    };
    struct Group : flatbuffers::Table {
        const flatbuffers::String* field_4() const {
            return GetPointer<const flatbuffers::String*>(4);
        }
        const Unk_653f50_Box* field_6() const { return GetStruct<const Unk_653f50_Box*>(6); }
        const Tables<Item>* field_8() const { return GetPointer<const Tables<Item>*>(8); }
    };

    const Unk_653f50_Box* field_6() const { return GetStruct<const Unk_653f50_Box*>(6); }
    const Tables<Group>* field_8() const { return GetPointer<const Tables<Group>*>(8); }
};

// The path of a model, let go of once it's loaded.
struct Unk_653f50_Path {
    Unk_653f50_Path(const Unk_5e20_Path& directory, const Unk_5cfaf0_Name& name) {
        new (this)
            Unk_5e20_Path(Unk_ceb0<Unk_6564c0, Unk_656570, Unk_656620>(directory, name, ".gfbmdl"));
    }
    ~Unk_653f50_Path() { Name().Reset(); }
    Unk_23f4660_Name& Name() { return *reinterpret_cast<Unk_23f4660_Name*>(field_0); }

    u64 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_653f50_Path, 0x30);

// Unk_5dd790_Load for a model, whose callables keep their functions together.
static inline void Unk_LoadModel(Unk_23c1440& holder,
                                 const Unk_23f4660_Name& name,
                                 void* heap,
                                 void* arg) {
    // Assigned as Unk_239a418_Ref is, not as the other kind of reference.
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(holder.field_8) =
        Unk_239a528_LoadNamed<Unk_96a5a0_File>(Unk_24ba738, 0, name, 0, heap, arg);
    Unk_239a418_Ref<Unk_5dd790_File> file(static_cast<Unk_5dd790_File*>(holder.field_8.m_ptr));
    if (file.m_ptr) {
        if (holder.field_10.field_0.field_0 || holder.field_90.field_0.field_0)
            Unk_5e2930(file.m_ptr, &holder, true);
        Unk_5e26a0(file.m_ptr);
    }
}

// 0x7100655110, 0x71006566b0, 0x7100656a10 (src/unsorted/Unk_653590.cpp)
extern template void std::vector<Unk_6566b0_Item, Unk_2771620_Allocator<Unk_6566b0_Item>>::reserve(
    size_type);
extern template void std::vector<Unk_6566b0_Item, Unk_2771620_Allocator<Unk_6566b0_Item>>::
    __emplace_back_slow_path<Unk_6566b0_Item&>(Unk_6566b0_Item&);
extern template void std::vector<Unk_656a10_Item, Unk_2771620_Allocator<Unk_656a10_Item>>::
    __emplace_back_slow_path<Unk_656a10_Item&>(Unk_656a10_Item&);
// 0x7100652640, 0x7100656010
extern template void std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>::reserve(
    size_type);
extern template void std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>::
    __emplace_back_slow_path<Unk_653450_T&>(Unk_653450_T&);

class Unk_239f338 : public Unk_2399fa8 {
public:
    ~Unk_239f338() override;
    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;

    Unk_239a418_Allocator* Unk_GetAllocator() const { return field_178 ? field_178 : field_8; }

    Unk_653f50_Bounds field_1b0;
    Unk_653f50_List<Unk_656a10_Item> field_1d0;
    u64 field_200[6];  // the path of the models' directory
    Unk_239a360_Weak* field_230;
};
PKMN_OFFSET_ASSERT(Unk_239f338, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239f338, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239f338, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239f338, field_230, 0x230);

namespace {

inline nn::Result Read(Unk_2399fa8* self) {
    Unk_5e2750(reinterpret_cast<Unk_239a360_Self*>(self));
    nn::Result result = self->vf8();
    Unk_5e2830(reinterpret_cast<Unk_239a360_Self*>(self));
    return result;
}

inline float32x4_t Make4(const Unk_653f50_Point& v) {
    return vcombine_f32(float32x2_t{v.field_0, v.field_4}, float32x2_t{v.field_8, 1.0f});
}
// Both corners are worked out before the first is stored.
inline void SetBounds(Unk_653f50_Bounds& to, const Unk_653f50_Box* box) {
    const Unk_653f50_Box from = *box;
    const float32x4_t low = Make4(from.field_0);
    const float32x4_t high = Make4(from.field_c);
    vst1q_f32(&to.field_0.field_0.field_0, low);
    vst1q_f32(&to.field_10.field_0.field_0, high);
}
inline float32x4_t Make3(const Unk_653f50_Point* v) {
    return vcombine_f32(float32x2_t{v->field_0, v->field_4}, float32x2_t{v->field_8, 0.0f});
}
// The matrix of a place.
inline void MatrixOf(Unk_Frame& frame,
                     const Unk_653f50_Point* scale,
                     const Unk_653f50_Point* angles,
                     const Unk_653f50_Point* position) {
    frame.rows = Unk_RowsOfAngles(Make3(angles));
    frame.rows.x = vmulq_n_f32(frame.rows.x, scale->field_0);
    frame.rows.y = vmulq_n_f32(frame.rows.y, scale->field_4);
    frame.rows.z = vmulq_n_f32(frame.rows.z, scale->field_8);
    frame.place = Make3(position);
}

}  // namespace

// 0x7100653f50
nn::Result Unk_239f338::vf7() {
    const nn::Result result = Read(this);
    const auto* file = flatbuffers::GetRoot<Unk_653f50_File>(field_190.get());
    SetBounds(field_1b0, file->field_6());
    const auto* groups = file->field_8();
    field_1d0.reserve(groups->size());
    Unk_239a360_Weak* weak = field_230;
    if (weak == nullptr)
        weak = Unk_5e25c0(reinterpret_cast<Unk_239a360_Self*>(this));
    for (size_t i = 0; i < groups->size(); ++i) {
        const Unk_653f50_File::Group* from = groups->Get(i);
        const auto* parts = from->field_8();
        const u32 count = parts->size();
        Unk_656a10_Item group(Unk_GetAllocator());
        group.field_0 = Unk_5cf0f0_Name(from->field_4()->c_str());
        SetBounds(group.field_20, from->field_6());
        group.field_40.reserve(count);
        for (size_t j = 0; j < count; ++j) {
            Unk_6566b0_Item item(Unk_GetAllocator());
            const Unk_653f50_File::Item* part = parts->Get(j);
            item.field_0 = Unk_5cf0f0_Name(part->field_4()->c_str());
            item.field_20 = Unk_5cf0f0_Name(part->field_6()->c_str());
            SetBounds(item.field_40, part->field_8());
            SetBounds(item.field_60, part->field_a());
            const auto* places = part->field_c();
            item.field_80.reserve(places->size());
            for (size_t k = 0; k < places->size(); ++k) {
                const Unk_653f50_File::Place* place = places->Get(k);
                Unk_653450_T matrix;
                MatrixOf(reinterpret_cast<Unk_Frame&>(matrix), place->Scale(), place->Angles(),
                         place->Position());
                item.field_80.emplace_back(matrix);
            }
            {
                Unk_653f50_Path path(reinterpret_cast<const Unk_5e20_Path&>(field_200),
                                     reinterpret_cast<const Unk_5cfaf0_Name&>(item.field_20));
                Unk_LoadModel(item.field_b0, path.Name(), Unk_GetAllocator(), weak);
            }
            group.field_40.emplace_back(item);
        }
        field_1d0.emplace_back(group);
    }
    return result;
}
