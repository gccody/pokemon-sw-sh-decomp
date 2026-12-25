// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_8a9570_Name : Unk_5cfaf0_Name {
    Unk_8a9570_Name() : Unk_5cfaf0_Name("") {}
    static Unk_8a9570_Name& Default() {
        static Unk_8a9570_Name s_default;
        return s_default;
    }
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_c7b5c0_Return_18;
struct Unk_c7b5c0_Return {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_c7b5c0_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c7b5c0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7b5c0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7b5c0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7b5c0_Return, field_18, 0x18);
struct Unk_c7b5c0_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c7b5c0_Self {
    u64 _0[0x36];
    u8 field_1b0;
    u8 field_1b1[0x21f];
    u8 field_3d0;
    u8 field_3d1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c7b5c0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_c7b5c0_Self, field_1b1, 0x1b1);
PKMN_OFFSET_ASSERT(Unk_c7b5c0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_c7b5c0_Self, field_3d1, 0x3d1);
struct Unk_c7b5c0_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7b5c0_Return_18, field_48, 0x48);
extern "C" unsigned long strlen(const char*);

// 0x7100c7b5c0
Unk_c7b5c0_Return Unk_c7b5c0(void* a0) {
    Unk_c7b5c0_Self* self = static_cast<Unk_c7b5c0_Self*>(a0);
    Unk_c7b5c0_Return result;
    u8 v0 = self->field_1b0;
    if (v0 != 0) {
        u64 r0 = strlen(reinterpret_cast<const char*>(&self->field_1b0));
        u8* p0 = self->field_1b1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p0;
            p0 = p0 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        void* p1 = &self->field_1b0;
        result.field_0 = v1;
        result.field_8 = p1;
        result.field_10 = r0;
        result.field_18 = nullptr;
        return result;
    } else {
        u8 v7 = self->field_3d0;
        if (v7 == 0) {
            Unk_8a9570_Name* p2 = &Unk_8a9570_Name::Default();
            *reinterpret_cast<Unk_Block<0x10>*>(&result) = *reinterpret_cast<Unk_Block<0x10>*>(p2);
            u64 v8 = p2->field_10;
            Unk_c7b5c0_Return_18* p3 = static_cast<Unk_c7b5c0_Return_18*>(p2->field_18);
            result.field_10 = v8;
            result.field_18 = p3;
            if (p3 == nullptr) {
                return result;
            }
            reinterpret_cast<Unk_c7b5c0_Return_18_48*>(&p3->field_48)->vf2();
            return result;
        }
        u64 r1 = strlen(reinterpret_cast<const char*>(&self->field_3d0));
        u8* p4 = self->field_3d1;
        u64 v9 = 0xcbf29ce484222645;
        u32 v10 = v7;
        do {
            u64 v11 = (v9 ^ static_cast<u8>(static_cast<u64>(v10))) * 0x100000001b3;
            v9 = v11;
            v10 = *p4;
            p4 = p4 + 1;
        } while (v10 != 0);
        void* p1 = &self->field_3d0;
        result.field_0 = v9;
        result.field_8 = p1;
        result.field_10 = r1;
        result.field_18 = nullptr;
        return result;
    }
}
