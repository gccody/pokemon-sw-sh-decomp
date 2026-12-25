// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655190;
struct Unk_16a7890;
struct Unk_16a7ea0;
struct Unk_16ef5f0;
struct Unk_1736d20;
struct Unk_174de60;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16d84e0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x24];
    u16 field_6c;
    u8 _6e[0x2];
    void* field_70;
    u8 _78[0x20];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_16d84e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d84e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16d84e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16d84e0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_16d84e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16d84e0_Self, field_98, 0x98);
struct Unk_16d84e0_Local60 {
    Unk_16d84e0_Local60() {}
    Unk_16d84e0_Local60(const Unk_16d84e0_Local60&);
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16d84e0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16d84e0_Local60, field_8, 0x8);
struct Unk_16d84e0_Result3;
struct Unk_174de60_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_16d84e0_Result3* vf7(void*);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(void*);
};
struct Unk_16a7890_Result {
    u8 _0[0x51];
    u8 field_51;
};
PKMN_OFFSET_ASSERT(Unk_16a7890_Result, field_51, 0x51);
struct Unk_16d84e0_Result3 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16d84e0_Result3, field_38, 0x38);
struct Unk_16e3b70_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0xd8];
    u32 field_138;
    u8 _13c[0x4];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
    u8 _2c8[0x10];
    void* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16e3b70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16e3b70_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16e3b70_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e3b70_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e3b70_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16e3b70_Self, field_2d8, 0x2d8);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
Unk_16a7890_Result* Unk_16a7890_get(const Unk_16a7890*);
void Unk_16a1380(void*);
bool Unk_1736ce0(void*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void Unk_16d8670(void*);
Unk_16d84e0_Local60 Unk_1736bf0(void*, u8);
void Unk_1736d20_set(Unk_1736d20*);
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
bool Unk_15b1ee0(void*, void*, u32);
u64* Unk_165c6b0();
void Unk_1655190_update(Unk_1655190*);
void Unk_16ef5f0_call(const Unk_16ef5f0*, u32);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71016d84e0
u64 Unk_16d84e0(void* a0) {
    Unk_16d84e0_Self* self = static_cast<Unk_16d84e0_Self*>(a0);
    Unk_16d84e0_Local60 l0;
    Unk_16a7890_Result* r0;
    Unk_174de60_Result* r1;
    u16 v0;
    Unk_174de60_Result* r2;
    Unk_16d84e0_Result3* r3;
    u8 v1;
    u16 v2;
    label0:;
    r0 = Unk_16a7890_get(static_cast<const Unk_16a7890*>(Unk_27fb2d8));
    if (r0->field_51 != 0) {
        label1:;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1380)), "NexJoinMeshJob::CompleteProcess");
        label2:;
        return 0;
    }
    label3:;
    self->field_98 = 3;
    if (self->field_6c >= 2) {
        label4:;
        if (Unk_1736ce0(r0)) {
            label5:;
            r1 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
            l0.field_0 = 0x80000000000;
            l0.field_8 = 0;
            r1->vf13(&l0);
            if (self->field_6c >= 2) {
                label6:;
                v0 = 2;
                for (;;) {
                    label7:;
                    r2 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
                    r3 = r2->vf7(static_cast<Unk_Stride<0x80>*>(self->field_70) + (static_cast<u64>(self->field_6c) - static_cast<u64>(v0)));
                    if (r3 != nullptr) {
                        label8:;
                        v1 = r3->field_38;
                        if (v1 != 0xfd && v1 != Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8))) {
                            break;
                        }
                    }
                    label9:;
                    v2 = v0 + 1;
                    if (v2 > self->field_6c) {
                        label10:;
                        if (r3 != nullptr) {
                            break;
                        }
                        label11:;
                        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d8670)), "NexJoinMeshJob::WaitBandwidthCheck");
                        label12:;
                        return 0;
                    }
                    label13:;
                    v0 = v2;
                }
                label14:;
                new (&l0) Unk_16d84e0_Local60(Unk_1736bf0(r0, r3->field_38));
                label15:;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d8670)), "NexJoinMeshJob::WaitBandwidthCheck");
                label16:;
                return 5;
            }
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d8670)), "NexJoinMeshJob::WaitBandwidthCheck");
            return 0;
        }
        label17:;
        Unk_1736d20_set(reinterpret_cast<Unk_1736d20*>(r0));
        return 5;
    }
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d8670)), "NexJoinMeshJob::WaitBandwidthCheck");
    return 5;
}

// 0x71016e3b70
nn::pia::Unk_165e060 Unk_16e3b70(void* a0, void* a1, u32 a2) {
    Unk_16e3b70_Self* self = static_cast<Unk_16e3b70_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    nn::pia::Unk_165e060 l0((nn::pia::Unk_165e060Value<0>()));
    if (p1_ != nullptr) {
        u32 v0 = *p1_;
        if (v0 == 1) {
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        u32* p0 = self->field_2c0;
        if (p0 != nullptr) {
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        if (self->field_154 == 1) {
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        void* p1 = self->field_58;
        void* p2 = self->field_140;
        self->field_2c0 = p1_;
        if (Unk_15b1ee0(p1, p2, a2)) {
            Unk_27fa890_Data_0* p3 = Unk_27fa890;
            u64 v1 = *Unk_165c6b0() * 10000;
            void* p4 = p3->field_30;
            u32* p5 = self->field_2c0;
            self->field_2d8 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) + v1);
            Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p5));
        } else {
            self->field_2c0 = nullptr;
            nn::pia::Unk_165e060 l1((0xac5a));
            *(&l0) = l1;
        }
    } else {
        nn::pia::Unk_165e060 l2((0x10c07));
        *(&l0) = l2;
    }
    u32 v2 = l0.m_Value;
    if (v2 == 0) {
        self->field_138 = a2;
        return l0;
    }
    Unk_27fc0a8_Data_0* p6 = Unk_27fc0a8;
    void* p7 = p6->field_8;
    if (p7 != nullptr) {
        Unk_16ef5f0_call(static_cast<const Unk_16ef5f0*>(p7), a2);
        self->field_138 = a2;
        return l0;
    }
    self->field_138 = a2;
    return l0;
}
