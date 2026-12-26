// Scope: common
// The action that plays a node, unless its chance says no.
#include "Unk_380dd0.h"

struct Unk_35f4e0_Item;
Unk_380dd0_Node* Unk_33e810(Unk_35f4e0_Item*);
u32 Unk_33e2d0(void* self);
struct Unk_33e840;
bool Unk_33e840_check(const Unk_33e840* self);
extern u64 Unk_24bbc28;

inline s32 Unk_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}
template <typename Key, typename Value, typename Id>
inline Value* Unk_FindInBundle(void* bundle, Id id) {
    if (bundle != nullptr) {
        Key* keys = static_cast<Key*>(bundle) + 1;
        u32 count = *static_cast<Key*>(bundle);
        Value* values = reinterpret_cast<Value*>(static_cast<u8*>(bundle) + ((count * sizeof(Key) + sizeof(Key) + 3) & ~3));
        u32 i = 0;
        do {
            if (keys[i] == id) {
                return &values[i];
            }
        } while (++i < count);
    }
    return nullptr;
}
struct Unk_33f110_Self {
    u8 _0[0x20];
    void* field_20;
    u8 _28[0xe];
    u8 field_36_0 : 5;
};
#pragma pack(push, 4)
struct Unk_33f110_Event {
    u64 _0;
    const Unk_33e840* field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    Unk_380dd0_User field_1c;
    u32 _34;
    u64 _38;
    u64 field_40;
};
#pragma pack(pop)

// 0x710033f110
// NON_MATCHING: two of the constructor's stores (0xc8, 0x150) are scheduled later than the original's.
u32 Unk_33f110(void* a0, void* a1) {
    Unk_33f110_Self* self = static_cast<Unk_33f110_Self*>(a0);
    Unk_33f110_Event* event = static_cast<Unk_33f110_Event*>(a1);
    f32* chance = Unk_FindInBundle<u8, f32>(self->field_20, 0x11);
    if (chance != nullptr && (*chance == 0.0f || static_cast<f64>(Unk_Random()) / 0x7fffffff * 100.0 > *chance))
        return 1;
    Unk_380dd0_Node* node = Unk_33e810(static_cast<Unk_35f4e0_Item*>(a0));
    if (node == nullptr)
        return 0xf;
    Unk_380dd0_Transition transition;
    transition.field_0 = Unk_33e2d0(self);
    transition.field_4 = self->field_36_0;
    Unk_380dd0_Params params;
    params.field_0 = 0;
    params.field_8 = node;
    params.field_38.Clear();
    params.SetUser(event->field_1c);
    params.field_80 = 0;
    params.field_84 = event->field_14;
    params.field_188_1 = true;
    params.field_188_2 = Unk_33e840_check(event->field_8);
    params.field_10 = event->field_40;
    params.field_18 = &transition;
    params.field_88 = nullptr;
    params.field_90 = 0;
    u32 result = node->Play(params);
    node->vf3();
    return result;
}
