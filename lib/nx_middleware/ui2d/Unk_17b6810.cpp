// Scope: common
// nn::ui2d::TextBox: moves each character along the box by its width and gives it the values of
// its curves at that place. Placeholder names.
#include <nn/util.h>
#include <types.h>

extern "C" f32 fmodf(f32, f32);

struct Unk_17b9190_Key {
    f32 frame;
    f32 value;
    f32 slope;
};

struct Unk_17b7ae0_Curve {
    const Unk_17b9190_Key* Unk_Keys() const {
        return reinterpret_cast<const Unk_17b9190_Key*>(reinterpret_cast<const u8*>(this) +
                                                        field_8);
    }
    u32 field_0;
    u16 field_4;
    u16 _6;
    u32 field_8;
};

struct Unk_17b7ae0_Transform {
    f32 field_0[2];
    f32 field_8[3];
    f32 field_14[3];
    f32 field_20[3];
    u8 field_2c[4];
    u8 field_30[4];
};

struct Unk_17b7ae0_Info {
    f32 field_0;
    f32 field_4;
    Unk_17b7ae0_Transform* field_8;
    u8 field_10;
    u8 _11;
    u8 field_12;
    u8 _13[5];
    f32 field_18;
    s32 field_1c;
    struct {
        const Unk_17b7ae0_Curve* field_0;
        u32 field_8;
    } field_20[1];
};
PKMN_OFFSET_ASSERT(Unk_17b7ae0_Info, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_17b7ae0_Transform, 0x34);

struct Unk_17b6810_Font {
#define V(n) virtual void vf##n();
    V(0) V(1) V(2) V(3) virtual int vf4();
    V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) virtual int vf16(u32 code);
};

template <typename T>
struct Unk_17b6810_Processor {
    V(0)
    V(1)
    V(2)
    V(3)
    V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12)
        V(13) virtual const T* vf14(bool* isCharacter, const T* p);
#undef V
};

struct Unk_17b6810_Buffer {
    u8 _0[0x9c];
    u32 field_9c;
};

struct Unk_17b6810_Self {
    bool Unk_A() const { return field_114_15 && field_114_12; }
    bool Unk_B() const { return field_114_13 && field_114_12; }
    bool Unk_C() const { return field_114_9 && field_114_12; }
    // The next character that is drawn, or nullptr at the text's end
    template <typename T>
    const T* Unk_Next(u32* code, Unk_17b6810_Processor<T>* processor, const T* p) const;
    u32 Unk_Count() const { return field_148->field_9c; }
    // A character's width with the space after it
    f32 Unk_Width(u32 code) const {
        f32 w = field_f0->vf16(code);
        return field_104 + w;
    }
    u8 _0[0x50];
    f32 field_50;
    u8 _54[0x84];
    const void* field_d8;
    u8 _e0[0x10];
    Unk_17b6810_Font* field_f0;
    f32 field_f8;
    f32 field_fc;
    u8 _100[4];
    f32 field_104;
    u8 _108[0xa];
    u16 field_112;
    u16 field_114_0 : 9;
    u16 field_114_9 : 1;
    u16 field_114_10 : 2;
    u16 field_114_12 : 1;
    u16 field_114_13 : 1;
    u16 field_114_14 : 1;
    u16 field_114_15 : 1;
    u8 _116[0x32];
    const Unk_17b6810_Buffer* field_148;
    const Unk_17b7ae0_Info* field_150;
};
PKMN_OFFSET_ASSERT(Unk_17b6810_Self, field_150, 0x150);

inline u32 Unk_Pick(const char** str) {
    char character[4] = {};
    nn::util::PickOutCharacterFromUtf8String(character, str);
    u32 code = 0;
    nn::util::ConvertCharacterUtf8ToUtf32(&code, character);
    return code;
}

inline u32 Unk_Code(const char* p) {
    return Unk_Pick(&p);
}

inline u32 Unk_Code(const u16* p) {
    return *p;
}

template <>
inline const char* Unk_17b6810_Self::Unk_Next<char>(u32* code,
                                                    Unk_17b6810_Processor<char>* processor,
                                                    const char* p) const {
    const char* next = p;
    const char* end;
    do {
        p = next;
        bool isCharacter;
        next = processor->vf14(&isCharacter, p);
        if (isCharacter) {
            *code = Unk_Code(p);
            return next;
        }
        end = static_cast<const char*>(field_d8) + field_112;
    } while (next > p && end >= next);
    return nullptr;
}

template <>
inline const u16* Unk_17b6810_Self::Unk_Next<u16>(u32* code,
                                                  Unk_17b6810_Processor<u16>* processor,
                                                  const u16* p) const {
    for (;;) {
        bool isCharacter;
        const u16* next = processor->vf14(&isCharacter, p);
        if (isCharacter) {
            *code = Unk_Code(p);
            return next;
        }
        const u16* end = static_cast<const u16*>(field_d8) + field_112;
        if (end >= next && next > p) {
            p = next;
            continue;
        }
        return nullptr;
    }
}

