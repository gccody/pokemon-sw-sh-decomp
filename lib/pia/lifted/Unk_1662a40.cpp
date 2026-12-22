// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165af60;
struct Unk_165ffd0;
struct Unk_1660cb0;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace mesh { struct CreateMeshJob; } } }
namespace pead { struct Heap; }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_2457888 {
    Unk_2457888();
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2457888, field_18, 0x18);
struct Unk_24582a8 {
    Unk_24582a8();
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24582a8, field_18, 0x18);
struct nn::pia::mesh::CreateMeshJob {
    CreateMeshJob();
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::pia::mesh::CreateMeshJob, field_58, 0x58);
struct Unk_2458238 {
    virtual ~Unk_2458238();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_2458238() {}
};
struct Unk_245b6a8 {
    Unk_245b6a8();
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_e8, 0xe8);
struct Unk_24581b8 {
    virtual ~Unk_24581b8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_24581b8() {}
};
struct Unk_1655080;
struct Unk_1667eb0_Self_138;
struct Unk_1667eb0_Self {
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
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0xb0];
    u32 field_110;
    u32 field_114;
    u8 _118[0x8];
    u8 field_120[0x18];
    Unk_1667eb0_Self_138* field_138;
    u8 _140[0x8];
    u32 field_148;
};
PKMN_OFFSET_ASSERT(Unk_1667eb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1667eb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1667eb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1667eb0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1667eb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1667eb0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1667eb0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1667eb0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1667eb0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1667eb0_Self, field_148, 0x148);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_1667eb0_Self_138 {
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
    virtual nn::pia::Unk_165e060 vf10(void*, u32);
};
struct Unk_245f3e8 {
    void CompleteFailure();
};
struct Unk_1668d30_Self_138 {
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
    virtual void vf11();
    virtual void vf12();
    virtual bool vf13();
};
struct Unk_1668d30_Self {
    u64 _0[0x6];
    Unk_Member<Unk_245f3e8, void ()> field_30;
    const char* field_40;
    u8 _48[0xd8];
    u8 field_120[0x18];
    Unk_1668d30_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_1668d30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1668d30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1668d30_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1668d30_Self, field_138, 0x138);
struct Unk_166d9f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    u32 field_90;
    u8 _94[0x4];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_166d9f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166d9f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166d9f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166d9f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_166d9f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_166d9f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_166d9f0_Self, field_98, 0x98);
struct Unk_24586f8;
struct Unk_1670da0_Self {
    u64 _0[0x9];
    bool field_48;
    u8 _49[0x4f];
    bool field_98;
    u8 _99[0x7];
    Unk_24586f8* field_a0;
    Unk_24586f8* field_a8;
    bool field_b0;
    u8 _b1[0x17];
    Unk_24586f8* field_c8;
    u8 _d0[0x1278];
    bool field_1348;
    u8 _1349[0x3];
    u32 field_134c;
    u8 _1350[0x10];
    u16 field_1360;
    bool field_1362;
};
PKMN_OFFSET_ASSERT(Unk_1670da0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1670da0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1670da0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1670da0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1670da0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1670da0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1670da0_Self, field_1348, 0x1348);
PKMN_OFFSET_ASSERT(Unk_1670da0_Self, field_134c, 0x134c);
PKMN_OFFSET_ASSERT(Unk_1670da0_Self, field_1360, 0x1360);
PKMN_OFFSET_ASSERT(Unk_1670da0_Self, field_1362, 0x1362);
struct Unk_24586f8 {
    Unk_24586f8(u64);
};
struct Unk_16727e0_Self_a0;
struct Unk_16727e0_Self_a8;
struct Unk_16727e0_Self {
    u64 _0[0x9];
    u8 field_48;
    u8 _49[0x57];
    Unk_16727e0_Self_a0* field_a0;
    Unk_16727e0_Self_a8* field_a8;
    u8 _b0[0x8];
    void* field_b8;
    void* field_c0;
    nn::pia::common::StepSequenceJob* field_c8;
    u8 _d0[0x1290];
    bool field_1360;
    u8 _1361[0x1];
    bool field_1362;
};
PKMN_OFFSET_ASSERT(Unk_16727e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16727e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16727e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16727e0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16727e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16727e0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16727e0_Self, field_1360, 0x1360);
PKMN_OFFSET_ASSERT(Unk_16727e0_Self, field_1362, 0x1362);
struct nn::pia::common::StepSequenceJob {
    void Unk_165bba0(u32);
    u64 _0[0x9];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_48, 0x48);
