// Scope: common
// Sets the textures of an object's draw records by their second name, under
// the object's lock.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

// 0x710060ffa0: the slot of a shader's texture.
u32 Unk_60ffa0(void* shader, u32 stage, u32 kind, void* name);

struct Unk_6115c0_Shader {
    u8 _0[0x118];
    s32 field_118;
    u8 _11c[4];
};
PKMN_SIZE_ASSERT(Unk_6115c0_Shader, 0x120);

struct Unk_6115c0_Object {
    u8 _0[0x58];
    Unk_2778770 field_58;
    u8 _70[0x20];
    Unk_6115c0_Shader field_90[6];
    std::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>> field_750;
};
PKMN_OFFSET_ASSERT(Unk_6115c0_Object, field_750, 0x750);

// Replaces those of one name.
// 0x71006115c0
// NON_MATCHING: the original's record is made without a wrapper around its
// constructor, so its argument's copy is below it on the stack.
void Unk_6115c0(void* self, void* name, void* from, bool keep_sampler) {
    Unk_6115c0_Object* object = static_cast<Unk_6115c0_Object*>(self);
    const Unk_5cf0f0_Name& key = *static_cast<const Unk_5cf0f0_Name*>(name);
    const Unk_611bd0_Record& other = *static_cast<const Unk_611bd0_Record*>(from);
    object->field_58.Lock();
    for (Unk_611bd0_Record& record : object->field_750) {
        Unk_611bd0_Fields& fields = record.Unk_Get();
        const Unk_5cf0f0_Name& second = fields.field_20;
        if (second.field_0.field_0.field_0 == key.field_0.field_0.field_0)
            record = Unk_611bd0_Record(other,
                                       keep_sampler ? fields.field_170 : other.Unk_Get().field_170,
                                       fields.field_1d8, fields.field_1dc, second);
    }
    object->field_58.Unlock();
}

// Replaces the one of a name and a shader stage, or adds it.
// 0x71006119e0
// NON_MATCHING: the shader's address is computed from the object, its offset
// added last.
void Unk_6119e0(void* self, void* name, void* from, u32 stage) {
    Unk_6115c0_Object* object = static_cast<Unk_6115c0_Object*>(self);
    const Unk_5cf0f0_Name& key = *static_cast<const Unk_5cf0f0_Name*>(name);
    const Unk_611bd0_Record& other = *static_cast<const Unk_611bd0_Record*>(from);
    object->field_58.Lock();
    if (object->field_90[stage].field_118 >= 0) {
        auto it = std::find_if(object->field_750.begin(), object->field_750.end(),
                               [&](const Unk_611bd0_Record& record) {
                                   return record.Unk_Get().field_20.field_0.field_0.field_0 ==
                                              key.field_0.field_0.field_0 &&
                                          record.Unk_Get().field_1d8 == stage;
                               });
        if (it != object->field_750.end()) {
            *it = Unk_611bd0_Record(other, it->Unk_Get().field_1d8, it->Unk_Get().field_1dc, key);
        } else {
            u32 slot = Unk_60ffa0(&object->field_90[stage], stage, 2,
                                  const_cast<char*>(key.field_0.field_8));
            object->field_750.emplace_back(other, stage, slot, key);
        }
    }
    object->field_58.Unlock();
}
