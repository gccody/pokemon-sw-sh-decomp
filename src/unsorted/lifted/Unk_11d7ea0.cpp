// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return const_cast<Unk_5cfaf0_Name*>(&name);
}
struct Unk_11d7ea0_Self {
    u64 _0[0x10];
    f32 field_80;
    f32 field_84;
    f32 field_88;
    f32 field_8c;
    u8 _90[0x40];
    f32 field_d0;
    u8 _d4[0x4];
    void* field_d8;
    void* field_e0;
    void* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_11d7ea0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11d7ea0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_11d7ea0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11d7ea0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_11d7ea0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11d7ea0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_11d7ea0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11d7ea0_Self, field_e8, 0xe8);
void Unk_68d9f0(void*);
void Unk_1128e40(void*);
void Unk_68d950(void*, bool);

// 0x71011d7ea0
void Unk_11d7ea0(void* a0, bool a1) {
    Unk_11d7ea0_Self* self = static_cast<Unk_11d7ea0_Self*>(a0);
    if (!(a1 & 1)) {
        return;
    }
    Unk_68d9f0(self->field_e0);
    Unk_68d9f0(self->field_d8);
    f32 v0 = self->field_d0;
    if (!(v0 < self->field_80)) {
        if (v0 < self->field_84) {
            Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_TrueLove_hit_2")));
        } else {
            if (v0 < self->field_88) {
                Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_TrueLove_hit_3")));
            } else {
                if (v0 < self->field_8c) {
                    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_TrueLove_hit_4")));
                    void* p0 = self->field_e8;
                    if (p0 == nullptr) {
                        return;
                    }
                    Unk_68d9f0(p0);
                    Unk_68d950(self->field_e8, 1);
                    return;
                }
                Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_TrueLove_hit_1")));
            }
        }
        return;
    }
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_TrueLove_hit_1")));
}
