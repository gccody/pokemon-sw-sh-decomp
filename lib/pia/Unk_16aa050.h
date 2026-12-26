#pragma once
// Scope: common
// Pia's packet senders (nn::pia::transport): what the functions of the class and
// its packets share.
#include <pia/Unk_173bb10.h>
#include <pia/common/Unk_165fb10.h>

struct Unk_173bd40;
struct Unk_173eb50;
struct Unk_174de50;
struct Unk_174de60;

namespace nn {
namespace pia {
class Unk_1660390 {
public:
    void Unk_1660440();
    void* Unk_1660540(u32);
};
namespace transport {
class SequenceIdController {
public:
    u16 Unk_17490f0();
};
class Station {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Unk_173bb10_Event& event);

    u8 _8[0x50];
    SequenceIdController field_58;
    u8 _59[0x1f];
    u8 field_78;
};
class StationManager {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Station* vf9(u8 station);
    Unk_165e060 Unk_174b020(Unk_165fb30* address, u8 station);
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

nn::pia::transport::StationManager* Unk_174de50_get(const Unk_174de50*);
void* Unk_174de60_get(const Unk_174de60*);
extern void* Unk_27fc2d8;

s32 Unk_171b0c0(u32, s32);
s32 Unk_171b080(u32);
bool Unk_173c950(void*, Unk_16aa1b0_Packet*, bool, u32, bool);
void* Unk_173c9c0(void*, u64, bool, bool);
u64 Unk_173ca60(u64, Unk_16aa1b0_Packet*, u32);
void* Unk_173bb80(Unk_173bd40*);
void Unk_173eb50_set(Unk_173eb50*, u64);
void Unk_173eb60(void*, void*, u32, bool, bool);
void Unk_173eed0(void*, u64, u64, u64, bool, bool, bool);

struct Unk_16aa1b0_Self {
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
    virtual void vf20();
    virtual void vf21();

    u64 field_8;
    u32 field_10;  // the space of a packet
    u32 field_14;
    u32 field_18;
    u8 _1c[0x14];
    Unk_16aa1b0_Ring* field_30;
    u8 field_38[0xfa0];  // the message
    u32 field_fd8;
    u8 _fdc[0xc];
    s32 field_fe8;
    u8 _fec[0x4c];
    u8 field_1038;  // the own station
    u8 _1039[7];
    u32 field_1040;
};
PKMN_OFFSET_ASSERT(Unk_16aa1b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16aa1b0_Self, field_fd8, 0xfd8);
PKMN_OFFSET_ASSERT(Unk_16aa1b0_Self, field_1038, 0x1038);
PKMN_OFFSET_ASSERT(Unk_16aa1b0_Self, field_1040, 0x1040);

bool Unk_16aa1b0(void*, u32, u32, bool, bool, bool, bool);
bool Unk_16aa380(void*, u32, u32, u32, bool, bool, bool, bool);
void* Unk_16aaaf0(void*, u8, u32, u64, bool, bool, bool);
