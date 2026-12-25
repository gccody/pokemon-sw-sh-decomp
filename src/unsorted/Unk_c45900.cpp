// Scope: common
// A page that fades from one picture to the next: its colour goes step by step
// to the one it ends with, and what the state shows takes its opacity.
// Unk_c4b970.cpp and Unk_c4ce90.cpp have two more classes of this kind.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_685250;
// Four values that change together, the last one an opacity.
struct alignas(16) Unk_c45900_Color {
    float32x4_t value;
};
struct Unk_c45900_Bytes {
    explicit Unk_c45900_Bytes(const Unk_c45900_Color& color)
        : field_0(static_cast<s32>(vgetq_lane_f32(color.value, 0))),
          field_1(static_cast<s32>(vgetq_lane_f32(color.value, 1))),
          field_2(static_cast<s32>(vgetq_lane_f32(color.value, 2))),
          field_3(static_cast<s32>(vgetq_lane_f32(color.value, 3))) {}

    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};
class Unk_685250_Result {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 corner, const Unk_c45900_Bytes& color);

    u8 _8[0x50];
    u8 field_58_0 : 1;
    u8 : 7;
    u8 field_59;
};
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);
bool Unk_685a50(void*, u32);
bool Unk_685820(void*, u32);
bool Unk_685c60(u64, u32);
void Unk_6859b0(void*, u32);
void Unk_685850(void*, u32, bool);
void Unk_685ab0(void*, u32, bool);
void Unk_685910(void*, u32, f32);
void Unk_685b20(u64, f32);
struct Unk_685dc0;
void Unk_685dc0_call(const Unk_685dc0*);

struct Unk_c45900_State {
    s32 field_0;
    s32 field_4;
    s32 field_8;
};
struct Unk_c45900_Entry {
    u64 field_0;
    s32 field_8;
};

class Unk_c45900_Self {
public:
    Unk_685250_Result* Unk_Find(u64 hash) const {
        return Unk_685250_call(static_cast<const Unk_685250*>(field_5c8), hash);
    }
    void Unk_Show(u64 hash) const {
        Unk_685250_Result* r = Unk_Find(hash);
        if (r != nullptr)
            r->field_58_0 = true;
    }
    void Unk_Hide(u64& hash) {
        if (hash != 0) {
            Unk_685250_Result* r = Unk_Find(hash);
            if (r != nullptr)
                r->field_58_0 = false;
            hash = 0;
        }
    }
    void Unk_Stop(u32& index) {
        if (index != static_cast<u32>(-1)) {
            u32 n = index;
            if (Unk_685a50(field_5c8, n))
                Unk_6859b0(field_5c8, n);
            index = static_cast<u32>(-1);
        }
    }
    void Unk_SetOpacity(u64 hash, u8 opacity) const {
        if (hash != 0) {
            Unk_685250_Result* r = Unk_Find(hash);
            if (r != nullptr)
                r->field_59 = opacity;
        }
    }
    void Unk_SetColor(u64 hash, Unk_c45900_Color color) const {
        Unk_c45900_Bytes bytes(color);
        Unk_685250_Result* r = Unk_Find(hash);
        if (r != nullptr) {
            for (u32 i = 0; i < 4; ++i)
                r->vf5(i, bytes);
        }
    }
    void Unk_SetOpacityOf(u64 hash, Unk_c45900_Color color) const {
        Unk_685250_Result* r = Unk_Find(hash);
        if (r != nullptr)
            r->field_59 = static_cast<s32>(vgetq_lane_f32(color.value, 3));
    }
    // The index of the motion that plays in this state, if there is one.
    bool Unk_GetMotion(u32& index) const {
        switch (field_5d4) {
            case 2:
                index = field_5dc;
                return index != static_cast<u32>(-1);
            case 3:
                index = field_5e8;
                return index != static_cast<u32>(-1);
        }
        return false;
    }
    bool Unk_HasEnded(u32 index) const {
        if (!Unk_685820(field_5c8, index) || !Unk_685a50(field_5c8, index))
            return true;
        return Unk_685c60(reinterpret_cast<u64>(field_5c8), index);
    }
    void Unk_Start(u32 index, f32 at) const {
        if (!Unk_685a50(field_5c8, index))
            Unk_685850(field_5c8, index, false);
        Unk_685ab0(field_5c8, index, true);
        Unk_685910(field_5c8, index, at);
    }
    u64 Unk_HashAt(s32 index) const { return field_60[field_1a8[index].field_8]; }
    void Unk_ResetSpeed() const {
        if (field_5c8 != nullptr)
            Unk_685b20(reinterpret_cast<u64>(field_5c8), 1.0f);
    }
    // The index of the state's first or second motion, or -1.
    s32 Unk_Motion(s32 Unk_c45900_State::* index) {
        if (field_5d8 >= 0x10) {
            field_5d8 = static_cast<u32>(-1);
            return -1;
        }
        return field_e8[static_cast<s32>(field_5d8)].*index;
    }

