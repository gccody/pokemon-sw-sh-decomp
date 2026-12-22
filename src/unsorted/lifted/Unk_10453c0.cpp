// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_2432ae0;
struct Unk_10438d0_Self_58;
struct Unk_10438d0_Self_70;
struct Unk_10438d0_Self_78;
struct Unk_10438d0_Self_80;
struct Unk_13a10f0;
struct Unk_10438d0_Self_b0;
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_10438d0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10438d0_Self_78 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_10438d0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10438d0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10438d0_Self_70, field_48, 0x48);
struct Unk_10438d0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10438d0_Self_58, field_48, 0x48);
struct Unk_10442d0_Self_58;
struct Unk_10442d0_Self_70;
struct Unk_10442d0_Self_78;
struct Unk_10442d0_Self_80;
struct Unk_10442d0_Self_a8;
struct Unk_10442d0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10442d0_Self_78 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_10442d0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_10442d0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10442d0_Self_70, field_48, 0x48);
struct Unk_10442d0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10442d0_Self_58, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1f8];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_10453c0_Self {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10453c0_Self, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
void Unk_1378970(Unk_2432ae0*, const Unk_2432ae0*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71010453c0
void Unk_10453c0(void* a0) {
    Unk_10453c0_Self* self = static_cast<Unk_10453c0_Self*>(a0);
    Unk_24ba4e0_Data_0_1f8* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        Unk_1378970(reinterpret_cast<Unk_2432ae0*>(p0),
                    static_cast<const Unk_2432ae0*>(self->field_8));
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_1378970(nullptr, static_cast<const Unk_2432ae0*>(self->field_8));
}
