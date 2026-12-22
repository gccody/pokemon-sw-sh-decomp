// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c600;
struct Unk_165d8e0_arg0;
struct Unk_165d9b0_arg0;
struct Unk_165dba0;
struct Unk_16615e0;
struct Unk_173ab60;
struct Unk_173ab60_arg1;
struct Unk_173b500;
struct Unk_174ebe0;
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace lan { struct LanProtocol; } } }
namespace nn { namespace pia { namespace transport { struct PacketHandler; } } }
namespace nn { namespace pia { namespace transport { struct PacketReader; } } }
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
namespace nn { namespace pia { namespace transport { struct Protocol; } } }
namespace nn { namespace pia { namespace transport { struct ProtocolManager; } } }
namespace nn { namespace pia { namespace transport { struct ThreadStreamManager; } } }
namespace nn { namespace pia { namespace transport { struct Unk_173d270_arg1; } } }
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
    u8 _8[0x54];
    u32 field_5c;
    u8 _60[0x8];
    void* field_68;
};
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(nn::pia::lan::LanProtocol, field_68, 0x68);
struct Unk_1738aa0_Self_68;
struct Unk_1738aa0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual u64 vf12();
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x38];
    u8 field_50;
    u8 _51[0x17];
    Unk_1738aa0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self, field_68, 0x68);
struct Unk_1738aa0_Local60 {
    Unk_1738aa0_Local60() {}
    Unk_1738aa0_Local60(const Unk_1738aa0_Local60&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1738aa0_Local60, field_0, 0x0);
struct Unk_173ab60_Result_0 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual bool vf20();
    virtual void vf21();
};
struct Unk_1738aa0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
    u8 _8[0x22];
    u16 field_2a;
    u8 _2c[0x16];
    u16 field_42;
    u8 _44[0x16];
    u16 field_5a;
    u8 _5c[0x16];
    u16 field_72;
    u8 _74[0x16];
    u16 field_8a;
    u8 _8c[0x16];
    u16 field_a2;
    u8 _a4[0x16];
    u16 field_ba;
    u8 _bc[0x16];
    u16 field_d2;
    u8 _d4[0x16];
    u16 field_ea;
    u8 _ec[0x16];
    u16 field_102;
    u8 _104[0x16];
    u16 field_11a;
    u8 _11c[0x16];
    u16 field_132;
    u8 _134[0x16];
    u16 field_14a;
    u8 _14c[0x16];
    u16 field_162;
    u8 _164[0x16];
    u16 field_17a;
    u8 _17c[0x16];
    u16 field_192;
    u8 _194[0x16];
    u16 field_1aa;
    u8 _1ac[0x16];
    u16 field_1c2;
    u8 _1c4[0x16];
    u16 field_1da;
    u8 _1dc[0x16];
    u16 field_1f2;
    u8 _1f4[0x16];
    u16 field_20a;
    u8 _20c[0x16];
    u16 field_222;
    u8 _224[0x16];
    u16 field_23a;
    u8 _23c[0x16];
    u16 field_252;
    u8 _254[0x16];
    u16 field_26a;
    u8 _26c[0x16];
    u16 field_282;
    u8 _284[0x16];
    u16 field_29a;
    u8 _29c[0x16];
    u16 field_2b2;
    u8 _2b4[0x16];
    u16 field_2ca;
    u8 _2cc[0x16];
    u16 field_2e2;
    u8 _2e4[0x16];
    u16 field_2fa;
    u8 _2fc[0x16];
    u16 field_312;
    u8 _314[0x16];
    u16 field_32a;
};
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_8a, 0x8a);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_a2, 0xa2);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_ba, 0xba);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_d2, 0xd2);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_ea, 0xea);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_102, 0x102);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_11a, 0x11a);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_132, 0x132);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_14a, 0x14a);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_17a, 0x17a);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_192, 0x192);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_1aa, 0x1aa);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_1c2, 0x1c2);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_1da, 0x1da);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_1f2, 0x1f2);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_20a, 0x20a);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_222, 0x222);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_23a, 0x23a);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_252, 0x252);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_26a, 0x26a);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_282, 0x282);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_29a, 0x29a);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_2b2, 0x2b2);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_2ca, 0x2ca);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_2e2, 0x2e2);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_2fa, 0x2fa);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_312, 0x312);
PKMN_OFFSET_ASSERT(Unk_1738aa0_Self_68, field_32a, 0x32a);
struct Unk_1738aa0_Local70 {
    Unk_1738aa0_Local70() {}
    Unk_1738aa0_Local70(const Unk_1738aa0_Local70&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1738aa0_Local70, field_0, 0x0);
struct Unk_173ab40_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_173ab40_Result, field_48, 0x48);
struct Unk_1739650_Self {
    u64 _0[0x86];
    u8 field_430;
    u8 _431[0x7];
    u64 field_438;
    u8 _440[0x98];
    u64 field_4d8;
};
PKMN_OFFSET_ASSERT(Unk_1739650_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_1739650_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_1739650_Self, field_4d8, 0x4d8);
struct Unk_1739650_Return {
    Unk_1739650_Return() {}
    Unk_1739650_Return(const Unk_1739650_Return&);
};
struct nn::pia::transport::PacketReader {
    ~PacketReader();
    void vf3();
    void vf5();
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u8 field_40[0x90];
    void* field_d0;
    u8 _d8[0x18];
    void* field_f0;
    void* field_f8;
    void* field_100;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketReader, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketReader, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketReader, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketReader, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketReader, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketReader, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketReader, field_100, 0x100);
