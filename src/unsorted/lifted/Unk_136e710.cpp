// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Type;
struct Unk_24ba4e0_Data_0_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_2b0;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x2b0];
    Unk_24ba4e0_Data_0_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_2b0, 0x2b0);
struct Unk_24ba4e0_Data_0_2b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_2b0, field_48, 0x48);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern const u32 Unk_1b13c70[] __attribute__((visibility("hidden")));
extern const u8 Unk_1f34124[] __attribute__((visibility("hidden")));

// 0x710136e710
u32 Unk_136e710(u32 a0) {
    Unk_24ba4e0_Data_0_2b0* p0 = Unk_24ba4e0->field_2b0;
    if (p0 == nullptr) {
        __builtin_trap();
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_2b0_48*>(&p0->field_48)->vf2();
    u32 v0 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x60)[a0];
    reinterpret_cast<Unk_24ba4e0_Data_0_2b0_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x710136e780
u32 Unk_136e780(u32 a0, u32 a1) {
    Unk_24ba4e0_Data_0_2b0* p0 = Unk_24ba4e0->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_2b0_48*>(&p0->field_48)->vf2();
    }
    u32 v0 = Unk_1b13c70[Unk_1f34124[a0]];
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x60)[a0] = v0 < a1 ? v0 : a1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_2b0_48*>(&p0->field_48)->vf3();
        return v0 < a1 ? v0 : a1;
    }
    return v0 < a1 ? v0 : a1;
}

// 0x710136e810
u32 Unk_136e810(u32 a0, u32 a1) {
    Unk_24ba4e0_Data_0_2b0* p0 = Unk_24ba4e0->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_2b0_48*>(&p0->field_48)->vf2();
    }
    u32 v0 = Unk_1b13c70[Unk_1f34124[a0]];
    u32* p1 = &reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x60)[a0];
    u32 v1 = *p1 + a1;
    *p1 = v1 > v0 ? v0 : v1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_2b0_48*>(&p0->field_48)->vf3();
        return v1 > v0 ? v0 : v1;
    }
    return v1 > v0 ? v0 : v1;
}

// 0x710136e8b0
u32 Unk_136e8b0(u32 a0) {
    Unk_24ba4e0_Data_0_2b0* p0 = Unk_24ba4e0->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_2b0_48*>(&p0->field_48)->vf2();
    }
    u32 v0 = Unk_1b13c70[Unk_1f34124[a0]];
    u32* p1 = &reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x60)[a0];
    u32 v1 = *p1;
    *p1 = v1 + 1 > v0 ? v0 : v1 + 1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_2b0_48*>(&p0->field_48)->vf3();
        return v1 + 1 > v0 ? v0 : v1 + 1;
    }
    return v1 + 1 > v0 ? v0 : v1 + 1;
}

// 0x710137e480
u64 Unk_137e480(Unk_24ba4e0_Type* a0, const s32& a1) {
    return *reinterpret_cast<u64*>(
        reinterpret_cast<u8*>(a0) +
        (*reinterpret_cast<u32*>(const_cast<s32*>(&a1)) == 0 ? 0xf8 : 0x118));
}
