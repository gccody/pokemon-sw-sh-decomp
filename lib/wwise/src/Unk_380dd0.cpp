// Scope: common
// Puts off a node that is to play by its initial delay. Placeholder names.
#include "Unk_237c170.h"
#include "Unk_3921b0.h"

extern u64 Unk_24bbc28;
extern u32 Unk_2382e68;  // sample rate

// A number from 0 to 0x7fffffff.
static inline s32 Unk_380dd0_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}

// A number between the two bounds.
static inline f32 Unk_380dd0_RandomIn(const Unk_PropRange& range) {
    f32 size = range.f.high - range.f.low;
    f32 random = 0.0f;
    if (size != 0.0f)
        random = static_cast<f32>(static_cast<f64>(Unk_380dd0_Random()) / 0x7fffffff * size);
    return range.f.low + random;
}

static inline s32 Unk_380dd0_Round(f64 value) {
    return static_cast<s32>(value + (value > 0.0 ? 0.5 : -0.5));
}

struct Unk_380dd0_Key : Unk_NodeKey {
    Unk_380dd0_Key(u64 object, u32 id) {
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
        field_0 = reinterpret_cast<void*>(object);
        field_8 = id;
    }
};

// 0x7100380dd0
// NON_MATCHING: `cmp w0, #1; b.ne; mov w0, #3` at the end is a csel here.
u32 Unk_380dd0(void* a0, void* a1) {
    Unk_2381d78* node = static_cast<Unk_2381d78*>(a0);
    Unk_380dd0_Params* params = static_cast<Unk_380dd0_Params*>(a1);
    if (params->field_188_2)
        return 1;
    if (params->field_168.field_1c_0) {
        params->field_168.field_1c_0 = false;
        return 1;
    }
    f32 time = 0.0f;
    {
        Unk_380dd0_Key key(params->field_10, params->field_34);
        node->Unk_352bd0(&time, 0x3b, &key);
    }
    Unk_PropRange* range = node->field_a0.FindProp(0x3b);
    if (range != nullptr)
        time += Unk_380dd0_RandomIn(*range);
    if (time <= 0.0f)
        return 1;
    if (params->field_90 != 0) {
        params->field_84 += Unk_380dd0_Round(static_cast<f64>(time) * Unk_2382e68);
        return 1;
    }
    u32 result = Unk_37f080(node, time, params);
    return result == 1 ? 3 : result;
}