struct Unk_173e5e0 {
    ~Unk_173e5e0();
};
struct nn::pia::transport::PacketHandler {
    ~PacketHandler();
    void vf3();
    void vf5();
};
struct Unk_2460508 {
    virtual ~Unk_2460508();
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
    virtual void vf24();
    virtual void vf25();
    Unk_2460508() {}
};
struct nn::pia::transport::PacketWriter {
    ~PacketWriter();
    void vf3();
    void vf5();
    nn::pia::Unk_165e060 Unk_173caa0();
    u64 _0[0x6];
    u64 field_30;
    u8 field_38[0xfa0];
    u32 field_fd8;
    u8 _fdc[0x10];
    u8 field_fec[0x14];
    void* field_1000;
    void* field_1008;
    void* field_1010;
    u8 _1018[0x8];
    void* field_1020;
    void* field_1028;
    void* field_1030;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketWriter, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketWriter, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketWriter, field_fd8, 0xfd8);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketWriter, field_fec, 0xfec);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketWriter, field_1000, 0x1000);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketWriter, field_1008, 0x1008);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketWriter, field_1010, 0x1010);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketWriter, field_1020, 0x1020);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketWriter, field_1028, 0x1028);
PKMN_OFFSET_ASSERT(nn::pia::transport::PacketWriter, field_1030, 0x1030);
struct Unk_2460698 {
    virtual ~Unk_2460698();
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    Unk_2460698() {}
};
struct nn::pia::transport::Protocol {
    nn::pia::Unk_165e060 vf10(const nn::pia::transport::Unk_173d270_arg1*);
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::Protocol, field_40, 0x40);
struct Unk_173d270_Arg1 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_173d270_Arg1, field_30, 0x30);
struct nn::pia::transport::ProtocolManager {
    ~ProtocolManager();
    void Unk_173df80();
    void Unk_173dc90();
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x10];
    u32 field_20;
    s32 field_24;
    bool field_28;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_24, 0x24);
