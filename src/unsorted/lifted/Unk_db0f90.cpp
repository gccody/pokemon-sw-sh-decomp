// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ea8c70_List;
struct Unk_db0f90_S1;
struct Unk_db0f90_S4;
struct Unk_db0f90_S0 {
    u64 _0[0x1b];
    Unk_db0f90_S1* field_d8;
    Unk_db0f90_S4* field_e0;
    u64 field_e8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_db0f90_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_db0f90_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_db0f90_S0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_db0f90_S0, field_f0, 0xf0);
struct Unk_db0f90_S2;
struct Unk_db0f90_S1 {
    u64 _0[0x1];
    Unk_db0f90_S2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_db0f90_S1, field_8, 0x8);
struct Unk_db0f90_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_db0f90_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_db0f90_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_db0f90_S2, field_48, 0x48);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
struct Unk_db3ca0_Self_58;
struct Unk_db3ca0_Self_1248;
struct Unk_db3ca0_Self_1258;
struct Unk_db3ca0_S1;
struct Unk_db3ca0_S4;
struct Unk_db3ca0_S2;
struct Unk_db3ca0_S1 {
    u64 _0[0x1];
    Unk_db3ca0_S2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_S1, field_8, 0x8);
struct Unk_db3ca0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_db3ca0_Self_1258 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_Self_1258, field_48, 0x48);
struct Unk_db3ca0_Self_1248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_Self_1248, field_48, 0x48);
struct Unk_db3ca0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_S2, field_48, 0x48);
struct Unk_db3ca0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_db3ca0_Self_58, field_48, 0x48);
void Unk_793de0(Unk_23a8158*);
struct Unk_ea83b0 {
    void Unk_ea77b0(s32 index);
};
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_1f259a0 __attribute__((visibility("hidden")));
extern u8 Unk_1f259a8 __attribute__((visibility("hidden")));

// 0x7100db0f90
void Unk_db0f90(u64 a0) {
    u64 v0 = 0;
    do {
        Unk_db0f90_S0* p0 =
            reinterpret_cast<Unk_db0f90_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v0);
        Unk_db0f90_S1* p1 = p0->field_d8;
        if (p1 != nullptr) {
            Unk_793de0(reinterpret_cast<Unk_23a8158*>(p1));
            Unk_db0f90_S1* p2 = p0->field_d8;
            p0->field_d8 = nullptr;
            if (p2 != nullptr) {
                Unk_db0f90_S2* p3 = p2->field_8;
                new (p2) Unk_23a8158;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_db0f90_S3*>(&p3->field_48)->vf3();
                    p2->field_8 = nullptr;
                }
                p0->field_e0->vf3(p2, p0->field_e8, p0->field_f0);
            }
        }
        v0 = v0 + 0x80;
    } while (v0 != 0x1000);
    Unk_24ba608_Data_0* p4 = Unk_24ba608;
    reinterpret_cast<Unk_ea83b0*>(p4->field_390)->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p4->field_390),
                                         reinterpret_cast<const u64*>(&Unk_1f259a0)));
    reinterpret_cast<Unk_ea83b0*>(p4->field_390)->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p4->field_390),
                                         reinterpret_cast<const u64*>(&Unk_1f259a8)));
}