    u8 _0[0x60];
    u64 field_60[17];
    Unk_c45900_State field_e8[16];
    Unk_c45900_Entry field_1a8[66];
    void* field_5c8;
    u32 field_5d0;
    u32 field_5d4;
    u32 field_5d8;
    u32 field_5dc;
    u64 field_5e0;
    u32 field_5e8;
    u64 field_5f0;
    u32 field_5f8;
    u64 field_600;
    s32 field_608;
    s32 field_60c;
    Unk_c45900_Color field_610;
    Unk_c45900_Color field_620;
    Unk_c45900_Color field_630;
    Unk_c45900_Color field_640;
    bool field_650;
    u8 field_651;
    bool field_652;
    bool field_653;
    bool field_654;
    s32 field_658;
};
PKMN_OFFSET_ASSERT(Unk_c45900_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_c45900_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_c45900_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_c45900_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_c45900_Self, field_653, 0x653);
PKMN_OFFSET_ASSERT(Unk_c45900_Self, field_658, 0x658);

// 0x7100c46c20
void Unk_c46c20(void* a0, u32 kind) {
    Unk_c45900_Self* self = static_cast<Unk_c45900_Self*>(a0);
    if (self->field_600 != 0)
        return;
    if (self->field_653)
        self->field_658 = 0;
    self->field_5d0 = kind;
    self->Unk_Hide(self->field_5e0);
    self->Unk_Stop(self->field_5dc);
    switch (self->field_5d0) {
        case 0:
            self->field_5f8 = static_cast<u32>(-1);
            self->field_600 = self->field_60[1];
            self->Unk_SetColor(self->field_600, self->field_610);
            self->Unk_Show(self->field_600);
            break;
        case 1: {
            bool play = true;
            s32 index = self->Unk_Motion(&Unk_c45900_State::field_4);
            self->field_5f8 = index;
            if (index == -1) {
                play = false;
                index = self->Unk_Motion(&Unk_c45900_State::field_0);
                self->field_5f8 = index;
            }
            if (index < 0) {
                play = false;
                index = 0;
                self->field_5f8 = index;
            }
            self->field_600 = self->Unk_HashAt(index);
            self->Unk_Show(self->field_600);
            if (play)
                self->Unk_Start(self->field_5f8, 0.0f);
            break;
        }
        case 2:
            self->field_5f8 = static_cast<u32>(-1);
            self->field_600 = reinterpret_cast<u64>("P_fade_cross_texture_00");
            self->Unk_Show(self->field_600);
            self->Unk_SetOpacityOf(self->field_600, self->field_630);
            break;
    }
}

// 0x7100c45900
bool Unk_c45900(void* a0) {
    Unk_c45900_Self* self = static_cast<Unk_c45900_Self*>(a0);
    bool more = true;
    if (self->field_608 < self->field_60c) {
        self->field_610.value = self->field_610.value + self->field_620.value;
        ++self->field_608;
        if (self->field_5d4 == 2 && self->field_608 >= self->field_60c)
            Unk_c46c20(self, self->field_5d0);
    } else {
        self->field_608 = 0;
        self->field_60c = 0;
        self->field_610 = self->field_630;
        more = self->field_5d4 != 3;
    }
    s32 opacity = vgetq_lane_f32(self->field_610.value, 3);
    switch (self->field_5d4) {
        case 2:
            self->Unk_SetOpacity(self->field_5e0, opacity);
            break;
        case 3:
            self->Unk_SetOpacity(self->field_5f0, opacity);
            break;
    }
    return more;
}

