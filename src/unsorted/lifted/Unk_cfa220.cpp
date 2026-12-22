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
struct Unk_cfa220_Self {
    u64 _0[0x20];
    u32 field_100;
    u32 field_104;
    u8 _108[0x14];
    u32 field_11c;
    u8 _120[0x14];
    u32 field_134;
    u8 _138[0x14];
    u32 field_14c;
    u8 _150[0x14];
    u32 field_164;
};
PKMN_OFFSET_ASSERT(Unk_cfa220_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_cfa220_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_cfa220_Self, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_cfa220_Self, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_cfa220_Self, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_cfa220_Self, field_164, 0x164);
u64 Unk_5a0150(void*, void*);
u32 Unk_5a0250(void*, u64);

// 0x7100cfa220
void Unk_cfa220(void* a0, void* a1) {
    Unk_cfa220_Self* self = static_cast<Unk_cfa220_Self*>(a0);
    --self->field_100;
    u32 v0;
    {
        Unk_5cfaf0_Name l0(("Target"));
        u64 r0 = Unk_5a0150(a1, &l0);
        if (static_cast<bool>(static_cast<u8>(r0))) {
            v0 = Unk_5a0250(a1, r0);
        } else {
            v0 = 0;
        }
    }
    if (v0 & 1) {
        --self->field_104;
    }
    if (v0 & 2) {
        --self->field_11c;
    }
    if (v0 & 4) {
        --self->field_134;
    }
    if (v0 & 8) {
        --self->field_14c;
    }
    if (!(v0 & 0x10)) {
        return;
    }
    --self->field_164;
}
