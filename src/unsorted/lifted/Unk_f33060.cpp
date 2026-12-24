// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_f33060_Local70_0;
struct Unk_f33060_Self_60_60_4f8;
struct Unk_f33060_Localb0__0;
struct Unk_f33060_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f33060_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f33060_Localb0__0_60;
struct Unk_f33060_Localb0__0 {
    u64 _0[0xc];
    Unk_f33060_Localb0__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Localb0__0, field_60, 0x60);
struct Unk_f33060_Self_88_2b0;
struct Unk_f33060_Self_88_2b0_2e8;
struct Unk_f33060_Self_88_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f33060_Self_88_2b0_2e8* field_2e8;
    Unk_f33060_Local70_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_88_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f33060_Self_88_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_f33060_Self_88_2b0, field_2f0, 0x2f0);
struct Unk_f33060_Self_68;
struct Unk_f33060_Self_68 {
    u64 _0[0xc];
    Unk_f33060_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_68, field_60, 0x60);
struct Unk_f33060_Localb0__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Localb0__0_60, field_48, 0x48);
struct Unk_f33060_Self_88_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_88_2b0_2e8, field_48, 0x48);
struct Unk_f33060_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Local70_0, field_48, 0x48);
