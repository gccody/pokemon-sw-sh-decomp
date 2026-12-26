// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

class Unk_23f4660_Name;
struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_27771c8;
struct Unk_ed34f0;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_947030_Local30 {
    Unk_947030_Local30() {}
    Unk_947030_Local30(const Unk_947030_Local30&);
    u64 _0[0x2];
};
struct Unk_24ba6d8_Data_0_58 {
    u64 _0[0x30];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0_58, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0_58, field_190, 0x190);
struct Unk_24ba6d8_Data_0_168 {
    u64 _0[0x30];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0_168, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0_168, field_190, 0x190);
struct Unk_24ba6d8_Data_0_388;
struct Unk_24ba6d8_Data_0 {
    u64 _0[0xb];
    Unk_24ba6d8_Data_0_58* field_58;
    u8 _60[0x108];
    Unk_24ba6d8_Data_0_168* field_168;
    u8 _170[0x218];
    Unk_24ba6d8_Data_0_388* field_388;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_388, 0x388);
struct Unk_947030_Self {
    u64 _0[0x31f];
    u8 field_18f8[0x128];
    u8 field_1a20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_947030_Self, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_947030_Self, field_1a20, 0x1a20);
struct Unk_607550_Result_78;
struct Unk_239ee90 {
    u64 _0[0xf];
    Unk_607550_Result_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_239ee90, field_78, 0x78);
struct Unk_607550_Result_78 {
    u64 _0[0x54];
    struct {
        u8 field_2a0[0x34];
    };
};
PKMN_OFFSET_ASSERT(Unk_607550_Result_78, field_2a0, 0x2a0);
struct Unk_954b40_Self {
    u64 _0[0x89];
    void* field_448;
    u8 _450[0x1ba0];
    struct {
        bool field_1ff0;
        u8 _1ff1[0x33];
    };
};
PKMN_OFFSET_ASSERT(Unk_954b40_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_954b40_Self, field_1ff0, 0x1ff0);
struct Unk_954b40_S0 {
    u64 _0[0x1];
};
struct Unk_957f90_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_957f90_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_957f90_Local50, field_8, 0x8);
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23c2378;
struct Unk_957f90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c2378* vf2(u64, u64);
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
struct Unk_23c2378 {
    Unk_23c2378(void*, void*, void*, void*);
    u64 _0[0x1];
    Unk_957f90_Arg1* field_8;
    Unk_23c2378* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c2378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_48, 0x48);
struct Unk_957f90_Self_b90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_957f90_Self {
    u64 _0[0xa1];
    void* field_508;
    u8 _510[0x680];
    Unk_23c2378* field_b90;
};
PKMN_OFFSET_ASSERT(Unk_957f90_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_957f90_Self, field_b90, 0xb90);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_24ba6d8_Data_0_388 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0_388, field_190, 0x190);
Unk_947030_Local30 Unk_1106f30(const void*, u64);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_ed34f0_call(const Unk_ed34f0*, bool);
void* Unk_c1f490(void*, const Unk_23f4660_Name*);
void Unk_ea0fd0(u64, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_23c2378;
void Unk_987fa0(Unk_23c2378*, void*, u32, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u32 Unk_2771620;

// 0x7100947030
void Unk_947030(void* a0) {
    Unk_947030_Self* self = static_cast<Unk_947030_Self*>(a0);
    Unk_24ba6d8_Data_0* p0 = Unk_24ba6d8;
    Unk_24ba6d8_Data_0_58* p1 = p0->field_58;
    Unk_947030_Local30 l0;
    new (&l0)
        Unk_947030_Local30(Unk_1106f30(static_cast<const void*>(p1->field_190), p1->field_180));
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_18f8),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l0));
    Unk_24ba6d8_Data_0_168* p2 = p0->field_168;
    new (&l0)
        Unk_947030_Local30(Unk_1106f30(static_cast<const void*>(p2->field_190), p2->field_180));
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_1a20),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l0));
}

// 0x7100954b40
void Unk_954b40(void* a0, void* a1) {
    Unk_954b40_Self* self = static_cast<Unk_954b40_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = self->field_448;
    if (p0 == nullptr) {
        return;
    }
    Unk_954b40_S0 l0;
    Unk_239ee90* r0 = Unk_59bee0<Unk_239ee90>(static_cast<Unk_27771c8*>(p0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_239ee90>*>(&l0));
    if (r0 == nullptr) {
        return;
    }
    Unk_607550_Result_78* p1 = r0->field_78;
    if (p1 == nullptr) {
        return;
    }
    *reinterpret_cast<Unk_Block<0x34>*>(p1->field_2a0) =
        *reinterpret_cast<Unk_Block<0x34>*>(&self->field_1ff0);
    Unk_ed34f0_call(static_cast<const Unk_ed34f0*>(*p1_), self->field_1ff0);
}

// 0x7100957f90
void Unk_957f90(void* a0, void* a1, void* a2) {
    Unk_957f90_Self* self = static_cast<Unk_957f90_Self*>(a0);
    Unk_957f90_Arg1* p1_ = static_cast<Unk_957f90_Arg1*>(a1);
    void* r0 = Unk_c1f490(self->field_508, static_cast<const Unk_23f4660_Name*>(a2));
    Unk_957f90_Local50 l0;
    l0.field_8 = 0;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    l0.field_0 = 0;
    Unk_24ba5a8_Data_0_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p1->field_48)->vf2();
    }
    Unk_ea0fd0(reinterpret_cast<u64>(p1), &l0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p1->field_48)->vf3();
    }
    u32* p2 = Unk_24ba6d8->field_388->field_190;
    u32 v0 = *p2;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    void* p3 = reinterpret_cast<u8*>(p2) + static_cast<u64>(v0);
    Unk_23c2378* r2 = p1_->vf2(0x700, 0x10);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_23c2378(self, p1_, &l0, p3);
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0x700;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_957f90_Self_b90_48*>(&r2->field_48)->vf2();
    }
    Unk_23c2378* p4 = self->field_b90;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_957f90_Self_b90_48*>(&p4->field_48)->vf3();
        self->field_b90 = nullptr;
    }
    self->field_b90 = r2;
    Unk_987fa0(r2, r0, 2, false);
}
