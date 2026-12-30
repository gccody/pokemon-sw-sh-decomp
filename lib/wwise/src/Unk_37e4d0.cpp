// Scope: common
// What a node adds to the settings of the sound that is played from it.
// Placeholder names.
#include "Unk_237c170.h"

// The settings, as far as they are used here.
struct Unk_37e4d0_Params {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    u8 _14[4];
    f32 field_18;
    u8 field_1c_0 : 1;
    u8 field_1c_1 : 1;
    u8 field_1c_2 : 6;
    u8 _1d[3];
    f32 field_20;
    u8 field_24_0 : 1;
    u8 field_24_1 : 1;
    u8 field_24_2 : 6;
    u8 _25[3];
    f32 field_28[3];
    f32 field_34[12];
    u32 field_64[4];
    f32 field_74;
    f32 field_78;
    f32 field_7c;
    bool field_80;
    bool field_81;
    bool field_82;
    bool field_83;
    u16 field_84;
};
PKMN_OFFSET_ASSERT(Unk_37e4d0_Params, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_37e4d0_Params, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_37e4d0_Params, field_84, 0x84);

struct Unk_37e4d0_Target {
    Unk_NodeC* field_0;
    Unk_2382098* field_8;
    u64 field_10;
};

struct Unk_37e4d0_Items {
    void** field_0;
    u32 field_8;
};

extern u64 Unk_24bbc28;
extern void* Unk_24bbbf8;
extern void* Unk_24bbc18;

void Unk_366670(void* item, void* node, void* params, u32 which, void* a4, const Unk_NodeKey* key, void* a6);
void Unk_3776c0(void* self, void* target, void* a2);
void Unk_383a90(void* node, void* params, void* a2, void* key);
void Unk_3840e0(void* node, void* params, void* key);
u32 Unk_384140(void* node, u64 object);
f32 Unk_39d140(void* self, Unk_NodeC* node, u32 param, const Unk_NodeKey* key);

// A number from 0 to 0x7fffffff.
static inline s32 Unk_37e4d0_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}

// A number between the two bounds.
static inline f32 Unk_37e4d0_RandomIn(const Unk_PropRange& range) {
    f32 size = range.f.high - range.f.low;
    f32 random = 0.0f;
    if (size != 0.0f)
        random = static_cast<f32>(static_cast<f64>(Unk_37e4d0_Random()) / 0x7fffffff * size);
    return range.f.low + random;
}

static inline void Unk_AddRandom(Unk_2381d78* self, u32 prop, f32& out) {
    Unk_PropRange* range = self->field_a0.FindProp(prop);
    if (range != nullptr)
        out += Unk_37e4d0_RandomIn(*range);
}