struct Unk_16727e0_Local30 {
    Unk_16727e0_Local30() {}
    Unk_16727e0_Local30(const Unk_16727e0_Local30&);
    u64 _0[0x2];
};
struct Unk_16727e0_Self_a0 {
    u32 _0[0x1];
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_16727e0_Self_a0, field_4, 0x4);
struct Unk_16727e0_Self_a8 {
    u32 _0[0x1];
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_16727e0_Self_a8, field_4, 0x4);
struct Unk_1673e80_Local180 {
    u32 field_0;
    u8 _4[0x74];
};
PKMN_OFFSET_ASSERT(Unk_1673e80_Local180, field_0, 0x0);
struct Unk_1673e80_Local108;
struct nn::pia::Unk_1652c70 {
    Unk_1673e80_Local108 Unk_1652de0(u32*) const;
};
struct Unk_1673e80_Local108 {
    u64 _0[0x11];
};
struct Unk_1673e80_Local70 {
    u32 field_0;
    u32 field_4;
    u8 field_8[0x10];
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local70, field_3c, 0x3c);
struct Unk_1673e80_Local80 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1673e80_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1673e80_Local80, field_8, 0x8);
struct Unk_1673e80_Local108_ {
    u64 _0[0x11];
};
struct Unk_1673e80_Local180_ {
    u64 _0[0xf];
};
struct Unk_1673e80_Self {
    u64 _0[0xa];
    u8 field_50[0x18];
    u16 field_68;
    u8 _6a[0x26];
    u32 field_90;
    u16 field_94;
    u8 _96[0x12d2];
    u8 field_1368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1673e80_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1673e80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1673e80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1673e80_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1673e80_Self, field_1368, 0x1368);
