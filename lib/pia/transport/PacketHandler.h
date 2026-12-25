#pragma once
// transport::PacketHandler (RTTI N2nn3pia9transport13PacketHandlerE, vtable
// 0x7102460618) and the two classes on it that every packet goes through,
// transport::PacketReader (vtable 0x7102460518) and transport::PacketWriter
// (vtable 0x71024606a8), with all of their members. Member names are
// placeholders (vf<slot>, lib/pia/README.md).
#include "pia/Unk_173bb10.h"
#include "pia/common/Unk_165e060.h"

// An address as a packet handler keeps it (placeholder, after its constructor
// 0x7101652940, which zeroes it): its kind (0: none, 1: with a 16-byte key)
// and 16 bytes.
struct Unk_1652940 {
    Unk_1652940();
    Unk_1652940& operator=(const Unk_1652940& other);

    u32 field_0;
    u8 field_4[0x10];
};
PKMN_SIZE_ASSERT(Unk_1652940, 0x14);

struct Unk_16a9220_arg2;
struct Unk_16a9320_arg1;

// The messages a packet writer collects, one entry per station.
struct Unk_173eb50 {
    struct Entry {
        bool field_0;
        u64 field_8;
        u8 _10[0x20];
    };

    void Unk_Reset() {
        field_600 = 0;
        for (u32 i = 0; i < 32; ++i) {
            field_0[i].field_0 = false;
            field_0[i].field_8 = 0;
        }
    }

    Entry field_0[32];
    u16 field_600;
    u8 _602[0x5ae];
    u64 field_bb0;
    u8 _bb8[0x3e8];
    u32 field_fa0;
};
PKMN_OFFSET_ASSERT(Unk_173eb50, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_173eb50, field_bb0, 0xbb0);
PKMN_OFFSET_ASSERT(Unk_173eb50, field_fa0, 0xfa0);

namespace nn {
namespace pia {

struct Unk_165fb30;
class Unk_1660390;

// The memory of a compressor and of a decompressor, in words of 8 bytes.
struct Unk_173a320_Block {
    void Unk_Reset() {
        u32* words = &field_0;
        words[0] = 0;
        words[1] = 0;
    }

    u32 field_0;
    u32 field_4;
};
template <u32 N>
struct Unk_173a320_Blocks {
    Unk_173a320_Blocks() {
        for (u32 i = 0; i < N; ++i) entries[i].Unk_Reset();
    }

    Unk_173a320_Block entries[N];
};

class Unk_1661510;
class Unk_165dad0;

namespace transport {

class Unk_173b300;

// What makes a packet's nonce out of the time (placeholder).
struct Unk_173a5a0_Signer {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_165e060 vf3(void* nonce, u32 size, void* packet);
};

// claims nn::pia::transport::PacketHandler
class PacketHandler {
public:
    PacketHandler();
    virtual ~PacketHandler();
    virtual Unk_165e060 vf2(bool arg1, bool arg2);
    virtual void vf3();
    virtual Unk_165e060 vf4(const Unk_1652940* address);
    virtual void vf5();
    virtual u64 vf6(const Unk_165fb30* address) = 0;
    virtual u8 vf7(const Unk_165fb30* address) = 0;
    virtual void vf8(Unk_16a9320_arg1* arg) = 0;
    virtual void vf9(Unk_16a9320_arg1* arg) = 0;
    // Inline: the copies the executable keeps are another TU's (0x71016a99f0,
    // 0x71016a9a00 and 0x71016a9a10).
    virtual void vf10(u64 value) { field_8 = value; }
    virtual void vf11();
    virtual bool vf12() { return field_2c; }
    virtual bool vf13() { return field_2d; }

    Unk_165e060 Unk_173b1b0(const Unk_1652940* address);

    u64 field_8;
    u32 field_10;  // the most a packet holds,
    u32 field_14;  // and with its header
    Unk_1652940 field_18;
    bool field_2c;
    bool field_2d;
};
PKMN_OFFSET_ASSERT(PacketHandler, field_8, 0x8);
PKMN_OFFSET_ASSERT(PacketHandler, field_10, 0x10);
PKMN_OFFSET_ASSERT(PacketHandler, field_18, 0x18);
PKMN_OFFSET_ASSERT(PacketHandler, field_2c, 0x2c);
PKMN_SIZE_ASSERT(PacketHandler, 0x30);

class PacketReader : public PacketHandler {
public:
    ~PacketReader() override;
    virtual Unk_165e060 vf14(bool arg1, bool arg2, u32 arg3);
    virtual Unk_165e060 vf15(void* arg1, Unk_16a9220_arg2* arg2, void* arg3, void* arg4);

    void* field_30;
    Unk_16a9220_arg2* field_38;
    u8 _40[0x88];
    Unk_173a5a0_Signer* field_c8;
    Unk_173b300* field_d0;  // counts the packets read
    u8 _d8[0x18];
    Unk_1661510* field_f0;
    Unk_173a320_Blocks<4842>* field_f8;
    Unk_173a320_Blocks<177>* field_100;
};
PKMN_OFFSET_ASSERT(PacketReader, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(PacketReader, field_f0, 0xf0);
PKMN_SIZE_ASSERT(PacketReader, 0x108);

class PacketWriter : public PacketHandler {
public:
    ~PacketWriter() override;
    virtual Unk_165e060 vf14(bool arg1, bool arg2, u32 arg3, u32 arg4);
    virtual Unk_165e060 vf15(void* arg1, void* arg2, void* arg3);
    void vf9(Unk_16a9320_arg1* arg) override;
    Unk_165e060 Unk_173caa0();  // the message is complete

    Unk_16aa1b0_Ring* field_30;
    ::Unk_173eb50 field_38;
    Unk_173a5a0_Signer* field_fe0;
    u32 field_fe8;
    u8 _fec[0xc];
    u64 field_ff8;  // the next packet's number
    Unk_165dad0* field_1000;
    Unk_173a320_Blocks<4842>* field_1008;
    Unk_173a320_Blocks<177>* field_1010;
    u32 field_1018;
    // They count the packets sent: all, to one station and to all of them.
    Unk_173b300* field_1020;
    Unk_173b300* field_1028;
    Unk_173b300* field_1030;
};
PKMN_OFFSET_ASSERT(PacketWriter, field_38, 0x38);
PKMN_OFFSET_ASSERT(PacketWriter, field_fe0, 0xfe0);
PKMN_OFFSET_ASSERT(PacketWriter, field_1000, 0x1000);
PKMN_SIZE_ASSERT(PacketWriter, 0x1038);

}  // namespace transport
}  // namespace pia
}  // namespace nn
