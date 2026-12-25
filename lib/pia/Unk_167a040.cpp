// Scope: common
// nn::pia::lan's LanSessionSearchCriteria: the match with a session, and the
// message it is sent in (big-endian). LanStationInfo: reads itself from one.
#include <pia/common/Unk_23a2c98.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_1678240;
struct Unk_1733e70;
u32 Unk_1678240_get(const Unk_1678240*);
Unk_165e060 Unk_1678320(u64 self, u8 index, void* value);
void Unk_1733e70_set(Unk_1733e70*, u32);
u32 Unk_165c190(u32, const void*, u32);  // the length of a text; a member that doesn't use `this`

// Big-endian numbers.
inline void Unk_Put16(u8*& out, u16 value) {
    out[0] = value >> 8;
    out[1] = value;
    out += 2;
}
inline void Unk_Put32(u8*& out, u32 value) {
    out[0] = value >> 24;
    out[1] = value >> 16;
    out[2] = value >> 8;
    out[3] = value;
    out += 4;
}
inline u16 Unk_Get16(const u8* in) {
    return in[0] << 8 | in[1];
}
inline u32 Unk_Get32(const u8* in) {
    return in[0] << 24 | in[1] << 16 | in[2] << 8 | in[3];
}
inline u64 Unk_Get64(const u8* in) {
    return static_cast<u64>(in[0]) << 56 | static_cast<u64>(in[1]) << 48 | static_cast<u64>(in[2]) << 40 |
           static_cast<u64>(in[3]) << 32 | static_cast<u64>(in[4]) << 24 | static_cast<u64>(in[5]) << 16 |
           static_cast<u64>(in[6]) << 8 | static_cast<u64>(in[7]);
}

// RTTI: N2nn3pia3lan21LanSessionInfoPrivateE
struct Unk_167a040_Info {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2() const;
    virtual void vf3() const;
    virtual u16 vf4() const;
    virtual u16 vf5() const;
    virtual u16 vf6() const;
    virtual bool vf7() const;
};

// RTTI: N2nn3pia3lan24LanSessionSearchCriteriaE
class Unk_2458878 {
public:
    struct Values {
        u32 field_0[20];
    };

    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_165e060 vf5(void* buffer, void* size, u32 capacity);
    virtual Unk_165e060 vf6(void* buffer, u32 size);
    virtual u32 vf7();  // the size of the message

    u32 field_8;
    u32 field_c;
    u8 _10[0x10];
    u32 field_20;
    u32 field_24;
    Values field_28[6];   // the values an attribute may have
    u32 field_208[6];     // the numbers of them
    u32 field_220[6];     // or its lowest
    u32 field_238[6];     // and highest value
    bool field_250[6];    // whether it's a range
    u16 field_256;
    u16 field_258;
    u16 field_25a;
    u16 field_25c;
    bool field_25e;
    bool field_25f;
    u32 field_260;  // the conditions in use
};
PKMN_OFFSET_ASSERT(Unk_2458878, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2458878, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_2458878, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2458878, field_260, 0x260);

// Whether a session meets the conditions.
// 0x710167a040
bool Unk_167a040(const Unk_2458878* self, const void* session) {
    const auto* info = static_cast<const Unk_167a040_Info*>(session);
    const u32 id = info->vf2();
    if ((self->field_260 & 0x10) && self->field_20 != id) return false;
    if (self->field_260 & 1) {
        if (self->field_258 != 0xffff && self->field_256 != 0xffff) {
            if (self->field_258 > info->vf5() || self->field_256 < info->vf5()) return false;
        }
    }
    if (self->field_260 & 2) {
        if (self->field_25c != 0xffff && self->field_25a != 0xffff) {
            if (self->field_25c > info->vf6() || self->field_25a < info->vf6()) return false;
        }
    }
    if ((self->field_260 & 0x20) && self->field_24 != Unk_1678240_get(reinterpret_cast<const Unk_1678240*>(info)))
        return false;
    if (self->field_25e && !info->vf7()) return false;
    if (self->field_25f && info->vf4() == info->vf6()) return false;
    for (u32 i = 0; i < 6; ++i) {
        if (!(self->field_260 & (0x40 << i))) continue;
        if (self->field_250[i]) {
            u32 value = 0;
            if (Unk_1678320(reinterpret_cast<u64>(info), i, &value).m_Value != 0) return false;
            if (value < self->field_220[i] || value > self->field_238[i]) return false;
        } else if (self->field_208[i] != 0) {
            u32 value = 0;
            if (Unk_1678320(reinterpret_cast<u64>(info), i, &value).m_Value != 0) return false;
            bool found = false;
            for (u32 j = 0; j < self->field_208[i]; ++j) {
                if (value == self->field_28[i].field_0[j]) found = true;
            }
            if (!found) return false;
        }
    }
    return true;
}

