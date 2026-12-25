// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn { namespace nex { struct InetAddress; struct StationURL; } }
struct nn::nex::StationURL {
    virtual void vf0();
    virtual void vf1();
    explicit StationURL(const char* text);
    nn::nex::InetAddress* field_8;
    u8 _10[0x8];
    void* field_18;
    u64 field_20;
    u64 field_28;
    void* field_30;
    u64 field_38;
    u64 field_40;
    void* field_48;
    u64 field_50;
    u64 field_58;
    void* field_60;
    u16 field_68;
    bool field_6a;
};
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_48, 0x48);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_50, 0x50);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::nex::StationURL, field_6a, 0x6a);
struct nn::nex::InetAddress {
    InetAddress();
};
struct Unk_15b9340_Result {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b9340_Result, field_4, 0x4);
nn::nex::InetAddress* Unk_15b6dc0(u64);
void Unk_15b9390(void*);
extern "C" unsigned long strlen(const char*);
Unk_15b9340_Result* Unk_15b9340(u64);
extern "C" char* strncpy(char*, const char*, unsigned long);

// 0x71015e9780
nn::nex::StationURL::StationURL(const char* a0) {
    field_20 = 0;
    field_18 = &field_20;
    field_38 = 0;
    field_28 = 0;
    field_30 = &field_38;
    field_50 = 0;
    field_40 = 0;
    field_48 = &field_50;
    field_58 = 0;
    field_60 = nullptr;
    field_68 = 0x100;
    field_6a = false;
    nn::nex::InetAddress* r0 = Unk_15b6dc0(0x90);
    if (r0 != nullptr) {
        new (r0) nn::nex::InetAddress();
    }
    void* p0 = field_60;
    field_8 = r0;
    if (p0 != nullptr) {
        Unk_15b9390(static_cast<u8*>(p0) - 0x4);
        field_60 = nullptr;
        *reinterpret_cast<bool*>(reinterpret_cast<u8*>(this) + 0x69) = false;
    }
    if (a0 == nullptr) {
        return;
    }
    u64 r1 = strlen(a0);
    u64 v0 = r1 + 1;
    Unk_15b9340_Result* r2 = Unk_15b9340(r1 + 5);
    r2->field_0 = static_cast<u32>(v0);
    field_60 = r2->field_4;
    strncpy(reinterpret_cast<char*>(r2->field_4), a0, v0);
    static_cast<u8*>(field_60)[r1] = 0;
    field_68 = 0x100;
    field_6a = false;
}