void Unk_17b7ae0(Unk_17b6810_Self* self, Unk_17b7ae0_Transform* transform, f32 frame);
f32 Unk_17b7dc0(Unk_17b6810_Self* self, f32* width, Unk_17b6810_Processor<char>* processor);
f32 Unk_17b8020(Unk_17b6810_Self* self, f32* width, Unk_17b6810_Processor<u16>* processor);
inline f32 Unk_Start(const Unk_17b6810_Self* self, f32 scale, f32 width) {
    const Unk_17b7ae0_Info* info = self->field_150;
    f32 x = info->field_0;
    if (self->Unk_A()) {
        if (info->field_1c == 1)
            x += (info->field_4 - scale * width) * 0.5f;
        else if (info->field_1c == 2)
            x = x + info->field_4 - scale * width;
    } else if (self->Unk_B()) {
        u32 n = self->Unk_Count();
        if (info->field_1c == 1)
            x += (info->field_4 - info->field_18 * n) * 0.5f;
        else if (info->field_1c == 2)
            x = x + info->field_4 - info->field_18 * n;
    }
    return x;
}

// 0x71017b6810
void Unk_17b6810(Unk_17b6810_Self* self, Unk_17b6810_Processor<char>* processor) {
    u32 count = self->Unk_Count();
    if (count == 0)
        return;
    f32 width;
    f32 scale = Unk_17b7dc0(self, &width, processor);
    f32 x = Unk_Start(self, scale, width);
    const char* p = static_cast<const char*>(self->field_d8);
    for (u32 i = 0; i < count; ++i) {
        f32 w = 0.0f;
        if (self->Unk_A()) {
            u32 code;
            p = self->Unk_Next(&code, processor, p);
            if (p == nullptr)
                return;
            f32 size = self->field_f8 / self->field_f0->vf4();
            w = size * self->Unk_Width(code);
            x += scale * w * 0.5f;
        } else if (self->Unk_B()) {
            x += scale * 0.5f;
        } else if (self->field_114_9) {
            u32 code;
            p = self->Unk_Next(&code, processor, p);
            if (p == nullptr)
                return;
            w = self->Unk_Width(code);
            if (self->field_114_12)
                x += scale * w * 0.5f;
            else if (i != 0)
                x += scale * w;
        } else {
            x = self->field_150->field_0 + scale * i;
        }
        Unk_17b7ae0(self, &self->field_150->field_8[i], x);
        if (self->Unk_A())
            x += scale * w * 0.5f;
        else if (self->Unk_B())
            x += scale * 0.5f;
        else if (self->Unk_C())
            x += scale * w * 0.5f;
    }
}

// 0x71017b6b90
void Unk_17b6b90(Unk_17b6810_Self* self, Unk_17b6810_Processor<u16>* processor) {
    u32 count = self->Unk_Count();
    if (count == 0)
        return;
    f32 width;
    f32 scale = Unk_17b8020(self, &width, processor);
    f32 x = Unk_Start(self, scale, width);
    // Both kinds of text keep their own place, and each moves the other's along.
    const u16* q = static_cast<const u16*>(self->field_d8);
    const u16* p = q;
    for (u32 i = 0; i < count; ++i) {
        f32 w = 0.0f;
        if (self->Unk_A()) {
            u32 code;
            q = self->Unk_Next(&code, processor, p);
            if (q == nullptr)
                return;
            p = q;
            f32 size = self->field_f8 / self->field_f0->vf4();
            w = size * self->Unk_Width(code);
            x += scale * w * 0.5f;
        } else if (self->Unk_B()) {
            x += scale * 0.5f;
        } else if (self->field_114_9) {
            u32 code;
            p = self->Unk_Next(&code, processor, q);
            if (p == nullptr)
                return;
            q = p;
            w = self->Unk_Width(code);
            if (self->field_114_12)
                x += scale * w * 0.5f;
            else if (i != 0)
                x += scale * w;
        } else {
            x = self->field_150->field_0 + scale * i;
        }
        Unk_17b7ae0(self, &self->field_150->field_8[i], x);
        if (self->Unk_A())
            x += scale * w * 0.5f;
        else if (self->Unk_B())
            x += scale * 0.5f;
        else if (self->Unk_C())
            x += scale * w * 0.5f;
    }
}

f32 Unk_17b9190(void* keys, unsigned int count, f32 frame);
inline void Unk_SinCos(f32* sin, f32* cos, f32 degree) {
    s64 angle = static_cast<s64>(degree * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatDegree180));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[static_cast<u8>(
            static_cast<u32>(static_cast<u64>(angle) >> 0x18))];
    f32 rest = static_cast<f32>(static_cast<u32>(angle) & 0xffffff) * 5.96046448e-08f;
    *sin = sample.field_4 + sample.field_c * rest;
    *cos = sample.field_0 + sample.field_8 * rest;
}

