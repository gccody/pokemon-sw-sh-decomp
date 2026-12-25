// Scope: common
// The tracks a motion has for a model's joints: which joint each is for, and the ones the model
// takes at whole frames only. Placeholder names: rename once the classes are known.
#include <vector>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_2398808_Owner.h"
#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5a1d00.h"

struct Unk_596e60;
struct Unk_cfa610_Model;
struct Unk_5cfaf0_Name;
u64* Unk_596e60_getField8Ptr(Unk_596e60* self);
bool Unk_5971f0(void* names, const u64* name);
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

struct Unk_5a0b10_Track : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};
struct Unk_5a0b10_Root : flatbuffers::Table {
    u32 field_4() const { return GetField<u32>(4, 0); }
};
struct Unk_5a0b10_Tracks : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_5a0b10_Track>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_5a0b10_Track>>*>(4);
    }
    const Unk_5a0b10_Root* field_6() const { return GetPointer<const Unk_5a0b10_Root*>(6); }
};
struct Unk_5a0b10_Table : flatbuffers::Table {
    const Unk_5a0b10_Tracks* field_6() const { return GetPointer<const Unk_5a0b10_Tracks*>(6); }
};

struct Unk_5a0b10_Self {
    u8 _0[0x10];
    std::vector<s16, Unk_2771620_Allocator<s16>> field_10;
    std::vector<Unk_65ccf0_Transform, Unk_2771620_Allocator<Unk_65ccf0_Transform>> field_40;
    std::vector<u64, Unk_2771620_Allocator<u64>> field_70;
    Unk_5a1d00_BitVector field_a0;
};
PKMN_OFFSET_ASSERT(Unk_5a0b10_Self, field_a0, 0xa0);

static inline Unk_5b4150_Name Unk_5a0b10_Name(const flatbuffers::String* string) {
    const char* text = string->c_str();
    u64 length = string->size();
    return Unk_5b4150_Name(text, length != 0 ? length : strlen(text));
}

// 0x71005a0b10
void Unk_5a0b10(void* a0, void* a1, const Unk_5a0b10_Table* table, void* a3, void* a4) {
    Unk_5a0b10_Self* self = static_cast<Unk_5a0b10_Self*>(a0);
    self->field_10.clear();
    self->field_40.clear();
    if (table == nullptr)
        return;
    const Unk_5a0b10_Tracks* data = table->field_6();
    if (data == nullptr)
        return;
    Unk_2398808_Node* node = static_cast<Unk_2398808_Owner*>(a1)->field_350;
    u64* names = Unk_596e60_getField8Ptr(static_cast<Unk_596e60*>(a3));
    u64* smooth = Unk_596e60_getField8Ptr(static_cast<Unk_596e60*>(a4));
    auto* tracks = data->field_4();
    u32 count = tracks->size();
    self->field_10.resize(static_cast<s32>(node->field_1b8.size()));
    std::fill(self->field_10.begin(), self->field_10.end(), -1);
    self->field_40.resize(count);
    self->field_70.resize(count);
    self->field_a0.resize(count);
    u32 root = -1;
    if (data->field_6() != nullptr)
        root = data->field_6()->field_4();
    for (size_t i = 0; i < tracks->size(); ++i) {
        if (root == i)
            continue;
        Unk_5b4150_Name name = Unk_5a0b10_Name(tracks->Get(i)->field_4());
        self->field_a0[i] = !Unk_5971f0(smooth, &name.field_0);
        if (Unk_5971f0(names, &name.field_0)) {
            s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(node),
                                   reinterpret_cast<const Unk_5cfaf0_Name&>(name));
            if (index >= 0) {
                const Unk_2398808_Joint* joint = node->field_1b8.data() + index;
                if (joint != nullptr)
                    self->field_10[index] = i;
            }
        }
    }
}
