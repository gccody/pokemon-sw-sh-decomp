// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_2399590;
struct Unk_2399590_Arg;
struct Unk_5d1d30_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5d1d30_Self_120;
struct Unk_5d1d30_Self {
    u8 _0[0x120];
    Unk_5d1d30_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_5d1d30_Self, field_120, 0x120);
struct Unk_5d1d30_Self_120 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0xe0];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_5d1d30_Self_120, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5d1d30_Self_120, field_130, 0x130);
struct Unk_5d2010_Self {
    u8 _0[0x120];
    Unk_5d2010_Self* field_120;
    Unk_5d2010_Self* field_128;
};
PKMN_OFFSET_ASSERT(Unk_5d2010_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5d2010_Self, field_128, 0x128);
struct Unk_2773640_Data_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u32, u32);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2773640_Data {
    void* field_0;
    Unk_2773640_Data_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2773640_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2773640_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2773640_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2773640_Data, field_18, 0x18);
struct Unk_27736e0_Data_0 {
    u8 _0[0x28];
    Unk_2773640_Data_8* field_28;
};
PKMN_OFFSET_ASSERT(Unk_27736e0_Data_0, field_28, 0x28);
struct Unk_5d4350_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0x148];
    u8 field_160;
    u8 field_161;
};
PKMN_OFFSET_ASSERT(Unk_5d4350_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5d4350_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5d4350_Self, field_161, 0x161);
struct Unk_5d4e50_Arg1 {
    u8 _0[0x130];
    u8 field_130;
};
PKMN_OFFSET_ASSERT(Unk_5d4e50_Arg1, field_130, 0x130);
struct Unk_5d4e50_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0x140];
    s32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_5d4e50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5d4e50_Self, field_158, 0x158);
struct Unk_5d4e50_S0 {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_5d4e50_S0, field_10, 0x10);
struct Unk_5d4e50_Arg2 {
    u8 _0[0xc];
    s32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_5d4e50_Arg2, field_c, 0xc);
struct Unk_5d4ee0_Self {
    u8 _0[0x10];
    u8 field_10[0x148];
    s32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_5d4ee0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5d4ee0_Self, field_158, 0x158);
struct Unk_5d4ee0_Arg1 {
    u8 _0[0xc];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_5d4ee0_Arg1, field_c, 0xc);
void Unk_5d1d90(void*, u64);
void Unk_5d1f00(void*, u64);
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
Unk_17e9010_Result* GetTlsValue(TlsSlot);
}  // namespace os
}  // namespace nn
struct Unk_5d3890_Config;
struct Unk_5d3890 {
    explicit Unk_5d3890(const Unk_5d3890_Config&);
};
void Unk_5d3f50(u64);
extern Unk_27736e0_Data_0* Unk_27736e0;
extern u32 Unk_2771620;
extern Unk_2773640_Data Unk_2773640;
void Unk_5d67d0(void*);
bool Unk_5d6850(void*, u64);
u64 Unk_5d69c0(void*, void*);

// 0x71005d1d30
void Unk_5d1d30(void* a0, void* a1) {
    Unk_5d1d30_Self* self = static_cast<Unk_5d1d30_Self*>(a0);
    Unk_5d1d30_Self_120** p1_ = static_cast<Unk_5d1d30_Self_120**>(a1);
    Unk_5d1d30_Self_120* p0 = self->field_120;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5d1d30_Self_120_48*>(&p0->field_48)->vf3();
        self->field_120 = nullptr;
    }
    Unk_5d1d30_Self_120* p1 = *p1_;
    *p1_ = nullptr;
    self->field_120 = p1;
    p1->field_130 &= ~8;
    Unk_5d1d90(self, reinterpret_cast<u64>(self->field_120));
}

// 0x71005d2010
void Unk_5d2010(void* a0, u64 a1, u64 a2) {
    Unk_5d2010_Self* self = static_cast<Unk_5d2010_Self*>(a0);
    if (a1 != 0) {
        Unk_5d2010_Self* p0 = self->field_120;
        Unk_5d1d90(p0 == nullptr ? self : p0, a1);
    }
    if (a2 == 0) {
        return;
    }
    Unk_5d2010_Self* p1 = self->field_128;
    Unk_5d1f00(p1 == nullptr ? self : p1, a2);
}

