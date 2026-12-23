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
struct Unk_8a9570_Name : Unk_5cfaf0_Name {
    Unk_8a9570_Name() : Unk_5cfaf0_Name("") {}
    static Unk_8a9570_Name& Default() {
        static Unk_8a9570_Name s_default;
        return s_default;
    }
};
struct Unk_14a91c0_Self_a0 {
    u64 _0[0x30];
    u32 field_180;
};
PKMN_OFFSET_ASSERT(Unk_14a91c0_Self_a0, field_180, 0x180);
struct Unk_14a91c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x24];
    Unk_14a91c0_Self_a0* field_a0;
    u8 _a8[0x30];
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_14a91c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14a91c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14a91c0_Self, field_d8, 0xd8);

// 0x71014a91c0
void Unk_14a91c0(void* a0, bool a1) {
    Unk_14a91c0_Self* self = static_cast<Unk_14a91c0_Self*>(a0);
    Unk_14a91c0_Self_a0* p0 = self->field_a0;
    p0->field_180 = static_cast<u32>(Unk_8a9570_Name::Default().field_0);
    if (a1) {
        self->field_78 = 5;
        self->vf19();
        return;
    }
    self->field_d8 = false;
    self->field_78 = 7;
}
