// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: an emitter set taken out of the system's ring and put into its group's
// list.
#include <types.h>

void Unk_17ccc10(const char*, ...);

namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn
struct Unk_17de540_SetData {
    s32 field_0;
    u8 _4[0x34];
};
struct Unk_17de540_Resource {
    s32 Unk_EmitterCount(s32 set) const {
        const Unk_17de540_SetData* data = Unk_Set(set);
        return data != nullptr ? data->field_0 : 0;
    }
    const Unk_17de540_SetData* Unk_Set(s32 set) const {
        if (field_4c <= set)
            return nullptr;
        if (field_60[set] != nullptr)
            return field_60[set];
        return &field_58[set];
    }
    u8 _0[9];
    bool field_9;
    u8 _a[0x42];
    s32 field_4c;
    u8 _50[8];
    const Unk_17de540_SetData* field_58;
    const Unk_17de540_SetData* const* field_60;
};
struct Unk_17de540_Set {
    u8 _0[0xc];
    bool field_c;
    u8 _d[2];
    bool field_f;
    u8 _10[0x1c0];
    Unk_17de540_Set* field_1d0;
    Unk_17de540_Set* field_1d8;
    u8 _1e0[0x90];
};
struct Unk_17de540_Handle {
    Unk_17de540_Set* field_0;
    u32 field_8;
};
struct Unk_17de540_Self {
    Unk_17de540_Set* Unk_FindFree() {
        s32 count = 0;
        do {
            field_74 = field_74 + 1 >= field_6c ? 0 : field_74 + 1;
            if (!field_a0[field_74].field_c)
                return &field_a0[field_74];
        } while (++count < field_6c);
        return nullptr;
    }
    void Unk_Add(Unk_17de540_Set* set, s32 group) {
        if (field_b0[group] == nullptr) {
            field_b0[group] = set;
            set->field_1d8 = nullptr;
        } else {
            field_2b0[group]->field_1d0 = set;
            set->field_1d8 = field_2b0[group];
        }
        set->field_1d0 = nullptr;
        field_2b0[group] = set;
    }
    void Unk_AddLater(Unk_17de540_Set* set, s32 group) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(field_16e0));
        if (field_4b0[group] == nullptr) {
            field_4b0[group] = set;
            set->field_1d8 = nullptr;
        } else {
            field_6b0[group]->field_1d0 = set;
            set->field_1d8 = field_6b0[group];
        }
        set->field_1d0 = nullptr;
        field_6b0[group] = set;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(field_16e0));
    }
    u8 _0[0x6c];
    s32 field_6c;
    u8 _70[4];
    s32 field_74;
    u8 _78[4];
    u32 field_7c;
    s32 field_80;
    u8 _84[0x14];
    Unk_17de540_Resource** field_98;
    Unk_17de540_Set* field_a0;
    u8 _a8[8];
    Unk_17de540_Set* field_b0[64];
    Unk_17de540_Set* field_2b0[64];
    Unk_17de540_Set* field_4b0[64];
    Unk_17de540_Set* field_6b0[64];
    u8 _8b0[0xe30];
    alignas(8) u8 field_16e0[0x20];
};
bool Unk_17c0830(Unk_17de540_Set*, u32, u32, u32, u32, u32, void*);
void Unk_17c1000(void*);

// 0x71017de540: an emitter set for one of a resource's, now or with the next frame
bool Unk_17de540(Unk_17de540_Self* self,
                 Unk_17de540_Handle* handle,
                 s32 set,
                 s32 resource,
                 s32 group,
                 u32 a5,
                 void* a6,
                 bool later) {
    Unk_17de540_Resource* data = self->field_98[resource];
    if (data == nullptr || !data->field_9)
        return false;
    if (data->Unk_EmitterCount(set) > self->field_80) {
        handle->field_0 = nullptr;
        handle->field_8 = 0xffffffff;
        Unk_17ccc10("There is no available Emitter instance.\n");
        return false;
    }
    Unk_17de540_Set* emitterSet = self->Unk_FindFree();
    if (emitterSet == nullptr) {
        Unk_17ccc10("There is no available EmitterSet instance.\n");
        return false;
    }
    handle->field_0 = emitterSet;
    u32 id = self->field_7c++;
    handle->field_8 = id;
    if (!Unk_17c0830(emitterSet, set, id, resource, group, a5, a6)) {
        Unk_17c1000(emitterSet);
        return false;
    }
    if (!later) {
        self->Unk_Add(emitterSet, group);
        return true;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_16e0));
    self->Unk_AddLater(emitterSet, group);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_16e0));
    emitterSet->field_f = true;
    return true;
}
