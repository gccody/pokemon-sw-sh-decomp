// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27f2b08_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u8 _10[0x9b0];
    u32 field_9c0;
};
PKMN_OFFSET_ASSERT(Unk_27f2b08_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f2b08_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27f2b08_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f2b08_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27f2b08_Data, field_9c0, 0x9c0);
namespace nn { namespace os { void GenerateRandomBytes(void*, u64); }}
struct Unk_15bb890;
u64 Unk_15bafc0(Unk_15bb890*, u32);
extern u8 Unk_27f34d4;
extern Unk_27f2b08_Data Unk_27f2b08;
extern "C" int strcmp(const char*, const char*);

// 0x71015baeb0
u64 Unk_15baeb0(u32 a0) {
    if (Unk_27f34d4 == 0) {
        u32 l0;
        l0 = 0;
        nn::os::GenerateRandomBytes(&l0, 4);
        u32 v0 = l0;
        u32 v1 = v0 == 0 ? 0x1105 : v0;
        Unk_27f2b08.field_0 = v1;
        Unk_27f2b08.field_4 = v1 * 0x10dcd;
        Unk_27f2b08.field_8 = v1 * 0x1c587629;
        Unk_27f2b08.field_c = v1 * 0xa6ffb3d5;
        Unk_27f2b08.field_9c0 = 4;
        u32 v2 = 4;
        u32 v3 = 3;
        do {
            u64 v4 = static_cast<u64>(v3) << 2;
            reinterpret_cast<u32*>(&Unk_27f2b08)[v2] = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&Unk_27f2b08) + v4) * 0x10dcd;
            u32 v5 = Unk_27f2b08.field_9c0;
            u32 v6 = v5 + 1;
            Unk_27f2b08.field_9c0 = v6;
            v2 = v6;
            v3 = v5;
        } while (v2 < 0x270);
        Unk_27f34d4 = 1;
    }
    return Unk_15bafc0(reinterpret_cast<Unk_15bb890*>(&Unk_27f2b08), a0);
}

// 0x71015bc5d0
bool Unk_15bc5d0(const char* a0, const char* a1) {
    if (a0 == a1) {
        return true;
    }
    const char* p0;
    const char* p1;
    if (a0 == nullptr) {
        if (a1 == "") {
            return true;
        }
        if (a1 == nullptr) {
            return true;
        }
        p0 = "";
        p1 = a1;
        u32 v0 = strcmp(p0, p1) == 0;
        return v0 != 0;
    }
    if (a1 == nullptr) {
        if (a0 == "") {
            return true;
        }
        p0 = a0;
        p1 = "";
        u32 v1 = strcmp(p0, p1) == 0;
        return v1 != 0;
    }
    p0 = a0;
    p1 = a1;
    u32 v2 = strcmp(p0, p1) == 0;
    return v2 != 0;
}
