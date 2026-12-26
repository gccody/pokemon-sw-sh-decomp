// Scope: common
// The two chains of joints of a model, by the names its file has. Placeholder names: rename once
// the classes are known.
#include "gflib3/Unk_5c1cc0.h"

#include <cstring>

#include "unsorted/Unk_d0c0.h"

struct Unk_cfa610_Model;
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

// A model's joint by name, null when it doesn't have it.
static inline Unk_2398808_Joint* Unk_5c1cc0_Find(const char* chars, Unk_2398808_Node* model) {
    Unk_5cfaf0_Name name(chars, std::strlen(chars));
    s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(model), name);
    if (index < 0)
        return nullptr;
    return &model->field_1b8[index];
}

// The last of the joints that hang on one.
static inline s32 Unk_5c1cc0_Last(Unk_2398808_Node* model, s32 index) {
    s64 count = static_cast<s32>(model->field_1b8.size());
    s32 last = index;
    for (s64 i = static_cast<s64>(index) + 1; i < count; ++i) {
        if (model->field_1b8[i].field_128->field_44 < index)
            break;
        last = i;
    }
    return last;
}

// The vector's functions here: 0x71005c21f0 (reserve), 0x71005c2400 (__emplace_back_slow_path).

// 0x71005c1cc0
Unk_5c1cc0::Unk_5c1cc0(Unk_2398808_Owner* owner, const Unk_5c1cc0_Data* data)
    : field_0(owner), field_8(data) {
    if (field_0 == nullptr || field_8 == nullptr)
        return;
    const auto* chains = field_8->field_4();
    if (chains == nullptr || chains->size() == 0)
        return;
    field_10.reserve(chains->size());
    Unk_2398808_Node* model = field_0->field_350;
    for (const Unk_5c1cc0_Chain* chain : *chains) {
        Unk_2398808_Joint* first = Unk_5c1cc0_Find(chain->field_6()->c_str(), model);
        Unk_2398808_Joint* second = Unk_5c1cc0_Find(chain->field_8()->c_str(), model);
        Unk_2398808_Joint* third = Unk_5c1cc0_Find(chain->field_a()->c_str(), model);
        bool flag = chain->field_c();
        s32 last = Unk_5c1cc0_Last(model, first->field_128->field_40);
        field_10.emplace_back(model, last, first, second, third, flag);
        char side = chain->field_6()->c_str()[0];
        if (side == 'L')
            field_40[0] = &field_10[field_10.size() - 1];
        else if (side == 'R')
            field_40[1] = &field_10[field_10.size() - 1];
    }
}
