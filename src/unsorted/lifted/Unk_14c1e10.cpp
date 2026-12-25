// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_14c1e10_Local210 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x38];
    u8 field_40[0x190];
};
PKMN_OFFSET_ASSERT(Unk_14c1e10_Local210, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c1e10_Local210, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c1e10_Local210, field_40, 0x40);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
struct Unk_14c1e10_Self {
    u64 _0[0x3d];
    u32 field_1e8;
    u8 _1ec[0x1cc];
    u8 field_3b8[0x2b8];
    u8 field_670;
};
PKMN_OFFSET_ASSERT(Unk_14c1e10_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_14c1e10_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_14c1e10_Self, field_670, 0x670);
struct Unk_14c90e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14c90e0_Return_0 {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x58];
    u64 field_68;
    u8 field_70[0x20];
    u8 field_90[0x3d0];
    u8 field_460[0x3d0];
    u8 field_830[0x3d0];
    u64 field_c00;
    u8 field_c08[0x13];
    bool field_c1b;
    u8 _c1c[0x4];
    u64 field_c20;
    u8 field_c28[0x10];
    u8 field_c38[0x10];
    u64 field_c48;
    u8 field_c50[0x10];
    u8 field_c60[0x10];
    u64 field_c70;
    u8 field_c78[0x10];
    u8 field_c88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c00, 0xc00);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c08, 0xc08);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c1b, 0xc1b);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c28, 0xc28);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c38, 0xc38);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c48, 0xc48);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c50, 0xc50);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c60, 0xc60);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c70, 0xc70);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c78, 0xc78);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return_0, field_c88, 0xc88);
struct Unk_65f110_Result {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_10, 0x10);
struct Unk_2777f60_Data {
    u64 _0[0x100];
    u64 field_800;
};
PKMN_OFFSET_ASSERT(Unk_2777f60_Data, field_800, 0x800);
struct Unk_2443000 {
    Unk_2443000();
};
struct Unk_14c90e0_Return {
    Unk_14c90e0_Return_0* field_0;
    Unk_14c90e0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c90e0_Return, field_18, 0x18);
struct Unk_2443660 {
    virtual ~Unk_2443660();
    Unk_2443660() {}
};
struct Unk_236d228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_236d228() {}
};
struct Unk_2443680 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2443680() {}
};
struct Unk_24436b0 {
    virtual ~Unk_24436b0();
    virtual void vf2();
    virtual void vf3();
    Unk_24436b0() {}
};
struct Unk_14cd230_Self_17c8;
struct Unk_14cd230_Self {
    u64 _0[0xa6];
    u8 field_530[0x8];
    u64 field_538;
    u8 _540[0x8];
    void* field_548;
    u8 _550[0x1278];
    Unk_14cd230_Self_17c8* field_17c8;
};
PKMN_OFFSET_ASSERT(Unk_14cd230_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_14cd230_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_14cd230_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_14cd230_Self, field_17c8, 0x17c8);
struct Unk_17ac6a0_Result_18 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result_18, field_8, 0x8);
struct Unk_14cd230_Self_17c8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14cd230_Self_17c8, field_58, 0x58);
struct Unk_14cd230_Arg1_200;
struct Unk_14cd230_Arg1 {
    u32 field_0;
    u8 _4[0xc];
    u8 field_10[0x1f0];
    Unk_14cd230_Arg1_200* field_200;
    u32 field_208;
};
PKMN_OFFSET_ASSERT(Unk_14cd230_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14cd230_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14cd230_Arg1, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_14cd230_Arg1, field_208, 0x208);
struct Unk_17ac6a0_Result {
    u64 _0[0x3];
    Unk_17ac6a0_Result_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result, field_18, 0x18);
struct Unk_14cd230_Arg1_200 {
    u64 _0[0x6];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_14cd230_Arg1_200, field_30, 0x30);
struct Unk_14d88a0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d88a0_Self_60;
struct Unk_14d88a0_Self {
    u64 _0[0xc];
    Unk_14d88a0_Self_60* field_60;
    u8 _68[0x30];
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u8 _a8[0x20];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_14d88a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d88a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14d88a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14d88a0_Self, field_c8, 0xc8);
struct Unk_14d88a0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d88a0_Self_60, field_48, 0x48);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_65f110_Result* Unk_65f110();
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_14cab40(void*, void*);
extern u32 Unk_2771620;
extern Unk_2777f60_Data Unk_2777f60;
extern void* Unk_27f1730;
u64* Unk_5fd000(u64);
Unk_17ac6a0_Result* Unk_17ac6a0(void*);
void Unk_14ce1f0(void*, void*);
void Unk_14ce4c0(void*, u32);
void Unk_14ce6d0(void*, u32);
void Unk_14ab040(u64, const u64&, bool);

// 0x71014c1e10
bool Unk_14c1e10(void* a0) {
    Unk_14c1e10_Self* self = static_cast<Unk_14c1e10_Self*>(a0);
    if (self->field_1e8 == 0) {
        return false;
    }
    memcpy(self->field_3b8, reinterpret_cast<const void*>(&self->field_1e8), 0x1d0);
    Unk_14c1e10_Local210 l0;
    Unk_b6f8c0* p0 = reinterpret_cast<Unk_b6f8c0*>(l0.field_40);
    l0.field_0 = 0;
    void* p1 = l0.field_8;
    new (p0) Unk_b6f8c0();
    memset(p1, 0, 0x1c8);
    memcpy(&self->field_1e8, reinterpret_cast<const void*>(&l0), 0x1d0);
    self->field_670 = 1;
    return true;
}