// 0x7100c459f0
bool Unk_c459f0(void* a0) {
    Unk_c45900_Self* self = static_cast<Unk_c45900_Self*>(a0);
    u32 index = 0;
    if (!self->Unk_GetMotion(index))
        return true;
    if (self->field_5d4 == 2 && self->Unk_HasEnded(index))
        Unk_c46c20(self, self->field_5d0);
    if (self->field_5d4 == 3) {
        if (!self->Unk_HasEnded(self->field_5e8))
            return true;
        return false;
    }
    return true;
}

// 0x7100c45d80
void Unk_c45d80(void* a0, u32 kind, u64 from, void* a3, u32 frames, bool a5, bool a6) {
    Unk_c45900_Self* self = static_cast<Unk_c45900_Self*>(a0);
    const Unk_c45900_Color* color = reinterpret_cast<const Unk_c45900_Color*>(from);
    const Unk_c45900_Color* target = static_cast<const Unk_c45900_Color*>(a3);
    s32 index = -1;
    u32 count = frames;
    if (kind == 1) {
        self->field_5d8 = frames;
        if (frames >= 0x10) {
            self->field_5d8 = static_cast<u32>(-1);
            goto none;
        }
        index = self->field_e8[static_cast<s32>(frames)].field_0;
        if (static_cast<u32>(index) >= 0x21) {
        none:
            kind = 0;
            index = -1;
            count = 1;
        }
        if (self->field_5d8 == 0xf || self->field_5d8 == 0xc)
            Unk_685dc0_call(static_cast<const Unk_685dc0*>(self->field_5c8));
    }
    self->field_652 = a5;
    self->field_653 = a6;
    self->field_658 = -1;
    self->field_5d0 = kind;
    self->Unk_Hide(self->field_5e0);
    self->Unk_Stop(self->field_5dc);
    self->Unk_Hide(self->field_600);
    self->Unk_Stop(self->field_5f8);
    self->Unk_ResetSpeed();
    self->field_5d4 = 2;
    self->field_608 = 0;
    self->field_60c = count;
    if (count == 0)
        count = 1;
    if (kind == 2 || a5) {
        Unk_685dc0_call(static_cast<const Unk_685dc0*>(self->field_5c8));
        self->Unk_Show(self->field_60[0]);
        self->Unk_Show(reinterpret_cast<u64>("P_fade_cross_texture_00"));
        Unk_685250_Result* r = self->Unk_Find(reinterpret_cast<u64>("P_fade_cross_texture_00"));
        if (r != nullptr)
            r->field_59 = 0xff;
    } else {
        Unk_685250_Result* r = self->Unk_Find(self->field_60[0]);
        if (r != nullptr)
            r->field_58_0 = false;
    }
    switch (self->field_5d0) {
        case 0:
            self->field_5dc = static_cast<u32>(-1);
            self->field_5e0 = self->field_60[1];
            self->field_610.value = (color != nullptr ? color : &self->field_610)->value;
            self->field_630 = *target;
            self->field_620.value =
                vmulq_n_f32(target->value - self->field_610.value, 1.0f / static_cast<f32>(count));
            self->Unk_SetColor(self->field_5e0, self->field_610);
            self->Unk_Show(self->field_5e0);
            break;
        case 1:
            self->field_5dc = index;
            self->field_5e0 = self->Unk_HashAt(index);
            self->Unk_Show(self->field_5e0);
            self->Unk_Start(self->field_5dc, 0.0f);
            break;
        case 2: {
            self->field_5dc = static_cast<u32>(-1);
            self->field_5e0 = reinterpret_cast<u64>("P_fade_cross_texture_00");
            self->field_610.value = float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
            self->field_630.value = float32x4_t{0.0f, 0.0f, 0.0f, 255.0f};
            self->field_620.value[3] = 255.0f / static_cast<f32>(count);
            Unk_685250_Result* r = self->Unk_Find(self->field_5e0);
            if (r != nullptr)
                r->field_59 = 0;
            self->Unk_Show(self->field_5e0);
            break;
        }
    }
}
