// Scope: common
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
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_242e438;
struct Unk_12cb9c0_Self_758;
struct Unk_12cb9c0_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x488];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x208];
    Unk_12cb9c0_Self_758* field_758;
};
PKMN_OFFSET_ASSERT(Unk_12cb9c0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12cb9c0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_12cb9c0_Self, field_758, 0x758);
struct Unk_12cb9c0_Self_758 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_12cb9c0_Self_758, field_170, 0x170);
bool Unk_e7ea20(void*);
bool Unk_12e9780(void*);
bool Unk_12fe2d0();

template <class T>
inline bool Unk_On(const T* item) {
    return item != nullptr && item->field_170 != 0;
}
inline bool Unk_IsReady(void* item) {
    return item == nullptr || Unk_e7ea20(item);
}

// 0x71012cb9c0
bool Unk_12cb9c0(void* a0) {
    Unk_12cb9c0_Self* self = static_cast<Unk_12cb9c0_Self*>(a0);
    bool ok = Unk_IsReady(self->field_b8);
    Unk_242e438* view =
        self->field_548->Unk_a7bb80<Unk_242e438>(Unk_5cfaf0_Name("PokeStatusSkillView"));
    ok &= Unk_12e9780(view);
    ok &= Unk_12fe2d0();
    ok &= Unk_On(self->field_758);
    return ok;
}
