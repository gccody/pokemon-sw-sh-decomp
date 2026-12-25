// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_7a3810;
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1252c90_Self_0 {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x8];
    u8 field_98[0x34];
    s32 field_cc;
    Unk_Callable field_d0;
    u8 _150[0x420];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_1252c90_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1252c90_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1252c90_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1252c90_Self_0, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1252c90_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1252c90_Self_0, field_570, 0x570);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
class Unk_2432458;
void Unk_1367100(Unk_2432458*, u16, u16, bool);
void Unk_124a7e0(void*);
void Unk_7a3810_call(const Unk_7a3810*, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101252c90
void Unk_1252c90(void* a0) {
    Unk_1252c90_Self_0** self = static_cast<Unk_1252c90_Self_0**>(a0);
    Unk_1252c90_Self_0* p0 = *self;
    for (u64 v0 = 0; v0 != 0x28; v0 += 4) {
        u32 v1 = *reinterpret_cast<u32*>(p0->field_98 + v0);
        if (v1 != 0) {
            Unk_24ba4e0_Data_0_1d8* p1 = Unk_24ba4e0->field_1d8;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p1->field_48)->vf2();
                Unk_1367100(reinterpret_cast<Unk_2432458*>(p1),
                            static_cast<u16>(*reinterpret_cast<u32*>(p0->field_98 + v0)), 1, true);
                reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p1->field_48)->vf3();
            } else {
                Unk_1367100(nullptr, static_cast<u16>(v1), 1, true);
            }
            *reinterpret_cast<u32*>(p0->field_98 + v0) = 0;
        }
    }
    s32 v2 = p0->field_cc;
    if (v2 > 0) {
        Unk_24ba4e0_Data_0_1d8* p2 = Unk_24ba4e0->field_1d8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf2();
            Unk_1367100(reinterpret_cast<Unk_2432458*>(p2), static_cast<u16>(p0->field_cc), 1,
                        true);
            reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf3();
        } else {
            Unk_1367100(nullptr, static_cast<u16>(v2), 1, true);
        }
        p0->field_cc = 0;
    }
    Unk_124a7e0(p0->field_88);
    if (p0->field_570 == 4) {
        Unk_7a3810_call(static_cast<const Unk_7a3810*>(p0->field_78), false);
    }
    p0->field_d0.~Unk_Callable();
    p0->field_570 = 0xe;
}