struct Unk_1673e80_S0 {
    u64 _0[0x4];
};
struct Unk_24571d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24571d8() {}
};
void* Unk_1652bd0();
void* operator new(u64, pead::Heap*);
u32 Unk_172be20(void*);
void Unk_1668060(void*);
extern void* Unk_27fc0a8;
void Unk_172e100(Unk_27fc0a8_type*, u32);
nn::pia::Unk_165e060 Unk_16664a0(void*, void*, u32);
void Unk_166db70(void*);
void Unk_165af60_set(Unk_165af60*);
void Unk_16767e0(void*);
void Unk_165ffd0_set(Unk_165ffd0*);
Unk_16727e0_Local30 Unk_165b040(void*);
void Unk_1663af0(u64);
bool Unk_1652f90(void*);
Unk_1673e80_Local108_ Unk_1653150(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
u32 Unk_1660a50(void*);
void Unk_1660cb0_set(Unk_1660cb0*);
void Unk_1660cc0(void*, void*, void*, u32);
void Unk_1660f00(void*, void*, u64, u32);

// 0x7101662a40
void* Unk_1662a40() {
    void* r0 = Unk_1652bd0();
    void* r1 = operator new(0xb8, static_cast<pead::Heap*>(r0));
    if (r1 != nullptr) {
        new (r1) Unk_2457888();
    }
    void* p0 = static_cast<Unk_2457888*>(r1)->field_18;
    u32 v0 = r1 == nullptr;
    return r1 == nullptr ? nullptr : p0;
}

// 0x7101662ae0
void* Unk_1662ae0() {
    void* r0 = Unk_1652bd0();
    void* r1 = operator new(0x228, static_cast<pead::Heap*>(r0));
    if (r1 != nullptr) {
        new (r1) Unk_24582a8();
    }
    void* p0 = static_cast<Unk_24582a8*>(r1)->field_18;
    u32 v0 = r1 == nullptr;
    return r1 == nullptr ? nullptr : p0;
}

// 0x7101662ce0
nn::pia::mesh::CreateMeshJob* Unk_1662ce0() {
    void* r0 = operator new(0x60, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_58 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_50 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_40 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_48 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_30 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_38 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_20 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_28 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_18 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_10 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_8 = 0;
        static_cast<nn::pia::mesh::CreateMeshJob*>(r0)->field_0 = 0;
        new (r0) nn::pia::mesh::CreateMeshJob();
        new (r0) Unk_2458238;
        return static_cast<nn::pia::mesh::CreateMeshJob*>(r0);
    }
    return static_cast<nn::pia::mesh::CreateMeshJob*>(r0);
}

// 0x7101662d90
Unk_245b6a8* Unk_1662d90() {
    void* r0 = operator new(0xf0, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        static_cast<Unk_245b6a8*>(r0)->field_e8 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_d0 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_d8 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_e0 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_c0 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_c8 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_b0 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_b8 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_a0 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_a8 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_90 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_98 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_80 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_88 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_70 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_78 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_60 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_68 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_50 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_58 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_30 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_40 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_48 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_38 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_20 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_28 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_18 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_10 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_0 = 0;
        static_cast<Unk_245b6a8*>(r0)->field_8 = 0;
        new (r0) Unk_245b6a8();
        new (r0) Unk_24581b8;
        return static_cast<Unk_245b6a8*>(r0);
    }
    return static_cast<Unk_245b6a8*>(r0);
}

// 0x7101667eb0
u64 Unk_1667eb0(void* a0) {
    Unk_1667eb0_Self* self = static_cast<Unk_1667eb0_Self*>(a0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::CompleteFailure;
        self->field_40 = "nn::pia::lan::LanMatchJoinSessionJob::CompleteFailure";
        return 0;
    }
    Unk_1655080* p0 = self->field_58;
    if (p0 != nullptr && p0->field_28 != 0) {
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
        self->field_58 = nullptr;
        self->vf10();
        return 1;
    }
    if (self->field_148 != 0) {
        p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(&self->field_148));
        self->field_58 = nullptr;
        self->vf10();
        return 1;
    }
    nn::pia::Unk_165e060 l0((0));
    *(&l0) = self->field_138->vf10(self->field_60, self->field_114);
    if (l0.m_Value != 0) {
        self->field_58->Unk_1655220(l0);
        self->field_58 = nullptr;
        self->vf10();
        return 1;
    }
    self->field_110 = 2;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1668060));
    self->field_38 = 0;
    self->field_40 = "LanMatchJoinSessionJob::WaitJoinMatchmake";
    return 5;
}

// 0x7101668d30
u64 Unk_1668d30(void* a0) {
    Unk_1668d30_Self* self = static_cast<Unk_1668d30_Self*>(a0);
    if (!self->field_138->vf13()) {
        return 5;
    }
    Unk_172e100(static_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
    }
    self->field_30 = &Unk_245f3e8::CompleteFailure;
    self->field_40 = "LanMatchJoinSessionJob::CompleteFailure";
    return 0;
}

// 0x710166d9f0
u32 Unk_166d9f0(void* a0) {
    Unk_166d9f0_Self* self = static_cast<Unk_166d9f0_Self*>(a0);
    u32 r0 = Unk_172be20(Unk_27fc0a8);
    Unk_1655080* p0 = self->field_58;
    if (r0 == 5) {
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_58 = nullptr;
        return 1;
    }
    if (p0 != nullptr && p0->field_28 != 0) {
        p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
        self->field_58 = nullptr;
        self->vf6();
        return 1;
    }
    nn::pia::Unk_165e060 l0 = Unk_16664a0(self->field_98, self->field_60, self->field_90);
    if (l0.m_Value != 0) {
        self->field_58->Unk_1655220(l0);
        self->field_58 = nullptr;
        return 1;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166db70));
    self->field_38 = 0;
    self->field_40 = "LanMatchUpdateSessionSettingJob::WaitUpdateSessionSetting";
    return 5;
}

