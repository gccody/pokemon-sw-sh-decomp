// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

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
struct nn::pia::transport::PacketWriter {
    nn::pia::Unk_165e060 Unk_173caa0();
};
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
