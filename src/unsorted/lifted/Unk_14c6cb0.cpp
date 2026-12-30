// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_b4c060;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239f910;
struct Unk_14c6cb0_Self_38;
struct Unk_14c6cb0_Self_40;
struct Unk_14c6cb0_Self_50;
struct Unk_24433d0 {
    virtual ~Unk_24433d0();
    Unk_24433d0(void*, void*);
    u8 field_8[0x8];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_239f910* field_30;
    Unk_14c6cb0_Self_38* field_38;
    Unk_14c6cb0_Self_40* field_40;
    u8 field_48[0x8];
    Unk_14c6cb0_Self_50* field_50;
    u8 field_58[0x18];
    u64 field_70;
    u32 field_78;
    u8 _7c[0x4];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24433d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24433d0, field_80, 0x80);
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
struct Unk_14c6cb0_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14c6cb0_Self_48 {
    Unk_14c6cb0_Self_48() {}
    Unk_14c6cb0_Self_48(const Unk_14c6cb0_Self_48&);
};
struct Unk_14c6cb0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14c6cb0_Arg1;
struct Unk_14c6cb0_Self_8 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_14c6cb0_Arg1* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_14c6cb0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c6cb0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c6cb0_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14c6cb0_Self_8, field_20, 0x20);
struct Unk_14c6cb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_239f910 {
    Unk_239f910(void*, u64, void*);
    u64 _0[0x17];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_14c6cb0_Self_38 {
    u64 _0[0xc];
    Unk_14c6cb0_Self_40* field_60;
    u8 _68[0x10];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14c6cb0_Self_38, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14c6cb0_Self_38, field_78, 0x78);
struct Unk_14c6cb0_Self_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6cb0_Self_40, field_48, 0x48);
struct Unk_14c6cb0_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6cb0_Self_50, field_48, 0x48);
struct Unk_236d228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_236d228() {}
};
struct Unk_24433f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_24433f0() {}
};
struct Unk_14d41f0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d41f0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b6f8c0 {
    void Unk_b6fa70(Unk_23a0e68*) const;
};
struct Unk_14d41f0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d41f0_Self_2b0;
struct Unk_14d41f0_Self {
    u64 _0[0x56];
    Unk_14d41f0_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    void* field_5d0;
    u32 field_5d8;
    u8 _5dc[0xc];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_14d41f0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14d41f0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14d41f0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_14d41f0_Self, field_5e8, 0x5e8);
struct Unk_14d41f0_Self_2b0_2e0;
struct Unk_14d41f0_Self_2b0_2e8;
struct Unk_14d41f0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_14d41f0_Self_2b0_2e0* field_2e0;
    Unk_14d41f0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14d41f0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14d41f0_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14d41f0_Self_2b0, field_2e8, 0x2e8);
struct Unk_14d41f0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d41f0_Self_2b0_2e8, field_48, 0x48);
struct Unk_14d41f0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14d41f0_Self_2b0_2e0, field_48, 0x48);
Unk_65f110_Result* Unk_65f110();
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
Unk_14c6cb0_Self_48 Unk_b4c060_call(const Unk_b4c060*);
extern Unk_2777f60_Data Unk_2777f60;
extern Unk_14c6cb0_Self_8* Unk_27f1718;
extern Unk_14c6cb0_Self_38* Unk_24ba5a8;
void Unk_67bfa0(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_14ab040(u64, const u64&, bool);

// 0x71014c6cb0
Unk_24433d0::Unk_24433d0(void* a0, void* a1) {
    Unk_14c6cb0_Arg1* p1_ = static_cast<Unk_14c6cb0_Arg1*>(a0);
    Unk_14c6cb0_Self_50** p2_ = static_cast<Unk_14c6cb0_Self_50**>(a1);
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_236d228;
    Unk_65f110_Result* r0 = Unk_65f110();
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r0->field_10, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r0->field_4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r0->field_10, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = Unk_2777f60.field_800;
    if (v0 >= 0x100) {
        abort();
    }
    reinterpret_cast<u64*>(&Unk_2777f60)[v0] =
        reinterpret_cast<u64>(reinterpret_cast<Unk_14c6cb0_Self_8*>(field_8));
    ++Unk_2777f60.field_800;
    __atomic_exchange_n(&*&r0->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r0->field_4));
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_24433f0;
    field_18 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    Unk_27f1718 = reinterpret_cast<Unk_14c6cb0_Self_8*>(field_8);
    field_30 = nullptr;
    Unk_14c6cb0_Self_38* p0 = Unk_24ba5a8;
    field_38 = p0;
    Unk_14c6cb0_Self_40* p1 = p0->field_60;
    field_40 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c6cb0_Self_40_48*>(&p1->field_48)->vf2();
    }
    new (reinterpret_cast<Unk_14c6cb0_Self_48*>(field_48))
        Unk_14c6cb0_Self_48(Unk_b4c060_call(static_cast<const Unk_b4c060*>(field_38->field_78)));
    Unk_14c6cb0_Self_50* p2 = *p2_;
    field_50 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14c6cb0_Self_50_48*>(&p2->field_48)->vf2();
    }
    field_70 = 0;
    field_78 = 0;
    memset(field_58, 0, 0x14);
    memset(field_80, 0, 0xc);
    Unk_14c6cb0_Self_8* p3 = Unk_27f1718;
    p3->field_10 = p1_;
    p3->field_20 = 0x1500000;
    Unk_239f910* r2 = p1_->vf2(0x1500000, 8);
    p3->field_18 = r2;
    if (r2 == nullptr) {
        p3->field_10->vf23();
    }
    Unk_239f910* p4 = p3->field_18;
    new (p4) Unk_239f910(p4->field_b8, 0x14fff48, nullptr);
    p3->field_8 = p4;
    field_30 = p4;
}

// 0x71014d41f0
void Unk_14d41f0(void* a0, void* a1, bool a2) {
    Unk_14d41f0_Self* self = static_cast<Unk_14d41f0_Self*>(a0);
    Unk_14d41f0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14d41f0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_67bfa0(self->field_5e8);
    u64 l0;
    if (a2) {
        void* p1 = self->field_5d0;
        l0 = 0xe87e4f463c318f12;
        Unk_14d41f0_Self_2b0_2e8* p2 = p0->field_2e8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14d41f0_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        }
        Unk_67d450(static_cast<Unk_239a418*>(p1), &l0, reinterpret_cast<Unk_239a418*>(p2));
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14d41f0_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
        }
        static_cast<Unk_b6f8c0*>(a1)->Unk_b6fa70(static_cast<Unk_23a0e68*>(self->field_5e8));
        Unk_14d41f0_Self_2b0_2e0* p3 = p0->field_2e0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14d41f0_Self_2b0_2e0_48*>(&p3->field_48)->vf2();
        }
        Unk_13133a0(p3, 0, *reinterpret_cast<Unk_23a0e68*>(self->field_5e8), 0, 0);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14d41f0_Self_2b0_2e0_48*>(&p3->field_48)->vf3();
        }
        l0 = 0x80b5839dd1aafe55;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0),
                    self->field_5d8);
    }
    l0 = 0x80b5839dd1aafe55;
    Unk_14ab040(reinterpret_cast<u64>(p0), l0, a2);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14d41f0_Self_2b0_48*>(&p0->field_48)->vf3();
}
