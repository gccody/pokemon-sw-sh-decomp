// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_138e570_T;
struct Unk_24ba4e0_Type;
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_58;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba5a8_Data_0_90_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_138e800_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_138e800_Self, field_60, 0x60);
void Unk_784f40_call(void*, void*);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern void* Unk_24ba4e0;
extern u8 Unk_1f345f0;

// 0x710138e800
void Unk_138e800(void* a0) {
    Unk_138e800_Self* self = static_cast<Unk_138e800_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p1 = p0->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p1->field_48)->vf2();
    }
    Unk_784f40_call(p1, self->field_60);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    void* p2 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), *&l0);
    void* l2;
    u64 l1;
    l1 = 0x814;
    l2 = self->field_60;
    r0->Unk_13456e0<Unk_138e570_T>(*reinterpret_cast<u32*>(&Unk_1f345f0),
                                   *reinterpret_cast<Unk_138e570_T* const*>(&l2), *&l1);
}
