// Scope: common
// Starts an item of a sequence.
#include "Unk_380dd0.h"

extern u32 Unk_2382e68;  // samples a second
extern s32 Unk_2382480;
void* Unk_35b580();

struct Unk_35cae0_Self {
    u8 _0[0x50];
    u64 field_50;
    Unk_380dd0_User field_58;
    u32 _70;
    u32 field_74;
    u8 _78[0x3c];
    u32 field_b4;
};

inline u32 Unk_NewId() {
    u32 id = Unk_2382480;
    if (id == 0)
        id = 1;
    Unk_2382480 = id + 1;
    return id;
}

// Plays the next item of a dynamic sequence after a delay in milliseconds.
// 0x710035cae0
u32 Unk_35cae0(void* a0, u32 id, u32 delay, u32 a3, u32 a4) {
    Unk_35cae0_Self* self = static_cast<Unk_35cae0_Self*>(a0);
    if (self->field_50 != 0) {
        Unk_380dd0_Node* node = Unk_3351b0(Unk_24bbbb8, id, 0);
        if (node == nullptr)
            return 0xf;
        u32 result = 1;
        bool done = false;
        {
            Unk_380dd0_Transition transition;
            transition.field_0 = a3;
            transition.field_4 = a4;
            Unk_380dd0_List list;
            list.field_18.field_0 = static_cast<Unk_3921b0_Entries*>(Unk_35b580());
            if (list.field_18.field_0 != nullptr) {
                Unk_380dd0_Params params;
                params.field_0 = 2;
                params.field_8 = self;
                params.field_38.Clear();
                params.SetUser(self->field_58);
                params.field_80 = 0;
                params.field_84 = static_cast<s64>(Unk_2382e68) * static_cast<s32>(delay) / 1000;
                params.field_188_1 = true;
                params.field_10 = self->field_50;
                params.field_18 = &transition;
                params.field_94 = id;
                params.field_88 = &list;
                if (self->field_74 == 0 && self->field_b4 == 0)
                    self->field_b4 = Unk_NewId();
                params.field_90 = self->field_b4;
                result = node->Play(params);
                node->vf3();
                done = true;
            }
            else
                node->vf3();
        }
        if (done)
            return result;
    }
    return 2;
}