PKMN_OFFSET_ASSERT(nn::pia::transport::ProtocolManager, field_28, 0x28);
struct nn::pia::common::Unk_16580b0 {
    u64 Unk_16581f0();
};
struct Unk_173d4d0_S0 {
    virtual void vf0();
};
struct Unk_2460808 {
    virtual ~Unk_2460808();
    virtual void vf2();
    Unk_2460808() {}
};
struct Unk_1746bd0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
    u8 _8[0x18];
    u32 field_20;
    u8 _24[0x6];
    u16 field_2a;
    u8 _2c[0x414];
    u32 field_440;
    u8 _444[0x14];
    u16 field_458;
};
PKMN_OFFSET_ASSERT(Unk_1746bd0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1746bd0_Self, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_1746bd0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1746bd0_Self, field_458, 0x458);
struct Unk_1746c70_Self {
    u64 _0[0x91];
    u64 field_488;
};
PKMN_OFFSET_ASSERT(Unk_1746c70_Self, field_488, 0x488);
struct Unk_174d760_Self_60;
struct Unk_174d760_Self_68;
struct Unk_174d760_Self_88;
struct Unk_174d760_Self {
    u64 _0[0x2];
    u8 field_10[0x50];
    Unk_174d760_Self_60* field_60;
    Unk_174d760_Self_68* field_68;
    u8 _70[0x2];
    u8 field_72;
    u8 _73[0x1];
    u8 field_74[0x14];
    Unk_174d760_Self_88* field_88;
    u8 _90[0x10];
    void* field_a0;
    nn::pia::transport::ThreadStreamManager* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_174d760_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_174d760_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_174d760_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_174d760_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_174d760_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_174d760_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_174d760_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_174d760_Self, field_a8, 0xa8);
struct Unk_174d760_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_174d760_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_174d760_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct nn::pia::transport::ThreadStreamManager {
    void Unk_174b510();
};
struct Unk_174e1a0_Self {
    u32 _0[0x35];
    u8 field_d4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174e1a0_Self, field_d4, 0xd4);
void Unk_1744090(void*);
Unk_173ab60_Result_0** Unk_173ab60_call(Unk_173ab60*, const Unk_173ab60_arg1*);
Unk_173ab40_Result* Unk_173ab40(void*);
Unk_1738aa0_Local60 Unk_174de70(void*, void*, u64);
Unk_1738aa0_Local70 Unk_1744770(void*, void*);
void* Unk_165d8e0(Unk_165d8e0_arg0*, s32);
void Unk_165da20(Unk_165d9b0_arg0*, s64);
extern void* Unk_27fc2d8;
extern void* Unk_27fb008;
void Unk_165c600_call(Unk_165c600*);
Unk_1739650_Return Unk_1746d90(void*, u64, void*, u32);
void Unk_17163e0(void*);
void Unk_1716390(void*);
void Unk_16615e0_set(Unk_16615e0*);
void Unk_1661520_update(u64);
void Unk_173b410(void*);
void Unk_173b500_set(Unk_173b500*);
void Unk_1739ab0_update(u64);
void Unk_173eb40_update(u64);
void Unk_165dba0_set(Unk_165dba0*);
void Unk_165dae0_update(void*);
void Unk_173ebb0(void*);
extern u32 Unk_1f452f4;
extern u64 Unk_27fc088;
void Unk_174ebe0_set(Unk_174ebe0*);

// 0x71017382d0
void Unk_17382d0(void* a0) {
    if (static_cast<nn::pia::lan::LanProtocol*>(a0)->vf12() == 0) {
        return;
    }
    static_cast<nn::pia::lan::LanProtocol*>(a0)->field_5c = 0;
    Unk_1744090(static_cast<nn::pia::lan::LanProtocol*>(a0)->field_68);
    static_cast<nn::pia::lan::LanProtocol*>(a0)->nn::pia::lan::LanProtocol::vf8();
}

