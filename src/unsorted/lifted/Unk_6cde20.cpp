// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27791f0_Data_0_0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27791f0_Data_0_0;
struct Unk_27791f0_Data_0_18;
struct Unk_27791f0_Data_0 {
    Unk_27791f0_Data_0_0* field_0;
    Unk_27791f0_Data_0_0* field_8;
    u64 field_10;
    Unk_27791f0_Data_0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_27791f0_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27791f0_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27791f0_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27791f0_Data_0, field_18, 0x18);
struct Unk_27791f0_Data_0_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27791f0_Data_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_27791f0_Data_8* vf3(void*, u64, u64);
};
struct Unk_27791f0_Data {
    Unk_27791f0_Data_0* field_0;
    Unk_27791f0_Data_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27791f0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27791f0_Data, field_8, 0x8);
struct Unk_27791f0_Data_0_0;
struct Unk_27791f0_Data_0_0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27791f0_Data_0_0_m8, field_48, 0x48);
struct Unk_1050c60_Owner;
struct Unk_6ce580_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1050c60_Owner* vf3();
};
struct Unk_1050c60_Owner {
    Unk_1050c60_Owner* Unk_6ce580();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xa0];
    Unk_1050c60_Owner** field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_f8, 0xf8);
extern Unk_27791f0_Data Unk_27791f0 __attribute__((visibility("hidden")));

// 0x71006cde20
Unk_27791f0_Data_8* Unk_6cde20() {
    Unk_27791f0_Data_0* p0 = Unk_27791f0.field_0;
    Unk_27791f0_Data_8* p1 = Unk_27791f0.field_8;
    Unk_27791f0_Data_8* p8;
    if (p0 != nullptr && p1 != nullptr) {
        Unk_27791f0_Data_0_0* p2 = p0->field_0;
        if (p2 != nullptr) {
            Unk_27791f0_Data_0_0* p3 = p0->field_8;
            if (p3 != p2) {
                Unk_27791f0_Data_0_0* p4 = p3;
                Unk_27791f0_Data_0_0* p5 = p3;
                do {
                    Unk_27791f0_Data_0_0_m8* p6 = *reinterpret_cast<Unk_27791f0_Data_0_0_m8**>(
                        reinterpret_cast<u8*>(p5) - 0x8);
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_27791f0_Data_0_0_m8_48*>(&p6->field_48)->vf3();
                        *reinterpret_cast<Unk_27791f0_Data_0_0_m8**>(reinterpret_cast<u8*>(p4) -
                                                                     0x8) = nullptr;
                    }
                    p4 = reinterpret_cast<Unk_27791f0_Data_0_0*>(reinterpret_cast<u8*>(p5) - 0x8);
                    p5 = reinterpret_cast<Unk_27791f0_Data_0_0*>(reinterpret_cast<u8*>(p5) - 0x8);
                } while (p2 != p5);
            }
            void* p7 = p0->field_0;
            p0->field_8 = p2;
            p0->field_18->vf3(p7, p0->field_10 - reinterpret_cast<u64>(p7), 8);
        }
        Unk_27791f0_Data_8* r0 = Unk_27791f0.field_8->vf3(Unk_27791f0.field_0, 0x30, 8);
        p8 = r0;
    } else {
        p8 = p1;
    }
    Unk_27791f0.field_0 = nullptr;
    Unk_27791f0.field_8 = nullptr;
    return p8;
}

// 0x71006ce580
Unk_1050c60_Owner* Unk_1050c60_Owner::Unk_6ce580() {
    u64 v0 = field_f8;
    Unk_1050c60_Owner* p4;
    if (v0 != 0) {
        Unk_1050c60_Owner** p0 = field_f0;
        Unk_1050c60_Owner** p1 = p0;
        u64 v1 = v0;
        Unk_1050c60_Owner* p3;
        do {
            Unk_1050c60_Owner* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                Unk_1050c60_Owner* r0 = reinterpret_cast<Unk_6ce580_Self_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
                p3 = r0;
            } else {
                p3 = p2;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
        p4 = p3;
    } else {
        p4 = this;
    }
    field_f8 = 0;
    return p4;
}
