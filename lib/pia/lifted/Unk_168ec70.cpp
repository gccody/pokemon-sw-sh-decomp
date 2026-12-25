// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_16895e0;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace local { struct LocalAllowParticipatingJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <typename T, typename F>
inline void Unk_SetStep(T* job, F function, const char* name) {
    *reinterpret_cast<F*>(reinterpret_cast<u8*>(job) + 0x30) = function;
    job->field_40 = name;
}
struct Unk_1655080;
struct Unk_168f1e0_arg1;
struct Unk_168ec70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
    virtual void vf10();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x2c];
    u8 field_90[0x84];
    u32 field_114;
    u8 _118[0x28];
    Unk_168f1e0_arg1* field_140;
};
PKMN_OFFSET_ASSERT(Unk_168ec70_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168ec70_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168ec70_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168ec70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_168ec70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_168ec70_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_168ec70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_168ec70_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_168ec70_Self, field_140, 0x140);
struct Unk_168ec70_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
};
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_1655110();
};
struct Unk_168f1e0_arg1 {
    bool Unk_1689af0();
    bool Unk_1689b10();
    nn::pia::Unk_165e060 Unk_168a020();
};
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_245f3e8 {
    void MeshStartup();
};
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    bool Unk_16559c0();
    u32 Unk_1655950();
    void Unk_1655850(bool);
};
struct Unk_1696fd0_Self {
    u64 _0[0x54];
    u8 field_2a0[0x20];
    u8 field_2c0[0x138];
    nn::pia::common::Unk_1655760* field_3f8;
    u8 _400[0x1324];
    u8 field_1724[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1696fd0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1696fd0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1696fd0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_1696fd0_Self, field_1724, 0x1724);
struct nn::pia::local::LocalAllowParticipatingJob {
    nn::pia::Unk_165e060 Unk_1699080(Unk_1655080*, u32);
};
bool Unk_16895e0_call(const Unk_16895e0*);
nn::pia::Unk_165e060 Unk_1689670(void*);
void Unk_1655290(Unk_1655080*);
void Unk_168ee80(void*);
void Unk_172e100(Unk_27fc0a8_type*, u32);
void Unk_1724c60(u64, u32);
nn::pia::Unk_165e060 Unk_168a200(void*, void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
bool Unk_1653890(const Unk_1653890_arg0*);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);

// 0x710168ec70
u64 Unk_168ec70(void* a0) {
    Unk_168ec70_Self* self = static_cast<Unk_168ec70_Self*>(a0);
    u32 v0;
    u32 v1;
    Unk_27fc0a8_Data_0* p1;
    Unk_1655080* p2;
    u32 v2;
    Unk_168f1e0_arg1* p3;
    bool r0;
    label0:;
    if (self->vf9()) {
        label1:;
        if (!Unk_16895e0_call(reinterpret_cast<const Unk_16895e0*>(self->field_140))) {
            label2:;
            {
                nn::pia::Unk_165e060 l0 = Unk_1689670(self->field_140);
                v0 = l0.m_Value;
            }
            v1 = v0;
        } else {
            label3:;
            v1 = 0;
        }
        label4:;
        if (v1 != 0) {
            label5:;
            Unk_1655290(self->field_58);
            self->field_58 = nullptr;
            self->vf10();
            label6:;
            return 1;
        }
        label7:;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168ee80)), "LocalMatchJoinSessionJob::WaitForCancel");
    } else {
        label8:;
        p1 = Unk_27fc0a8;
        if (!reinterpret_cast<Unk_168ec70_S0**>(reinterpret_cast<u8*>(p1) + 0x168)[p1->field_162]->vf11()) {
            return 5;
        }
        label9:;
        p2 = reinterpret_cast<Unk_1655080*>(&self->field_60);
        v2 = self->field_60;
        if (v2 == 3) {
            label10:;
            self->field_58->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
            self->field_58 = nullptr;
            label11:;
            return 1;
        }
        label12:;
        if (v2 != 2) {
            label13:;
            return 5;
        }
        label14:;
        Unk_172e100(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), self->field_114);
        Unk_1724c60(reinterpret_cast<u64>(self), 1);
        p2->Unk_1655110();
        p3 = self->field_140;
        r0 = p3->Unk_1689af0();
        if (!r0 && !p3->Unk_1689b10()) {
            label15:;
            self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            self->field_58 = nullptr;
            label16:;
            return 1;
        }
        label17:;
        {
            nn::pia::Unk_165e060 l1 = self->field_140->Unk_168a020();
            if (l1.m_Value != 0) {
                label18:;
                self->field_58->Unk_1655220(l1);
                self->field_58 = nullptr;
                label19:;
                return 1;
            }
            label20:;
            *(&l1) = Unk_168a200(self->field_140, self->field_90);
            if (l1.m_Value != 0) {
                label21:;
                self->field_58->Unk_1655220(l1);
                self->field_58 = nullptr;
                label22:;
                return 1;
            }
        }
        label23:;
        Unk_SetStep(self, &Unk_245f3e8::MeshStartup, "JoinSessionJob::MeshStartup");
    }
    label24:;
    label25:;
    return 0;
}

// 0x7101696fd0
nn::pia::Unk_165e060 Unk_1696fd0(void* a0, void* a1, u32 a2) {
    Unk_1696fd0_Self* self = static_cast<Unk_1696fd0_Self*>(a0);
    if (a1 != nullptr) {
        if (self->field_3f8 != nullptr) {
            bool r0 = Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0));
            if ((!r0 || !Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0)) || !Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0))) && (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0)) || !Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0)) || Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0)))) {
                nn::pia::Unk_165e060 r_0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_1724));
                if (r_0.m_Value != 0) {
                    return r_0;
                }
                *(&r_0) = nn::pia::Unk_165e060Value<0xc406>();
                return r_0;
            }
            bool r1 = Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0));
            if (r1 && Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0)) && Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_2a0), reinterpret_cast<const Unk_1653890_arg0*>(self->field_2c0))) {
                if (self->field_3f8->Unk_16559c0()) {
                    return nn::pia::Unk_165e060Value<0x4c11>();
                }
                if (self->field_3f8->Unk_1655950() != 0) {
                    self->field_3f8->vf2(1);
                }
                {
                    nn::pia::Unk_165e060 l0 = reinterpret_cast<nn::pia::local::LocalAllowParticipatingJob*>(self->field_3f8)->Unk_1699080(static_cast<Unk_1655080*>(a1), a2);
                    if (l0.m_Value == 0) {
                        self->field_3f8->Unk_1655850(false);
                        return nn::pia::Unk_165e060Value<0>();
                    }
                    return l0;
                }
            }
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