// 0x7101738aa0
void Unk_1738aa0(void* a0) {
    Unk_1738aa0_Self* self = static_cast<Unk_1738aa0_Self*>(a0);
    void* p0 = self->field_10;
    u8 l1;
    Unk_1738aa0_Local60 l0;
    l0.field_0 = self->vf3();
    Unk_173ab60_Result_0** r0 = Unk_173ab60_call(static_cast<Unk_173ab60*>(p0), reinterpret_cast<const Unk_173ab60_arg1*>(&l0));
    Unk_173ab60_Result_0* p1 = *r0;
    p1->vf19();
    Unk_173ab60_Result_0* p2 = *r0;
    if (p2->vf20()) {
        return;
    }
    Unk_173ab60_Result_0* p11;
    do {
        Unk_173ab40_Result* r1 = Unk_173ab40(r0);
        void* p3 = Unk_27fc2d8;
        u64 v0 = r1->field_48;
        new (&l0) Unk_1738aa0_Local60(Unk_174de70(p3, &l1, v0));
        u32 v1 = l0.field_0;
        if (v1 == 0 && l1 < self->field_50 && r1->field_48 != self->vf12()) {
            Unk_1738aa0_Self_68* p4 = self->field_68;
            if (p4->vf4()) {
                Unk_1738aa0_Self_68* p5 = self->field_68;
                Unk_1738aa0_Local70 l2 = Unk_1744770(p5, r1);
                u32 v2 = l2.field_0;
                if (v2 == 0) {
                    void* p6 = Unk_27fb008;
                    if (p6 != nullptr) {
                        void* r2 = Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p6), 5);
                        Unk_1738aa0_Self_68* p7 = self->field_68;
                        u16 v3 = p7->field_2a;
                        Unk_165da20(static_cast<Unk_165d9b0_arg0*>(r2), static_cast<u64>(v3));
                        void* p8 = Unk_27fb008;
                        if (p8 != nullptr) {
                            void* r3 = Unk_165d8e0(static_cast<Unk_165d8e0_arg0*>(p8), 6);
                            Unk_1738aa0_Self_68* p9 = self->field_68;
                            u16 v4 = p9->field_42;
                            u16 v5 = p9->field_5a;
                            u16 v6 = p9->field_72;
                            u16 v7 = p9->field_8a;
                            u16 v8 = p9->field_a2;
                            u16 v9 = p9->field_ba;
                            u16 v10 = p9->field_d2;
                            u16 v11 = p9->field_ea;
                            u16 v12 = p9->field_102;
                            u16 v13 = p9->field_11a;
                            u16 v14 = p9->field_132;
                            u16 v15 = p9->field_14a;
                            u16 v16 = p9->field_162;
                            u16 v17 = p9->field_17a;
                            u16 v18 = p9->field_192;
                            u16 v19 = p9->field_1aa;
                            u16 v20 = p9->field_1c2;
                            u16 v21 = p9->field_1da;
                            u16 v22 = p9->field_1f2;
                            u16 v23 = p9->field_20a;
                            u16 v24 = p9->field_222;
                            u16 v25 = p9->field_23a;
                            u16 v26 = p9->field_252;
                            u16 v27 = p9->field_26a;
                            u16 v28 = p9->field_282;
                            u16 v29 = p9->field_29a;
                            u16 v30 = p9->field_2b2;
                            u16 v31 = p9->field_2ca;
                            u16 v32 = p9->field_2e2;
                            u16 v33 = p9->field_2fa;
                            u16 v34 = p9->field_312;
                            u16 v35 = p9->field_32a;
                            Unk_165da20(static_cast<Unk_165d9b0_arg0*>(r3), static_cast<u64>(static_cast<u32>(v5 + v4 + v6 + v7 + v8 + v9 + v10 + v11 + v12 + v13 + v14 + v15 + v16 + v17 + v18 + v19 + v20 + v21 + v22 + v23 + v24 + v25 + v26 + v27 + v28 + v29 + v30 + v31 + v32 + v33 + v34 + v35)));
                        }
                    }
                }
            }
        }
        Unk_173ab60_Result_0* p10 = *r0;
        p10->vf21();
        p11 = *r0;
    } while (!p11->vf20());
}

// 0x7101739650
Unk_1739650_Return Unk_1739650(void* a0, u64 a1, u64 a2, u32 a3) {
    Unk_1739650_Self* self = static_cast<Unk_1739650_Self*>(a0);
    u64 v0 = self->field_438;
    u64 v1 = self->field_4d8;
    u64 l0;
    l0 = 0;
    u64 v2 = v1 + v0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    if (v2 < l0) {
        self->field_430 = 1;
    }
    return Unk_1746d90(self, a1, reinterpret_cast<void*>(a2), a3);
}

