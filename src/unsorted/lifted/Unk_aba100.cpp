// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1047a00;
struct Unk_aba100_Self_18b8;
struct Unk_aba100_Self {
    u64 _0[0x317];
    Unk_aba100_Self_18b8* field_18b8;
};
PKMN_OFFSET_ASSERT(Unk_aba100_Self, field_18b8, 0x18b8);
struct Unk_aba100_Self_18b8_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba668_Data_0_c8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_c8, field_54, 0x54);
struct Unk_24ba668_Data_0_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba668_Data_0 {
    u64 _0[0x19];
    Unk_24ba668_Data_0_c8* field_c8;
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_d0, 0xd0);
struct Unk_aba100_Self_18b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aba100_Self_18b8_58;
struct Unk_aba100_Self_18b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_aba100_Self_18b8_58* field_58;
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_aba100_Self_18b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_aba100_Self_18b8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_aba100_Self_18b8, field_60, 0x60);
struct Unk_aba100_Self_18b8_58 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_aba100_Self_18b8_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_aba100_Self_18b8_58, field_54, 0x54);
void Unk_1047a00_clearField68(Unk_1047a00*);
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x7100aba100
void Unk_aba100(void* a0) {
    Unk_aba100_Self* self = static_cast<Unk_aba100_Self*>(a0);
    Unk_aba100_Self_18b8* p0 = self->field_18b8;
    if (p0 != nullptr) {
        Unk_1047a00_clearField68(reinterpret_cast<Unk_1047a00*>(p0));
        Unk_24ba668_Data_0* p1 = Unk_24ba668;
        if (p1 != nullptr) {
            Unk_aba100_Self_18b8* p2 = self->field_18b8;
            Unk_aba100_Self_18b8_58* p4;
            if (p2 != nullptr) {
                Unk_aba100_Self_18b8_58* p3 = p2->field_58;
                p4 = p3;
            } else {
                p4 = nullptr;
            }
            void* p6;
            bool v0;
            Unk_aba100_Self_18b8_58* p7;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_aba100_Self_18b8_58_48*>(&p4->field_48)->vf2();
                void* p5 = p2->field_60;
                reinterpret_cast<Unk_aba100_Self_18b8_58_48*>(&p4->field_48)->vf2();
                reinterpret_cast<Unk_aba100_Self_18b8_58_48*>(&p4->field_48)->vf3();
                p6 = __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) == 0 ? nullptr : p5;
                v0 = false;
                p7 = p4;
            } else {
                p6 = nullptr;
                v0 = true;
                p7 = nullptr;
            }
            Unk_24ba668_Data_0_c8* p8 = p1->field_c8;
            void* p9;
            if (p8 == nullptr) {
                p9 = nullptr;
            } else {
                if (__atomic_load_n(&p8->field_54, __ATOMIC_ACQUIRE) != 0) {
                    void* p10 = p1->field_d0;
                    p9 = p10;
                } else {
                    p9 = nullptr;
                }
            }
            if (p6 == p9) {
                Unk_24ba668_Data_0_c8* p11 = p1->field_c8;
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_24ba668_Data_0_c8_48*>(&p11->field_48)->vf3();
                    p1->field_c8 = nullptr;
                }
                p1->field_c8 = nullptr;
                p1->field_d0 = nullptr;
            }
            if (!v0) {
                reinterpret_cast<Unk_aba100_Self_18b8_58_48*>(&p7->field_48)->vf3();
            }
        }
        Unk_aba100_Self_18b8* p12 = self->field_18b8;
        self->field_18b8 = nullptr;
        if (p12 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_aba100_Self_18b8_48*>(&p12->field_48)->vf3();
        return;
    }
    self->field_18b8 = nullptr;
}
