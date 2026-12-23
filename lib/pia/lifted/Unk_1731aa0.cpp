// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a9e40_message;
namespace nn { namespace pia { namespace lan { struct LanProtocol; } } }
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
namespace nn { namespace pia { namespace transport { struct ReliableSlidingWindow; } } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1731aa0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct nn::pia::transport::ReliableSlidingWindow {
    virtual ~ReliableSlidingWindow();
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
    void Unk_1744090();
    ReliableSlidingWindow();
    u8 _8[0x4d0];
};
struct nn::pia::lan::LanProtocol {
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
    virtual u64 vf12();
    u8 _8[0x30];
    u8 field_38;
    u8 _39[0xf];
    u16 field_48;
    u8 _4a[0x6];
    void* field_50;
    u8 _58[0x4];
    u32 field_5c;
    u8 _60[0x8];
    nn::pia::transport::ReliableSlidingWindow* field_68;
};
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_68, 0x68);
struct Unk_1731f70_Arg1 {
    u8* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1731f70_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1731f70_Arg1, field_8, 0x8);
struct Unk_2460278 : nn::pia::transport::ReliableSlidingWindow {
    ~Unk_2460278();
    Unk_2460278();
    u64 field_4d8;
};
PKMN_OFFSET_ASSERT(Unk_2460278, field_4d8, 0x4d8);
struct Unk_1739780_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
    u8 field_8;
    u8 field_9;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u8 field_10;
    u8 _11[0x7];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1739780_Self, field_18, 0x18);
