// Scope: common
#include <string.h>
#include <types.h>
#include "gflib3/Unk_239a418.h"
struct Unk_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    Unk_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}
    template <size_t N>
    constexpr Unk_Name(const char (&str)[N]) : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    explicit Unk_Name(const char* str) : Unk_Name(str, strlen(str)) {}
    Unk_Name(const char* str, u64 len) : field_0(Hash(str)), field_8(str), field_10(len) {}
    Unk_Name& operator=(Unk_Name&& other) = default;
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};

// Reads named values from a table of properties: where the name isn't in it, the default.
struct Unk_Props;
u64 Unk_5a0150(void* props, void* name);
bool Unk_5a0340(void* props, u64 index);
u32 Unk_5a0250(void* props, u64 index);
f32 Unk_5a02d0(void* props, u64 index);
inline bool Unk_GetBool(void* props, const Unk_Name& name, bool value) {
    u64 index = Unk_5a0150(props, const_cast<Unk_Name*>(&name));
    return static_cast<bool>(static_cast<u8>(index)) ? Unk_5a0340(props, index) : value;
}
inline u32 Unk_GetInt(void* props, const Unk_Name& name, u32 value) {
    u64 index = Unk_5a0150(props, const_cast<Unk_Name*>(&name));
    return static_cast<bool>(static_cast<u8>(index)) ? Unk_5a0250(props, index) : value;
}
inline f32 Unk_GetFloat(void* props, const Unk_Name& name, f32 value) {
    u64 index = Unk_5a0150(props, const_cast<Unk_Name*>(&name));
    return static_cast<bool>(static_cast<u8>(index)) ? Unk_5a02d0(props, index) : value;
}

struct Unk_cf8f60_Self {
    u8 _0[0x80];
    u32 field_80;
    bool field_84;
    bool field_85;
    bool field_86;
    bool field_87;
    f32 field_88;
    f32 field_8c;
    f32 field_90;
    bool field_94;
    u32 field_98;
};
// 0x7100cf8f60
void Unk_cf8f60(void* a0, void* a1) {
    Unk_cf8f60_Self* self = static_cast<Unk_cf8f60_Self*>(a0);
    ++self->field_80;
    self->field_84 = Unk_GetBool(a1, "EnableFoot", false);
    self->field_85 = Unk_GetBool(a1, "EnableToe", false);
    self->field_86 = Unk_GetBool(a1, "UseCurrentHeelOffset", false);
    self->field_87 = Unk_GetBool(a1, "EnableHeelOffsetThreshold", false);
    self->field_88 = Unk_GetFloat(a1, "HeelOffsetThreshold", 0.0f);
    self->field_8c = Unk_GetFloat(a1, "FootFactor", 1.0f);
    self->field_90 = Unk_GetFloat(a1, "ToeFactor", 1.0f);
    self->field_94 = Unk_GetBool(a1, "EnableCondFactor", self->field_94);
    self->field_98 = Unk_GetInt(a1, "CondFrames", self->field_98);
}