// 0x7101670da0
nn::pia::Unk_165e060 Unk_1670da0(void* a0) {
    Unk_1670da0_Self* self = static_cast<Unk_1670da0_Self*>(a0);
    self->field_48 = false;
    void* r0 = operator new(0x10, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        Unk_165af60_set(static_cast<Unk_165af60*>(r0));
    }
    self->field_a0 = static_cast<Unk_24586f8*>(r0);
    void* r1 = Unk_1652bd0();
    void* r2 = operator new(0x10, static_cast<pead::Heap*>(r1));
    if (r2 != nullptr) {
        Unk_165af60_set(static_cast<Unk_165af60*>(r2));
    }
    self->field_a8 = static_cast<Unk_24586f8*>(r2);
    void* r3 = operator new(0xee0, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r3 != nullptr) {
        new (r3) Unk_24586f8(reinterpret_cast<u64>(self));
    }
    self->field_c8 = static_cast<Unk_24586f8*>(r3);
    self->field_b0 = false;
    self->field_98 = false;
    self->field_1348 = false;
    self->field_1360 = 0;
    self->field_1362 = false;
    self->field_134c = 1;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016727e0
void Unk_16727e0(void* a0) {
    Unk_16727e0_Self* self = static_cast<Unk_16727e0_Self*>(a0);
    if (self->field_48 == 0) {
        return;
    }
    self->field_48 = 0;
    nn::pia::common::StepSequenceJob* p0 = self->field_c8;
    p0->field_48 = 1;
    p0->Unk_165bba0(5);
    Unk_16767e0(self->field_c8);
    self->field_1360 = false;
    self->field_1362 = false;
    Unk_165ffd0_set(static_cast<Unk_165ffd0*>(self->field_b8));
    Unk_165ffd0_set(static_cast<Unk_165ffd0*>(self->field_c0));
    Unk_16727e0_Self_a0* p1 = self->field_a0;
    if (p1->field_4 >= 1) {
        Unk_16727e0_Local30 l0 = Unk_165b040(p1);
    }
    Unk_16727e0_Self_a8* p2 = self->field_a8;
    if (p2->field_4 >= 1) {
        Unk_16727e0_Local30 l1 = Unk_165b040(p2);
    }
    Unk_1663af0(reinterpret_cast<u64>(self->field_c0));
}

// 0x7101673e80
u32 Unk_1673e80(void* a0) {
    Unk_1673e80_Self* self = static_cast<Unk_1673e80_Self*>(a0);
    u32 l5;
    if (Unk_1652f90(reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50))) {
        u32 v0 = self->field_90;
        Unk_1673e80_Local70 l0;
        l0.field_0 = v0;
        u16 v1 = self->field_68;
        l0.field_4 = v1;
        Unk_1673e80_Local80 l1;
        l1.field_0 = 0;
        l1.field_8 = 0;
        Unk_1673e80_Local108_ l2 = Unk_1653150(reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50), &l1);
        memcpy(l0.field_8, reinterpret_cast<const void*>(&l1), 0x10);
        l0.field_18 = Unk_1660a50(self->field_1368);
        l0.field_1c = Unk_1660a50(self->field_1368);
        l0.field_20 = Unk_1660a50(self->field_1368);
        l0.field_24 = Unk_1660a50(self->field_1368);
        l0.field_28 = Unk_1660a50(self->field_1368);
        l0.field_2c = Unk_1660a50(self->field_1368);
        l0.field_30 = Unk_1660a50(self->field_1368);
        l0.field_34 = Unk_1660a50(self->field_1368);
        l0.field_38 = Unk_1660a50(self->field_1368);
        l0.field_3c = Unk_1660a50(self->field_1368);
        Unk_1660cb0_set(reinterpret_cast<Unk_1660cb0*>(&l2));
        Unk_1673e80_Local180_ l3;
        new (&l3) Unk_24571d8;
        Unk_1660cc0(&l2, &l3, &l1, 0x10);
        Unk_1673e80_S0 l4;
        Unk_1660f00(&l2, &l4, reinterpret_cast<u64>(&l0), 0x40);
        memcpy(&l5, reinterpret_cast<const void*>(&l4), 4);
    } else {
        Unk_1673e80_Local180 l6;
        l6.field_0 = 0;
        Unk_1673e80_Local108 l7 = reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50)->Unk_1652de0(reinterpret_cast<u32*>(&l6));
        u32 v2 = l6.field_0;
        u16 v3 = self->field_94;
        l5 = v3 | static_cast<u16>(v2) << 0x10;
    }
    return l5;
}
