// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_16a7ec0;
struct Unk_16a8390;
struct Unk_174de50;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16b6340_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0x8];
    void* field_68;
    u8 _70[0x21];
    u8 field_91;
    u8 field_92;
    u8 field_93;
    u8 field_94;
    u8 field_95;
    u8 field_96;
    u8 field_97;
    u8 field_98;
    u8 field_99;
    u8 field_9a;
    u8 field_9b;
    u8 field_9c;
    u8 field_9d;
    u8 field_9e;
    u8 field_9f;
    u8 field_a0;
    u8 field_a1;
    u8 field_a2;
    u8 field_a3;
    u8 field_a4;
    u8 field_a5;
    u8 field_a6;
    u8 field_a7;
    u8 field_a8;
    u8 field_a9;
    u8 field_aa;
    u8 field_ab;
    u8 field_ac;
    u8 field_ad;
    u8 field_ae;
    u8 field_af;
    u8 field_b0;
    u8 _b1[0x12];
    bool field_c3;
    u8 _c4[0x4c];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_92, 0x92);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_93, 0x93);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_95, 0x95);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_96, 0x96);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_97, 0x97);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_9b, 0x9b);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_9d, 0x9d);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_9e, 0x9e);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_9f, 0x9f);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_a2, 0xa2);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_a3, 0xa3);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_a6, 0xa6);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_a7, 0xa7);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_a9, 0xa9);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_ab, 0xab);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_ad, 0xad);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_ae, 0xae);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_af, 0xaf);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_c3, 0xc3);
PKMN_OFFSET_ASSERT(Unk_16b6340_Self, field_110, 0x110);
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u64 vf9(u32);
};
struct Unk_16b6340_S0 {
    u8 _0[0x91];
    bool field_91;
    u8 field_92;
};
PKMN_OFFSET_ASSERT(Unk_16b6340_S0, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_16b6340_S0, field_92, 0x92);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
void Unk_16b62b0(void*);
bool Unk_16ae780(void*, u32);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
bool Unk_16a5480(void*, u8);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_16a54e0(void*, u32);
u64* Unk_165c6b0();
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern void* Unk_27fc2d8;

// 0x71016b6340
u64 Unk_16b6340(void* a0) {
    Unk_16b6340_Self* self = static_cast<Unk_16b6340_Self*>(a0);
    self->field_110 = 8;
    nn::pia::Unk_165e060 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    if (l0 == nn::pia::Unk_165e060Value<0x6c50>()) {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "ProcessHostMigrationJob::HostMigrationFailure");
        return 0;
    }
    u8 v0 = self->field_91;
    bool v6;
    if (v0 != 0 || self->field_92 != 0 || self->field_93 != 0 || self->field_94 != 0 || self->field_95 != 0 || self->field_96 != 0 || self->field_97 != 0 || self->field_98 != 0 || self->field_99 != 0 || self->field_9a != 0 || self->field_9b != 0 || self->field_9c != 0 || self->field_9d != 0 || self->field_9e != 0 || self->field_9f != 0 || self->field_a0 != 0 || self->field_a1 != 0 || self->field_a2 != 0 || self->field_a3 != 0 || self->field_a4 != 0 || self->field_a5 != 0 || self->field_a6 != 0 || self->field_a7 != 0 || self->field_a8 != 0 || self->field_a9 != 0 || self->field_aa != 0 || self->field_ab != 0 || self->field_ac != 0 || self->field_ad != 0 || self->field_ae != 0 || self->field_af != 0 || self->field_b0 != 0) {
        Unk_27fa890_Data_0* p0 = Unk_27fa890;
        u64 v1 = self->field_58;
        void* p1 = p0->field_30;
        if (v1 > reinterpret_cast<u64>(p1)) {
            if (p1 > self->field_68) {
                for (u64 i = 0; i < 0x20; ++i) {
                    if ((&self->field_91)[i] == 0) {
                        continue;
                    }
                    if (Unk_16ae780(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), i)) {
                        continue;
                    }
                    if (Unk_16a5480(Unk_27fb2d8, i)) {
                        if (Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->vf9(i) != 0) {
                            continue;
                        }
                        Unk_16a54e0(Unk_27fb2d8, i);
                    }
                    (&self->field_91)[i] = 0;
                }
                self->field_68 = static_cast<Unk_Stride<0x1f4>*>(p1) + *Unk_165c6b0();
            }
            return 5;
        }
        v6 = false;
    } else {
        v6 = true;
    }
    self->field_c3 = v6;
    self->vf7();
    return 0;
}