// 0x710037e4d0
u32 Unk_37e4d0(void* a0, void* a1, u32 which, void* a3, void* a4, void* a5, void* a6, bool a7, Unk_2382098* last) {
    Unk_2381d78* self = static_cast<Unk_2381d78*>(a0);
    Unk_37e4d0_Params* params = static_cast<Unk_37e4d0_Params*>(a1);
    const Unk_NodeKey* key = static_cast<const Unk_NodeKey*>(a4);
    f32* random = static_cast<f32*>(a5);
    
    u32 rest = which;
    if (which & 0x40) {
        u64 object = reinterpret_cast<u64>(key->field_0);
        if (self->field_98_12 != 0 || self->field_78 == nullptr) {
            params->field_84 = Unk_384140(self, object);
            rest = which & ~0x40;
        }
    }
    if (which & 1) {
        self->Unk_352bd0(&params->field_0, 0, key);
        if (!params->field_1c_1 && (self->field_b1_4 || self->field_78 == nullptr)) {
            params->field_1c_0 = self->field_b1_5;
            params->field_1c_1 = 1;
        }
        self->Unk_352bd0(&params->field_18, 6, key);
    }
    if (which & 2)
        self->Unk_352bd0(&params->field_8, 2, key);
    if (which & 4)
        self->Unk_352bd0(&params->field_c, 3, key);
    if (which & 8)
        self->Unk_352bd0(&params->field_10, 4, key);
    if (which & 0x20) {
        if (!params->field_24_0 && (self->field_98_20 || self->field_78 == nullptr)) {
            u32 param = Unk_1b1d654[33];
            if (self->field_38 != nullptr && self->field_38->Has(param))
                params->field_20 = Unk_39d140(Unk_24bbbf8, self, param, key);
            else
                params->field_20 = self->GetProp(33).f;
            params->field_24_1 = self->field_b1_6;
            params->field_24_0 = 1;
        }
    }
    Unk_383a90(self, params, a3, a4);
    if (random != nullptr) {
        Unk_AddRandom(self, 0, random[0]);
        Unk_AddRandom(self, 2, random[2]);
        Unk_AddRandom(self, 3, random[3]);
        Unk_AddRandom(self, 4, random[4]);
        Unk_AddRandom(self, 6, random[1]);
    }
    if (!params->field_82 && (self->HasOwn() || self->field_78 == nullptr)) {
        params->field_82 = true;
        if (self->field_88 != nullptr) {
            self->Unk_352bd0(&params->field_34[0], 0x13, key);
            self->Unk_352bd0(&params->field_34[1], 0x14, key);
            self->Unk_352bd0(&params->field_34[2], 0x15, key);
            self->Unk_352bd0(&params->field_34[3], 0x16, key);
            self->Unk_352bd0(&params->field_34[4], 0x3c, key);
            self->Unk_352bd0(&params->field_34[5], 0x3d, key);
            self->Unk_352bd0(&params->field_34[6], 0x3e, key);
            self->Unk_352bd0(&params->field_34[7], 0x3f, key);
            self->Unk_352bd0(&params->field_34[8], 0x40, key);
            self->Unk_352bd0(&params->field_34[9], 0x41, key);
            self->Unk_352bd0(&params->field_34[10], 0x42, key);
            self->Unk_352bd0(&params->field_34[11], 0x43, key);
            params->field_64[0] = self->field_88[0];
            params->field_64[1] = self->field_88[1];
            params->field_64[2] = self->field_88[2];
            params->field_64[3] = self->field_88[3];
        } else if (self->HasOwn()) {
            memset(params->field_34, 0, sizeof(params->field_34) + sizeof(params->field_64));
        }
    }
    if (!params->field_81 && (self->field_98_21 || self->field_78 == nullptr)) {
        params->field_81 = true;
        self->Unk_352bd0(&params->field_74, 0x17, key);
        self->Unk_352bd0(&params->field_78, 0x44, key);
        self->Unk_352bd0(&params->field_7c, 0x45, key);
        params->field_80 = self->field_9c_18;
    }
    if (a6 != nullptr && self->field_38 != nullptr && self->field_38->field_20) {
        Unk_37e4d0_Target target;
        target.field_0 = self;
        target.field_8 = self;
        target.field_10 = 2;
        Unk_3776c0(Unk_24bbc18, &target, a6);
    }
    if (!params->field_83 && self->field_80 != nullptr) {
        params->field_28[0] = 0.0f;
        params->field_28[1] = 0.0f;
        params->field_28[2] = 0.0f;
        Unk_3840e0(self, params, a4);
        params->field_83 = true;
    }
    if (a7 && self->field_80 != nullptr) {
        if (self->field_78 != nullptr && self->field_78 != last)
            self->field_78->vf42(params, rest, a3, key, a5, a6, false, last);
        static_cast<Unk_2382098*>(self->field_80)->vf42(params, rest, a3, key, a5, a6, false, last);
    } else if (self->field_78 != nullptr && self->field_78 != last) {
        self->field_78->vf42(params, rest, a3, key, a5, a6, a7, last);
    }
    Unk_37e4d0_Items* items = reinterpret_cast<Unk_37e4d0_Items*>(self->field_a8);
    if (items != nullptr) {
        void** end = items->field_0 + items->field_8;
        for (void** it = items->field_0; it != end; ++it)
            Unk_366670(*it, self, params, rest, a3, key, a6);
    }
    return 1;
}
