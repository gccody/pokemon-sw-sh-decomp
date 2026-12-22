// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_deb970_Owner;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_27dbef8_Data_18;
struct Unk_d0b4a0_Return {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_27dbef8_Data_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0b4a0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0b4a0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0b4a0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0b4a0_Return, field_18, 0x18);
struct Unk_27dbef8_Data_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_d0b4a0_Self {
    u32 _0[0x225];
    u32 field_894;
    u8 _898[0x58];
    u8 field_8f0[0x280];
    u8 field_b70;
    u8 field_b71[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d0b4a0_Self, field_894, 0x894);
PKMN_OFFSET_ASSERT(Unk_d0b4a0_Self, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_d0b4a0_Self, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_d0b4a0_Self, field_b71, 0xb71);
struct Unk_27dbef8_Data {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_27dbef8_Data_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_27dbef8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27dbef8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27dbef8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27dbef8_Data, field_18, 0x18);
struct Unk_27dbef8_Data_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27dbef8_Data_18, field_48, 0x48);
extern Unk_27dbef8_Data Unk_27dbef8 __attribute__((visibility("hidden")));

// 0x7100d0b4a0
Unk_d0b4a0_Return Unk_d0b4a0(const Unk_deb970_Owner* a0) {
    Unk_d0b4a0_Self* self = reinterpret_cast<Unk_d0b4a0_Self*>(const_cast<Unk_deb970_Owner*>(a0));
    Unk_d0b4a0_Return result;
    if (self->field_894 == 1) {
        u64 v0 = Unk_27dbef8.field_0;
        void* p0 = Unk_27dbef8.field_8;
        result.field_0 = v0;
        result.field_8 = p0;
        u64 v1 = Unk_27dbef8.field_10;
        Unk_27dbef8_Data_18* p1 = Unk_27dbef8.field_18;
        result.field_10 = v1;
        result.field_18 = p1;
        if (p1 == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_27dbef8_Data_18_48*>(&p1->field_48)->vf2();
        return result;
    }
    u8 v2 = self->field_b70;
    void* p3;
    if (v2 != 0) {
        u8* p2 = self->field_b71;
        u64 v3 = 0xcbf29ce484222645;
        u32 v4 = v2;
        do {
            u64 v5 = (v3 ^ static_cast<u8>(static_cast<u64>(v4))) * 0x100000001b3;
            u8 v6 = *p2;
            p2 = p2 + 1;
            v3 = v5;
            v4 = v6;
        } while (v4 != 0);
        result.field_0 = v3;
        p3 = &self->field_b70;
        result.field_8 = p3;
        result.field_10 = 0x3f;
        result.field_18 = nullptr;
        return result;
    }
    u64 v7 = Unk_Hash(reinterpret_cast<const char*>(self->field_8f0));
    result.field_0 = v7;
    p3 = self->field_8f0;
    result.field_8 = p3;
    result.field_10 = 0x3f;
    result.field_18 = nullptr;
    return result;
}
