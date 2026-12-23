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
struct Unk_e6e060_Self {
    u32 _0[0x173];
    u32 field_5cc;
    u32 field_5d0;
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_e6e060_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_e6e060_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_e6e060_Self, field_5d4, 0x5d4);
struct Unk_e6e060_Arg1 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_e6e060_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e6e060_Arg1, field_1, 0x1);
struct Unk_e6e110_Self {
    u32 _0[0x173];
    u32 field_5cc;
    u32 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_e6e110_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_e6e110_Self, field_5d0, 0x5d0);
struct Unk_e6e110_Arg1 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_e6e110_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e6e110_Arg1, field_1, 0x1);
void Unk_1502120(const Unk_5cfaf0_Name&);

// 0x7100e6e060
void Unk_e6e060(void* a0, void* a1) {
    Unk_e6e060_Self* self = static_cast<Unk_e6e060_Self*>(a0);
    Unk_e6e060_Arg1* p1_ = static_cast<Unk_e6e060_Arg1*>(a1);
    u32 v0 = self->field_5cc;
    if (v0 == 2) {
        return;
    }
    if (p1_->field_1 == 0 && v0 != 1) {
        Unk_1502120(Unk_5cfaf0_Name("Play_Prop_Gimmick_trainer_eye_slide_in"));
    }
    self->field_5cc = 1;
    if (p1_->field_0 == 0) {
        return;
    }
    self->field_5d0 = self->field_5d4;
}

// 0x7100e6e110
void Unk_e6e110(void* a0, void* a1) {
    Unk_e6e110_Self* self = static_cast<Unk_e6e110_Self*>(a0);
    Unk_e6e110_Arg1* p1_ = static_cast<Unk_e6e110_Arg1*>(a1);
    u32 v0 = self->field_5cc;
    if (v0 == 2) {
        return;
    }
    if (p1_->field_1 == 0 && v0 != 0) {
        Unk_1502120(Unk_5cfaf0_Name("Play_Prop_Gimmick_trainer_eye_slide_out"));
    }
    self->field_5cc = 0;
    if (p1_->field_0 == 0) {
        return;
    }
    self->field_5d0 = 0;
}