// 0x71005d41f0
void* Unk_5d41f0(void* a0) {
    Unk_2773640_Data_8* p0 = Unk_27736e0->field_28;
    void* r0 = p0->vf2(0x168, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    ::new (r0) Unk_5d3890(*static_cast<const Unk_5d3890_Config*>(a0));
    --r1->field_80;
    void* p1 = Unk_2773640.field_0;
    Unk_2773640.field_0 = r0;
    void* p4;
    if (p1 != nullptr) {
        Unk_5d3f50(reinterpret_cast<u64>(p1));
        Unk_2773640_Data_8* p2 = Unk_2773640.field_8;
        p2->vf3(p1, Unk_2773640.field_10, Unk_2773640.field_18);
        void* p3 = Unk_2773640.field_0;
        p4 = p3;
    } else {
        p4 = r0;
    }
    Unk_2773640.field_8 = p0;
    Unk_2773640.field_10 = 0x168;
    Unk_2773640.field_18 = 8;
    return p4;
}

// 0x71005d4350
void Unk_5d4350(void* a0) {
    Unk_5d4350_Self* self = static_cast<Unk_5d4350_Self*>(a0);
    self->field_160 = 1;
    if (self->field_161 == 0) {
        return;
    }
    Unk_5d67d0(self->field_10);
}

// 0x71005d4e50
void Unk_5d4e50(void* a0, Unk_2399590* a1, Unk_2399590_Arg* a2) {
    Unk_5d4e50_Self* self = static_cast<Unk_5d4e50_Self*>(a0);
    Unk_5d4e50_Arg1* p1_ = reinterpret_cast<Unk_5d4e50_Arg1*>(a1);
    Unk_5d4e50_Arg2* p2_ = reinterpret_cast<Unk_5d4e50_Arg2*>(a2);
    if (!(p1_->field_130 & 2)) {
        if (!Unk_5d6850(reinterpret_cast<Unk_5d4e50_S0*>(reinterpret_cast<u64>(self) +
                                                         (static_cast<u64>(p2_->field_c) << 3))
                            ->field_10,
                        reinterpret_cast<u64>(p1_))) {
            return;
        }
        s32 v0 = self->field_158;
        if (v0 == 0) {
            return;
        }
        u64 v1 = 0;
        s32 v2 = v0;
        do {
            s32 v4;
            if (v1 != static_cast<u64>(static_cast<u32>(p2_->field_c))) {
                Unk_5d67d0(reinterpret_cast<void*>(reinterpret_cast<u64*>(&self->field_10)[v1]));
                s32 v3 = self->field_158;
                v4 = v3;
            } else {
                v4 = v2;
            }
            v1 = v1 + 1;
            v2 = v4;
        } while (v1 < static_cast<u64>(static_cast<s64>(v2)));
        return;
    }
    Unk_5d6850(self->field_10, reinterpret_cast<u64>(p1_));
}

// 0x71005d4ee0
u64 Unk_5d4ee0(void* a0, void* a1) {
    Unk_5d4ee0_Self* self = static_cast<Unk_5d4ee0_Self*>(a0);
    Unk_5d4ee0_Arg1* p1_ = static_cast<Unk_5d4ee0_Arg1*>(a1);
    s32 v0 = self->field_158;
    u64 v3;
    if (v0 != 0) {
        u64 v1 = 0;
        s32 v2 = v0;
        for (;;) {
            s32 v5;
            if (v1 != static_cast<u64>(p1_->field_c)) {
                u64 r0 = Unk_5d69c0(
                    reinterpret_cast<void*>(reinterpret_cast<u64*>(self->field_10)[v1]), p1_);
                if (r0 != 0) {
                    v3 = r0;
                    break;
                }
                s32 v4 = self->field_158;
                v5 = v4;
            } else {
                v5 = v2;
            }
            if (v1 + 1 >= static_cast<u64>(static_cast<s64>(v5))) {
                v3 = 0;
                break;
            }
            v1 = v1 + 1;
            v2 = v5;
        }
        return v3;
    }
    v3 = 0;
    return v3;
}