// 0x710167a330
Unk_165e060 Unk_2458878::vf5(void* buffer, void* size, u32 capacity) {
    if (buffer == nullptr) return Unk_165e060Value<0x10c07>();
    if (size == nullptr) return Unk_165e060Value<0x10c07>();
    if (vf7() > capacity) return Unk_165e060Value<0x10c07>();
    u8* out = static_cast<u8*>(buffer);
    Unk_Put16(out, field_256);
    Unk_Put16(out, field_258);
    Unk_Put16(out, field_25a);
    Unk_Put16(out, field_25c);
    *out++ = field_25e;
    *out++ = field_25f;
    Unk_Put32(out, field_8);
    Unk_Put32(out, field_c);
    Unk_Put32(out, field_20);
    Unk_Put32(out, field_24);
    for (u32 i = 0; i < 6; ++i) {
        for (u32 j = 0; j < 20; ++j) {
            Unk_Put32(out, field_28[i].field_0[j]);
        }
    }
    for (u32 i = 0; i < 6; ++i) *out++ = field_208[i];
    for (u32 i = 0; i < 6; ++i) {
        Unk_Put32(out, field_220[i]);
    }
    for (u32 i = 0; i < 6; ++i) {
        Unk_Put32(out, field_238[i]);
    }
    for (u32 i = 0; i < 6; ++i) *out++ = field_250[i];
    Unk_Put32(out, field_260);
    *static_cast<u32*>(size) = out - static_cast<u8*>(buffer);
    return Unk_165e060Value<0>();
}

// 0x710167a960
Unk_165e060 Unk_2458878::vf6(void* buffer, u32 size) {
    if (buffer == nullptr || vf7() > size) return Unk_165e060Value<0x10c07>();
    const u8* in = static_cast<const u8*>(buffer);
    field_256 = Unk_Get16(in);
    in += 2;
    field_258 = Unk_Get16(in);
    in += 2;
    field_25a = Unk_Get16(in);
    in += 2;
    field_25c = Unk_Get16(in);
    in += 2;
    field_25e = *in++ != 0;
    field_25f = *in++ != 0;
    field_8 = Unk_Get32(in);
    in += 4;
    field_c = Unk_Get32(in);
    in += 4;
    field_20 = Unk_Get32(in);
    in += 4;
    field_24 = Unk_Get32(in);
    in += 4;
    for (u32 i = 0; i < 6; ++i) {
        for (u32 j = 0; j < 20; ++j) {
            field_28[i].field_0[j] = Unk_Get32(in);
            in += 4;
        }
    }
    for (u32 i = 0; i < 6; ++i) field_208[i] = *in++;
    for (u32 i = 0; i < 6; ++i) {
        field_220[i] = Unk_Get32(in);
        in += 4;
    }
    for (u32 i = 0; i < 6; ++i) {
        field_238[i] = Unk_Get32(in);
        in += 4;
    }
    for (u32 i = 0; i < 6; ++i) field_250[i] = *in++ != 0;
    field_260 = Unk_Get32(in);
    return Unk_165e060Value<0>();
}

// common::FixedString<10>, a placeholder after its vtable.
class Unk_2457a88 : public Unk_23a2c98 {
public:
    Unk_2457a88(const void* text, u32 encoding) {
        field_8 = m_Buffer;
        field_10 = 40;
        field_14 = 0;
        Unk_Set(text, encoding);
    }
    void vf3();
    Unk_165e060 vf5(const void* text, u32 length, u32 encoding);

    char m_Buffer[41];

private:
    void Unk_Set(const void* text, u32 encoding) {
        Unk_23a2c98* self = this;
        self->vf5(text, Unk_165c190(static_cast<u32>(reinterpret_cast<u64>(this)), text, encoding), encoding);
    }
};

// RTTI: N2nn3pia3lan14LanStationInfoE
class Unk_2458938 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_165e060 vf3(void*, void*);
    virtual Unk_165e060 vf4(void* buffer, u32 size);
    virtual u32 vf5();  // the size of the message

    u8 _8[0x10];
    Unk_2457a88 field_18;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2458938, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2458938, field_60, 0x60);

// 0x710167b450
Unk_165e060 Unk_2458938::vf4(void* buffer, u32 size) {
    if (vf5() > size) return Unk_165e060Value<0x10c07>();
    const u8* in = static_cast<const u8*>(buffer);
    Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(this), in[0]);
    if (in[1] == 2) {
        u16 text[20];
        for (u32 i = 0; i < 20; ++i) text[i] = Unk_Get16(in + 2 + i * 2);
        const Unk_2457a88 name(text, 2);
        field_18.vf2(&name);
    } else {
        char text[40];
        for (u32 i = 0; i < 40; ++i) text[i] = in[2 + i];
        const Unk_2457a88 name(text, 1);
        field_18.vf2(&name);
    }
    field_60 = Unk_Get64(in + 0x2a);
    return Unk_165e060Value<0>();
}
