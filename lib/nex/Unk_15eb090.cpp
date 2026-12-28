// Scope: common
// The settings of nex's streams, one for each context (N2nn3nex20PseudoGlobalVariableINS0_14StreamSettingsEEE):
// the instances, the current value and the default one. The names of the settings' own members aren't known.
#include <string.h>

#include <vector>

#include <nn/nex/CriticalSection.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/PseudoGlobalVariable.h>

namespace nn {
namespace nex {

// Up to 0x10 bytes.
struct Unk_2451130_Bytes {
    Unk_2451130_Bytes() : field_10(0) {}
    Unk_2451130_Bytes(const Unk_2451130_Bytes& other) {
        size_t size = other.field_10;
        memcpy(field_0, other.field_0, size);
        field_10 = size;
    }
    Unk_2451130_Bytes& operator=(const Unk_2451130_Bytes& other) {
        size_t size = other.field_10;
        memcpy(field_0, other.field_0, size);
        field_10 = size;
        return *this;
    }

    u8 field_0[0x10];
    size_t field_10;
};
PKMN_SIZE_ASSERT(Unk_2451130_Bytes, 0x18);

struct Unk_2451110_Time {
    Unk_2451110_Time() : field_0(0) {}
    Unk_2451110_Time(u64 value) : field_0(value) {}
    Unk_2451110_Time(const Unk_2451110_Time& other) = default;
    Unk_2451110_Time& operator=(const Unk_2451110_Time& other) {
        field_0 = other.field_0;
        return *this;
    }

    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_2451110_Time, 0x8);

class Unk_2451110 : public RootObject {
public:
    Unk_2451110() : field_28(0x20000000, true) {
        field_8 = false;
        field_c = 0;
        field_10 = 0;
        field_18 = -1;
        field_20 = -1;
    }
    ~Unk_2451110() override;

    bool field_8;
    u32 field_c;
    Unk_2451110_Time field_10;
    u64 field_18;
    u64 field_20;
    CriticalSection field_28;
};
PKMN_OFFSET_ASSERT(Unk_2451110, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_2451110, 0x70);

// 0x7101610650: its deleting destructor
class Unk_2452738 : public RootObject {
public:
    Unk_2452738() : field_8(0) {}

    size_t field_8;
    u8 field_10[0x20];
};
PKMN_SIZE_ASSERT(Unk_2452738, 0x30);

// Its vtable is 0x7102451140.
class StreamSettings : public RootObject {
public:
    StreamSettings() {
        field_20 = -1;
        field_24 = false;
        field_28 = 0;
        field_30 = 0;
        field_a8 = 0x14;
        field_b8 = 10000;
        field_b0 = 1000;
        field_d0 = 1.25f;
        field_d4 = 1.0f;
        field_d8 = 50;
        field_f0 = 2000;
        field_c0 = 0x20;
        field_dc = 750;
        field_e0 = 250;
        field_e8 = 2;
        field_f5 = true;
        field_f6 = false;
        field_f7 = true;
        field_f8 = false;
        field_b4 = true;
        field_fc = 2;
        field_c8 = 0x80;
        field_100 = 0;
        field_108 = false;
        field_140 = -1;
    }
    ~StreamSettings() override;

    Unk_2451130_Bytes field_8;
    u32 field_20;
    bool field_24;
    u32 field_28;
    u64 field_30;
    Unk_2451110 field_38;
    u64 field_a8;
    u32 field_b0;
    bool field_b4;
    u32 field_b8;
    u64 field_c0;
    u64 field_c8;
    f32 field_d0;
    f32 field_d4;
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u64 field_e8;
    u32 field_f0;
    bool field_f4;
    bool field_f5;
    bool field_f6;
    bool field_f7;
    bool field_f8;
    u32 field_fc;
    u64 field_100;
    bool field_108;
    Unk_2452738 field_110;
    u32 field_140;
};
PKMN_OFFSET_ASSERT(StreamSettings, field_20, 0x20);
PKMN_OFFSET_ASSERT(StreamSettings, field_38, 0x38);
PKMN_OFFSET_ASSERT(StreamSettings, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(StreamSettings, field_f5, 0xf5);
PKMN_OFFSET_ASSERT(StreamSettings, field_108, 0x108);
PKMN_OFFSET_ASSERT(StreamSettings, field_110, 0x110);
PKMN_SIZE_ASSERT(StreamSettings, 0x148);

// 0x71015eba50, 0x71015eba70
Unk_2451110::~Unk_2451110() {}

// 0x71015ebba0, 0x71015ebbd0
StreamSettings::~StreamSettings() {}

// Three addresses. Its other functions are in lib/nex/lifted.
class Unk_2451170 : public RootObject {
public:
    Unk_2451170() : field_1c0(0) { field_8 = 0; }
    ~Unk_2451170() override;

    u32 field_8;
    InetAddress field_10;
    InetAddress field_a0;
    InetAddress field_130;
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_2451170, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2451170, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2451170, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2451170, field_1c0, 0x1c0);
PKMN_SIZE_ASSERT(Unk_2451170, 0x1c8);

// 0x71015ebfc0, 0x71015ec010
Unk_2451170::~Unk_2451170() {}

}  // namespace nex
}  // namespace nn

// nn::nex::PseudoGlobalVariable<nn::nex::StreamSettings>:
// 0x71015eb090: the constructor
// 0x71015eb9b0, 0x7101613690: the destructors
// 0x7101613730: vf2
// 0x7101613a10: vf3
// 0x7101613ab0: vf4
// 0x7101613bb0: vf5
// 0x7101613bc0: vf6
// 0x7101613bd0: vf7
//
// 0x71015da8f0: Unk_27f3b20's destructor.
// 0x71015eb3b0: Unk_27f3b38's destructor (__cxx_global_array_dtor)
// 0x71015eb4f0: _GLOBAL__sub_I_Unk_15eb090.cpp
nn::nex::PseudoGlobalVariable<bool> Unk_27f38c0(false);
nn::nex::Unk_2451170 Unk_27f38e0;
static nn::nex::PseudoGlobalVariable<const char*> Unk_27f90e0("");
static nn::nex::PseudoGlobalVariable<u16> Unk_27f90c0(9203);
std::vector<void*, nn::nex::MemAllocator<void*>> Unk_27f3b20;
nn::nex::PseudoGlobalVariable<nn::nex::StreamSettings> Unk_27f3b38[32];
nn::nex::PseudoGlobalVariable<u8> Unk_27f9048(0);
nn::nex::PseudoGlobalVariable<u8> Unk_27f9070(5);
nn::nex::PseudoGlobalVariable<u8> Unk_27f9090(6);
