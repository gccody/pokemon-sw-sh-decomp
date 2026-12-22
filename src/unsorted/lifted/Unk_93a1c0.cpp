// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_27771c8;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_93a1c0_Local40_18;
struct Unk_93a1c0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_93a1c0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_93a1c0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_93a1c0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_93a1c0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_93a1c0_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23c0448 {};
struct Unk_93a1c0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_93a1c0_Local40_18* vf3();
};
struct Unk_93a1c0_Self_8;
struct Unk_93a1c0_Self {
    u8 _0[0x8];
    Unk_93a1c0_Self_8* field_8;
    u8 _10[0x10];
    Unk_23c0448* field_20;
};
PKMN_OFFSET_ASSERT(Unk_93a1c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_93a1c0_Self, field_20, 0x20);
struct Unk_93a1c0_Self_8 {
    u8 _0[0x548];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_93a1c0_Self_8, field_548, 0x548);
struct Unk_93a1c0_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93a1c0_Local40_18, field_48, 0x48);
struct Unk_93ff30_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_93ff30_Self_60_60, field_4f8, 0x4f8);
struct Unk_93ff30_Self_70;
struct Unk_93ff30_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_93ff30_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_93ff30_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_93ff30_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93ff30_Self_60;
struct Unk_23c0790;
struct Unk_93ff30_Self {
    u8 _0[0x60];
    Unk_93ff30_Self_60* field_60;
    u8 _68[0x8];
    Unk_93ff30_Self_70* field_70;
    Unk_23c0790* field_78;
};
PKMN_OFFSET_ASSERT(Unk_93ff30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_93ff30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_93ff30_Self, field_78, 0x78);
struct Unk_23c0790 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c0790, field_48, 0x48);
struct Unk_93ff30_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93ff30_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93ff30_Self_60 {
    u8 _0[0x60];
    Unk_93ff30_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_93ff30_Self_60, field_60, 0x60);
struct Unk_93ff30_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93ff30_Self_70, field_48, 0x48);
struct Unk_93ff30_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93ff30_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_949f00_Self {
    u8 _0[0x3d0];
    u8 field_3d0[0x7d0];
    void* field_ba0;
    void* field_ba8;
    void* field_bb0;
    void* field_bb8;
    void* field_bc0;
    u32 field_bc8;
    u32 field_bcc;
};
PKMN_OFFSET_ASSERT(Unk_949f00_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_949f00_Self, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_949f00_Self, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_949f00_Self, field_bb0, 0xbb0);
PKMN_OFFSET_ASSERT(Unk_949f00_Self, field_bb8, 0xbb8);
PKMN_OFFSET_ASSERT(Unk_949f00_Self, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_949f00_Self, field_bc8, 0xbc8);
PKMN_OFFSET_ASSERT(Unk_949f00_Self, field_bcc, 0xbcc);
struct Unk_239ee90 {
    u8 _0[0x78];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_239ee90, field_78, 0x78);
struct Unk_954b10_Self {
    u8 _0[0x448];
    void* field_448;
};
PKMN_OFFSET_ASSERT(Unk_954b10_Self, field_448, 0x448);
struct Unk_954b10_S0 {
    u8 _0[0x8];
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e806b0(Unk_23f4660*, bool, bool);
void* Unk_98c900(void*);
void* Unk_987e90(u64, u32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x710093a1c0
Unk_93a1c0_Local40_18* Unk_93a1c0(void* a0) {
    Unk_93a1c0_Self* self = static_cast<Unk_93a1c0_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_8->field_548;
    Unk_93a1c0_Local40 l0;
    l0.field_0 = 0x1a73bdb32b5fd9d3;
    l0.field_8 = reinterpret_cast<u64>("StartingDemoView");
    l0.field_10 = 0x10;
    l0.field_18 = nullptr;
    Unk_23c0448* r0 = p0->Unk_a7bb80<Unk_23c0448>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_93a1c0_Local40_18* p1 = l0.field_18;
    Unk_93a1c0_Local40_18* p2;
    if (p1 != nullptr) {
        Unk_93a1c0_Local40_18* r1 =
            reinterpret_cast<Unk_93a1c0_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        p2 = r1;
    } else {
        p2 = p1;
    }
    self->field_20 = r0;
    return p2;
}

// 0x710093ff30
void Unk_93ff30(void* a0) {
    Unk_93ff30_Self* self = static_cast<Unk_93ff30_Self*>(a0);
    Unk_93ff30_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_d0c0_String l0("RemainTimeState");
    Unk_93ff30_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_93ff30_Self_70_48*>(&p5->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    l0.field_0 = reinterpret_cast<Unk_93ff30_Self_70*>(0x582e292aa5334625);
    l0.field_8 = reinterpret_cast<u64>("RemainTimeView");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_23c0790* r1 = p4->Unk_a7bb80<Unk_23c0790>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_93ff30_Local40_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_93ff30_Local40_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_93ff30_Self_78_48*>(&r1->field_48)->vf2();
    }
    Unk_23c0790* p7 = self->field_78;
    self->field_78 = r1;
    Unk_23c0790* p9;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_93ff30_Self_78_48*>(&p7->field_48)->vf3();
        Unk_23c0790* p8 = self->field_78;
        p9 = p8;
    } else {
        p9 = r1;
    }
    if (p9 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(p9), true, true);
}

// 0x7100949f00
void* Unk_949f00(void* a0) {
    Unk_949f00_Self* self = static_cast<Unk_949f00_Self*>(a0);
    void* p0 = self->field_ba0;
    if (p0 != nullptr) {
        Unk_98c900(p0);
    }
    void* p1 = self->field_ba8;
    if (p1 != nullptr) {
        Unk_98c900(p1);
    }
    void* p2 = self->field_bb0;
    if (p2 != nullptr) {
        Unk_98c900(p2);
    }
    void* p3 = self->field_bb8;
    if (p3 != nullptr) {
        Unk_98c900(p3);
    }
    void* p4 = self->field_bc0;
    void* p5;
    if (p4 != nullptr) {
        void* r0 = Unk_98c900(p4);
        p5 = r0;
    } else {
        p5 = p4;
    }
    u32 v0 = self->field_bc8;
    void* p6;
    if (v0 == 0x10) {
        p6 = p5;
    } else {
        void* r1 = Unk_987e90(reinterpret_cast<u64>(self->field_3d0), v0);
        self->field_bc8 = 0x10;
        p6 = r1;
    }
    u32 v1 = self->field_bcc;
    if (v1 == 0x10) {
        return p6;
    }
    void* r2 = Unk_987e90(reinterpret_cast<u64>(self->field_3d0), v1);
    self->field_bcc = 0x10;
    return r2;
}

// 0x7100954b10
void* Unk_954b10(void* a0) {
    Unk_954b10_Self* self = static_cast<Unk_954b10_Self*>(a0);
    void* p0 = self->field_448;
    if (p0 != nullptr) {
        Unk_954b10_S0 l0;
        Unk_239ee90* r0 = Unk_59bee0<Unk_239ee90>(
            static_cast<Unk_27771c8*>(p0), *reinterpret_cast<Unk_59bee0_Tag<Unk_239ee90>*>(&l0));
        if (r0 != nullptr) {
            return reinterpret_cast<void*>(r0->field_78);
        }
        return r0;
    }
    return p0;
}