struct Unk_1739780_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1, field_9, 0x9);
struct Unk_1739780_Arg1_9 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
};
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1739780_Arg1_9, field_7, 0x7);
struct Unk_1743f00_Self {
    u64 _0[0x88];
    u32 field_440;
};
PKMN_OFFSET_ASSERT(Unk_1743f00_Self, field_440, 0x440);
struct nn::pia::transport::PacketWriter {
    nn::pia::Unk_165e060 Unk_173caa0();
};
struct Unk_1746d40_Arg3 {
    u64 _0[0x27];
    u8 field_138[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1746d40_Arg3, field_138, 0x138);
void Unk_1732990(void*, void*);
void Unk_1732170(void*, void*);
void Unk_17322f0(void*, void*);
void Unk_17323c0(void*, void*);
void Unk_1732620(void*, void*);
void Unk_1732810(void*, void*);
void Unk_1732a50(void*, void*);
void Unk_1732c50(void*, void*);
void Unk_1732b80(void*, void*);
nn::pia::Unk_165e060 Unk_1733090(void*, u8, u8, u64, u32);
extern u64 Unk_27fc088;
extern u32 Unk_1f452f4;
void Unk_173ef10(Unk_16a9e40_message*, const u8*);

// 0x7101731aa0
void Unk_1731aa0(void* a0) {
    if (static_cast<nn::pia::lan::LanProtocol*>(a0)->field_38 == 0xfd) {
        return;
    }
    if (static_cast<nn::pia::lan::LanProtocol*>(a0)->field_48 != 0) {
        u64 v0 = 0;
        do {
            Unk_1731aa0_S0* p0 = reinterpret_cast<Unk_1731aa0_S0*>(static_cast<Unk_Stride<0x4d8>*>(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_50) + v0);
            if (p0->vf4()) {
                reinterpret_cast<nn::pia::transport::ReliableSlidingWindow*>(static_cast<Unk_Stride<0x4d8>*>(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_50) + v0)->Unk_1744090();
            }
            v0 = v0 + 1;
        } while (v0 < static_cast<u64>(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_48));
    }
    static_cast<nn::pia::lan::LanProtocol*>(a0)->nn::pia::lan::LanProtocol::vf8();
}

// 0x7101731f70
void Unk_1731f70(u64 a0, void* a1) {
    Unk_1731f70_Arg1* p1_ = static_cast<Unk_1731f70_Arg1*>(a1);
    if (p1_->field_8 != 0) {
        switch (*p1_->field_0) {
        case 7:
        case 9:
        case 0xb:
        case 0x15:
            Unk_1732990(reinterpret_cast<void*>(a0), p1_);
            return;
        default:
            return;
        case 3:
            Unk_1732170(reinterpret_cast<void*>(a0), p1_);
            return;
        case 4:
            Unk_17322f0(reinterpret_cast<void*>(a0), p1_);
            return;
        case 6:
            Unk_17323c0(reinterpret_cast<void*>(a0), p1_);
            return;
        case 8:
            Unk_1732620(reinterpret_cast<void*>(a0), p1_);
            return;
        case 0xa:
            Unk_1732810(reinterpret_cast<void*>(a0), p1_);
            return;
        case 0x13:
            Unk_1732a50(reinterpret_cast<void*>(a0), p1_);
            return;
        case 0x14:
            Unk_1732c50(reinterpret_cast<void*>(a0), p1_);
            return;
        case 0x16:
            Unk_1732b80(reinterpret_cast<void*>(a0), p1_);
            return;
        }
    }
}

// 0x7101733050
nn::pia::Unk_165e060 Unk_1733050(void* a0, u32 a1, u64 a2, bool a3) {
    return Unk_1733090(a0, 7, static_cast<u8>(a1), a2, a3);
}

// 0x7101733070
nn::pia::Unk_165e060 Unk_1733070(void* a0, u32 a1, u64 a2, bool a3) {
    return Unk_1733090(a0, 9, static_cast<u8>(a1), a2, a3);
}

// 0x7101733cd0
nn::pia::Unk_165e060 Unk_1733cd0(void* a0, u32 a1, u64 a2, u32 a3) {
    return Unk_1733090(a0, 0x15, static_cast<u8>(a1), a2, a3 & 1);
}

// 0x71017382d0
void Unk_17382d0(void* a0) {
    if (static_cast<nn::pia::lan::LanProtocol*>(a0)->vf12() == 0) {
        return;
    }
    static_cast<nn::pia::lan::LanProtocol*>(a0)->field_5c = 0;
    static_cast<nn::pia::lan::LanProtocol*>(a0)->field_68->Unk_1744090();
    static_cast<nn::pia::lan::LanProtocol*>(a0)->nn::pia::lan::LanProtocol::vf8();
}

// 0x7101738de0
Unk_2460278::Unk_2460278() : nn::pia::transport::ReliableSlidingWindow() {
    field_4d8 = Unk_27fc088;
}

// 0x7101739780
nn::pia::Unk_165e060 Unk_1739780(void* a0, void* a1, void* a2, u32 a3) {
    Unk_1739780_Self* self = static_cast<Unk_1739780_Self*>(a0);
    Unk_1739780_Arg1* p1_ = static_cast<Unk_1739780_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (p2_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->vf4() > a3) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    p1_->field_0 = self->field_8;
    p1_->field_1 = self->field_9;
    u16 v0 = self->field_a;
    p1_->field_2 = v0 >> 8;
    p1_->field_3 = v0;
    u16 v1 = self->field_c;
    p1_->field_4 = v1 >> 8;
    p1_->field_5 = v1;
    u16 v2 = self->field_e;
    p1_->field_6 = v2 >> 8;
    p1_->field_7 = v2;
    p1_->field_8 = self->field_10;
    Unk_1739780_Arg1_9* p1;
    if (self->field_10 != 0) {
        Unk_1739780_Arg1_9* p0 = reinterpret_cast<Unk_1739780_Arg1_9*>(p1_->field_9);
        u64 v3 = 0;
        do {
            u64 v4 = reinterpret_cast<u64*>(self->field_18)[v3];
            p0->field_0 = static_cast<u32>(v4 >> 0x38);
            p0->field_1 = static_cast<u32>(v4 >> 0x30);
            p0->field_2 = static_cast<u32>(v4 >> 0x28);
            p0->field_3 = static_cast<u32>(v4 >> 0x20);
            p0->field_4 = static_cast<u32>(v4 >> 0x18);
            p0->field_5 = static_cast<u32>(v4 >> 0x10);
            p0->field_6 = static_cast<u32>(v4 >> 8);
            p0->field_7 = static_cast<u32>(v4);
            p0 = p0 + 1;
            v3 = v3 + 1;
        } while (v3 < static_cast<u64>(self->field_10));
        p1 = p0;
    } else {
        p1 = reinterpret_cast<Unk_1739780_Arg1_9*>(p1_->field_9);
    }
    *p2_ = static_cast<u32>(reinterpret_cast<u64>(p1)) - static_cast<u32>(reinterpret_cast<u64>(p1_));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101743f00
bool Unk_1743f00(void* a0) {
    Unk_1743f00_Self* self = static_cast<Unk_1743f00_Self*>(a0);
    return self->field_440 != Unk_1f452f4;
}

// 0x7101746d40
bool Unk_1746d40(u64, void* a1, void* a2, void* a3) {
    Unk_1746d40_Arg3* p3_ = static_cast<Unk_1746d40_Arg3*>(a3);
    if (a1 == nullptr) {
        return false;
    }
    Unk_173ef10(static_cast<Unk_16a9e40_message*>(a1), reinterpret_cast<const u8*>(p3_->field_138));
    nn::pia::Unk_165e060 l0 = static_cast<nn::pia::transport::PacketWriter*>(a2)->Unk_173caa0();
    return true;
}