// 0x7101739ac0
nn::pia::Unk_165e060 Unk_1739ac0(void* a0, u32 a1) {
    u32* self = static_cast<u32*>(a0);
    if (static_cast<s32>(a1) >= 0) {
        *self = a1;
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x710173a2d0
nn::pia::transport::PacketReader::~PacketReader() {
    new (this) Unk_2460508;
    reinterpret_cast<Unk_173e5e0*>(field_40)->~Unk_173e5e0();
    reinterpret_cast<nn::pia::transport::PacketHandler*>(this)->~PacketHandler();
}

// 0x710173a500
void nn::pia::transport::PacketReader::vf3() {
    void* p0 = field_100;
    if (p0 != nullptr) {
        Unk_17163e0(p0);
        Unk_1716390(p0);
        field_100 = nullptr;
    }
    Unk_16615e0_set(static_cast<Unk_16615e0*>(field_f0));
    void* p1 = field_f8;
    if (p1 != nullptr) {
        Unk_17163e0(p1);
        Unk_1716390(p1);
        field_f8 = nullptr;
    }
    void* p2 = field_f0;
    if (p2 != nullptr) {
        Unk_1661520_update(reinterpret_cast<u64>(p2));
        Unk_1716390(p2);
        field_f0 = nullptr;
    }
    void* p3 = field_d0;
    if (p3 != nullptr) {
        Unk_173b410(p3);
        Unk_1716390(p3);
        field_d0 = nullptr;
    }
    field_38 = 0;
    reinterpret_cast<nn::pia::transport::PacketHandler*>(this)->nn::pia::transport::PacketHandler::vf3();
}

// 0x710173a6d0
void nn::pia::transport::PacketReader::vf5() {
    void* p0 = field_d0;
    if (p0 != nullptr) {
        Unk_173b500_set(static_cast<Unk_173b500*>(p0));
    }
    field_30 = 0;
    field_38 = 0;
    reinterpret_cast<nn::pia::transport::PacketHandler*>(this)->nn::pia::transport::PacketHandler::vf5();
}

// 0x710173bdc0
nn::pia::transport::PacketWriter::~PacketWriter() {
    new (this) Unk_2460698;
    Unk_1739ab0_update(reinterpret_cast<u64>(field_fec));
    Unk_173eb40_update(reinterpret_cast<u64>(field_38));
    reinterpret_cast<nn::pia::transport::PacketHandler*>(this)->~PacketHandler();
}

// 0x710173c090
void nn::pia::transport::PacketWriter::vf3() {
    void* p0 = field_1010;
    if (p0 != nullptr) {
        Unk_17163e0(p0);
        Unk_1716390(p0);
        field_1010 = nullptr;
    }
    Unk_165dba0_set(static_cast<Unk_165dba0*>(field_1000));
    void* p1 = field_1008;
    if (p1 != nullptr) {
        Unk_17163e0(p1);
        Unk_1716390(p1);
        field_1008 = nullptr;
    }
    void* p2 = field_1000;
    if (p2 != nullptr) {
        Unk_165dae0_update(p2);
        Unk_1716390(p2);
        field_1000 = nullptr;
    }
    void* p3 = field_1030;
    if (p3 != nullptr) {
        Unk_173b410(p3);
        Unk_1716390(p3);
        field_1030 = nullptr;
    }
    void* p4 = field_1028;
    if (p4 != nullptr) {
        Unk_173b410(p4);
        Unk_1716390(p4);
        field_1028 = nullptr;
    }
    void* p5 = field_1020;
    if (p5 != nullptr) {
        Unk_173b410(p5);
        Unk_1716390(p5);
        field_1020 = nullptr;
    }
    field_30 = 0;
    reinterpret_cast<nn::pia::transport::PacketHandler*>(this)->nn::pia::transport::PacketHandler::vf3();
}

// 0x710173c300
void nn::pia::transport::PacketWriter::vf5() {
    void* p0 = field_1030;
    if (p0 != nullptr) {
        Unk_173b500_set(static_cast<Unk_173b500*>(p0));
    }
    void* p1 = field_1028;
    if (p1 != nullptr) {
        Unk_173b500_set(static_cast<Unk_173b500*>(p1));
    }
    void* p2 = field_1020;
    if (p2 != nullptr) {
        Unk_173b500_set(static_cast<Unk_173b500*>(p2));
    }
    field_30 = 0;
    reinterpret_cast<nn::pia::transport::PacketHandler*>(this)->nn::pia::transport::PacketHandler::vf5();
}

// 0x710173caa0
nn::pia::Unk_165e060 nn::pia::transport::PacketWriter::Unk_173caa0() {
    if (field_fd8 != 0) {
        Unk_173ebb0(field_38);
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710173d270
nn::pia::Unk_165e060 nn::pia::transport::Protocol::vf10(const nn::pia::transport::Unk_173d270_arg1* a0) {
    Unk_173d270_Arg1* p1_ = reinterpret_cast<Unk_173d270_Arg1*>(const_cast<nn::pia::transport::Unk_173d270_arg1*>(a0));
    field_40 = p1_->field_30;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710173d4d0
nn::pia::transport::ProtocolManager::~ProtocolManager() {
    new (this) Unk_2460808;
    field_28 = false;
    field_8 = 0;
    if (field_20 == 0) {
        return;
    }
    do {
        u64 r0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_10)->Unk_16581f0();
        Unk_173d4d0_S0* p0;
        if (r0 != 0) {
            p0 = reinterpret_cast<Unk_173d4d0_S0*>(r0 - field_24);
        } else {
            p0 = nullptr;
        }
        p0->vf0();
        if (p0 != nullptr) {
            Unk_17163e0(p0);
            Unk_1716390(p0);
        }
    } while (field_20 != 0);
}

// 0x7101746bd0
bool Unk_1746bd0(void* a0, u32 a1) {
    Unk_1746bd0_Self* self = static_cast<Unk_1746bd0_Self*>(a0);
    if (!self->vf4()) {
        return false;
    }
    if (self->field_440 == Unk_1f452f4) {
        return false;
    }
    u32 v0;
    if (a1 != 0) {
        v0 = (a1 - 1) / self->field_458 + 1;
    } else {
        v0 = 1;
    }
    return self->field_20 - self->field_2a >= v0;
}

// 0x7101746c70
void Unk_1746c70(void* a0, u32 a1) {
    Unk_1746c70_Self* self = static_cast<Unk_1746c70_Self*>(a0);
    self->field_488 = static_cast<s64>(Unk_27fc088 * static_cast<u64>(a1)) / 1000;
}

// 0x710174d760
void Unk_174d760(void* a0) {
    Unk_174d760_Self* self = static_cast<Unk_174d760_Self*>(a0);
    if (self->field_72 == 0) {
        return;
    }
    reinterpret_cast<nn::pia::transport::ProtocolManager*>(self->field_10)->Unk_173df80();
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_74) = nn::pia::Unk_165e060Value<0>();
    Unk_174d760_Self_88* p0 = self->field_88;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x72) = 0;
    if (p0 != nullptr) {
        p0->vf2(0);
    }
    void* p1 = self->field_a0;
    if (p1 != nullptr) {
        Unk_174ebe0_set(static_cast<Unk_174ebe0*>(p1));
    }
    reinterpret_cast<nn::pia::transport::ProtocolManager*>(self->field_10)->Unk_173dc90();
    Unk_174d760_Self_60* p2 = self->field_60;
    if (p2 != nullptr) {
        p2->vf5();
    }
    Unk_174d760_Self_68* p3 = self->field_68;
    if (p3 != nullptr) {
        p3->vf5();
    }
    nn::pia::transport::ThreadStreamManager* p4 = self->field_a8;
    if (p4 == nullptr) {
        return;
    }
    p4->Unk_174b510();
}

// 0x710174e1a0
nn::pia::Unk_165e060 Unk_174e1a0(void* a0, void* a1) {
    Unk_174e1a0_Self* self = static_cast<Unk_174e1a0_Self*>(a0);
    u32 v0 = static_cast<nn::pia::Unk_165e060*>(a1)->m_Value;
    if (v0 == 0 || *static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0x10c08>() || *static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0x4c11>()) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_d4) = *static_cast<nn::pia::Unk_165e060*>(a1);
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