// 0x71017b7ae0: the curves' values at one place
void Unk_17b7ae0(Unk_17b6810_Self* self, Unk_17b7ae0_Transform* transform, f32 frame) {
    const int curves = self->field_150->field_12;
    for (int i = 0; i < curves; ++i) {
        const Unk_17b7ae0_Info* info = self->field_150;
        const Unk_17b7ae0_Curve* curve = info->field_20[i].field_0;
        u32 target = info->field_20[i].field_8;
        const Unk_17b9190_Key* keys = curve->Unk_Keys();
        f32 at = frame;
        if (info->field_10 == 1) {
            int count = curve->field_4;
            if (count >= 2) {
                f32 first = keys[0].frame;
                f32 last = keys[count - 1].frame;
                if (last < frame)
                    at = first + fmodf(frame - first, last - first);
                else if (first > frame)
                    at = last - fmodf(first - frame, last - first);
            }
        }
        f32 value = Unk_17b9190(const_cast<Unk_17b9190_Key*>(keys), curve->field_4, at);
        const s32 kind = static_cast<s32>(target);
        if (kind <= 2) {
            transform->field_20[target] = kind == 1 ? -value : value;
        } else if (kind <= 5) {
            u32 axis = target - 3;
            Unk_SinCos(&transform->field_14[axis], &transform->field_8[axis],
                       kind == 4 ? value : -value);
        } else if (kind <= 9) {
            transform->field_2c[target - 6] = static_cast<int>(value);
        } else if (kind <= 13) {
            transform->field_30[target - 10] = static_cast<int>(value);
        } else {
            transform->field_0[target - 14] = value;
        }
    }
}

// 0x71017b7dc0: the text's width, and what to scale it with
f32 Unk_17b7dc0(Unk_17b6810_Self* self, f32* width, Unk_17b6810_Processor<char>* processor) {
    u32 count = self->Unk_Count();
    *width = 0.0f;
    if (self->Unk_A()) {
        const char* p = static_cast<const char*>(self->field_d8);
        f32 scale = self->field_f8 / self->field_f0->vf4();
        for (u32 i = 0; i < count; ++i) {
            u32 code;
            p = self->Unk_Next(&code, processor, p);
            if (p == nullptr)
                break;
            *width += scale * self->Unk_Width(code);
        }
        if (self->field_50 == 0.0f)
            return 0.0f;
        return self->field_150->field_4 / self->field_50;
    }
    if (self->Unk_B())
        return self->field_150->field_18;
    if (!self->field_114_9) {
        u32 n = count - 1;
        if (n == 0)
            return 0.0f;
        return self->field_150->field_4 / n;
    }
    const char* p = static_cast<const char*>(self->field_d8);
    for (u32 i = 0; i < count; ++i) {
        u32 code;
        p = self->Unk_Next(&code, processor, p);
        if (p == nullptr)
            break;
        if (self->field_114_12) {
            *width += self->Unk_Width(code);
        } else if (i != 0) {
            *width += self->Unk_Width(code);
        }
    }
    if (*width == 0.0f)
        return 0.0f;
    return self->field_150->field_4 / *width;
}

// 0x71017b8020
f32 Unk_17b8020(Unk_17b6810_Self* self, f32* width, Unk_17b6810_Processor<u16>* processor) {
    u32 count = self->Unk_Count();
    *width = 0.0f;
    if (self->Unk_A()) {
        const u16* p = static_cast<const u16*>(self->field_d8);
        f32 scale = self->field_f8 / self->field_f0->vf4();
        for (u32 i = 0; i < count; ++i) {
            u32 code;
            p = self->Unk_Next(&code, processor, p);
            if (p == nullptr)
                break;
            *width += scale * self->Unk_Width(code);
        }
        if (self->field_50 == 0.0f)
            return 0.0f;
        return self->field_150->field_4 / self->field_50;
    }
    if (self->Unk_B())
        return self->field_150->field_18;
    if (!self->field_114_9) {
        u32 n = count - 1;
        if (n == 0)
            return 0.0f;
        return self->field_150->field_4 / n;
    }
    const u16* p = static_cast<const u16*>(self->field_d8);
    for (u32 i = 0; i < count; ++i) {
        u32 code;
        p = self->Unk_Next(&code, processor, p);
        if (p == nullptr)
            break;
        if (self->field_114_12) {
            *width += self->Unk_Width(code);
        } else if (i != 0) {
            *width += self->Unk_Width(code);
        }
    }
    if (*width == 0.0f)
        return 0.0f;
    return self->field_150->field_4 / *width;
}