// 0x71014c90e0
Unk_14c90e0_Return Unk_14c90e0(void* a0, void* a1) {
    Unk_14c90e0_Self* self = static_cast<Unk_14c90e0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_14c90e0_Return result;
    void* r0 = self->vf2(0xca0, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    void* p0 = *p1_;
    Unk_14c90e0_Return_0* r2 = reinterpret_cast<Unk_14c90e0_Return_0*>(new (r0) Unk_2443660);
    new (reinterpret_cast<u8*>(r2) + 0x8) Unk_236d228;
    Unk_65f110_Result* r3 = Unk_65f110();
    u64 r4 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r3->field_10, &c0, r4, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r3->field_4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r3->field_10, &c1, r4, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v1 = Unk_2777f60.field_800;
    if (v1 >= 0x100) {
        abort();
    }
    reinterpret_cast<u64*>(&Unk_2777f60)[v1] = reinterpret_cast<u64>(r2->field_8);
    ++Unk_2777f60.field_800;
    __atomic_exchange_n(&*&r3->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r3->field_4));
    r2->field_68 = 0;
    new (reinterpret_cast<u8*>(r2) + 0x8) Unk_2443680;
    memset(r2->field_10, 0, 0x58);
    Unk_27f1730 = r2->field_8;
    memset(r2->field_70, 0, 0x20);
    new (reinterpret_cast<Unk_2443000*>(r2->field_90)) Unk_2443000();
    new (reinterpret_cast<u8*>(r2) + 0x90) Unk_24436b0;
    new (reinterpret_cast<Unk_2443000*>(r2->field_460)) Unk_2443000();
    new (reinterpret_cast<u8*>(r2) + 0x460) Unk_24436b0;
    new (reinterpret_cast<Unk_2443000*>(r2->field_830)) Unk_2443000();
    new (reinterpret_cast<u8*>(r2) + 0x830) Unk_24436b0;
    r2->field_c1b = false;
    memset(r2->field_c38, 0, 0xc);
    memset(r2->field_c28, 0, 0x10);
    r2->field_c20 = 0;
    memset(r2->field_c60, 0, 0xc);
    memset(r2->field_c50, 0, 0x10);
    r2->field_c48 = 0;
    memset(r2->field_c88, 0, 0xc);
    memset(r2->field_c78, 0, 0x10);
    r2->field_c70 = 0;
    Unk_14cab40(r2, p0);
    memset(r2->field_c08, 0, 0x10);
    r2->field_c00 = 0;
    result.field_0 = r2;
    result.field_8 = self;
    result.field_10 = 0xca0;
    result.field_18 = 0x10;
    --r1->field_80;
    return result;
}

// 0x71014cd230
void Unk_14cd230(void* a0, void* a1) {
    Unk_14cd230_Self* self = static_cast<Unk_14cd230_Self*>(a0);
    Unk_14cd230_Arg1* p1_ = static_cast<Unk_14cd230_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    if (v0 != 3) {
        if (v0 == 1) {
            void* p0 = self->field_548;
            if (p0 == nullptr) {
                return;
            }
            void* p1 = p1_->field_10;
            void* p2 = self->field_530;
            self->field_538 = *Unk_5fd000(reinterpret_cast<u64>(p1));
            Unk_17ac6a0(p0)->field_18->field_8 = p2;
            return;
        }
        if (v0 != 2) {
            return;
        }
        Unk_14cd230_Arg1_200* p3 = p1_->field_200;
        void* p4 = self->field_548;
        if (p4 != nullptr) {
            void* p5 = self->field_530;
            self->field_538 = *Unk_5fd000(reinterpret_cast<u64>(p1_->field_10));
            Unk_17ac6a0(p4)->field_18->field_8 = p5;
        }
        Unk_14cd230_Self_17c8* p6 = self->field_17c8;
        u8 v1 = p3->field_30;
        p6->field_58 = p6->field_58 & 0xfe | v1;
        Unk_14ce1f0(self, p1_->field_200);
        return;
    }
    Unk_14ce4c0(self, p1_->field_208);
    Unk_14ce6d0(self, p1_->field_208);
}

// 0x71014d88a0
void Unk_14d88a0(void* a0, u32 a1) {
    Unk_14d88a0_Self* self = static_cast<Unk_14d88a0_Self*>(a0);
    Unk_14d88a0_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d88a0_Self_60_48*>(&p0->field_48)->vf2();
    }
    void* p1 = &self->field_c8;
    u64 v0 = self->field_c8;
    self->field_98 = a1;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        Unk_14ab040(reinterpret_cast<u64>(p0), *static_cast<u64*>(p1), 0);
    }
    void* p2 = &self->field_a0;
    u64 v1 = self->field_a0;
    if (v1 != 0xcbf29ce484222645 && v1 != 0) {
        Unk_14ab040(reinterpret_cast<u64>(p0), *static_cast<u64*>(p2), 0);
    }
    if (a1 == 0) {
        Unk_14ab040(reinterpret_cast<u64>(p0), *static_cast<u64*>(p2), 1);
    } else {
        if (a1 == 1) {
            Unk_14ab040(reinterpret_cast<u64>(p0), *static_cast<u64*>(p1), 1);
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14d88a0_Self_60_48*>(&p0->field_48)->vf3();
}
