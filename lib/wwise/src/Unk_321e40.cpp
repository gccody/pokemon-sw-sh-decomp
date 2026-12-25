// Scope: common
// Wwise: creates an effect (Unk_237e160). Placeholder names.
#include <types.h>
#include "Unk_PlacementNew.h"

extern "C" void* memset(void*, int, unsigned long);

struct Unk_321e40_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(size_t size);
};
struct Unk_321e40_A {
    Unk_321e40_A() : field_0(nullptr), field_8(nullptr), field_10(0) {}

    void* field_0;
    void* field_8;
    u32 field_10;
};
struct Unk_321e40_C {
    Unk_321e40_C() : field_0(nullptr), field_8(0) {}

    void* field_0;
    u32 field_8;
};
struct Unk_321e40_D {
    Unk_321e40_D() : field_0(0), field_8(nullptr), field_10(0) {}

    u32 field_0;
    void* field_8;
    u32 field_10;
};
class Unk_237e160 {
public:
    Unk_237e160() : field_8(0) {
        memset(field_58, 0, sizeof(field_58));
        field_118 = -1;
        field_11c = 0;
        field_12c = 0;
        memset(field_140, 0, sizeof(field_140));
    }
    virtual ~Unk_237e160();

    u32 field_8;
    Unk_321e40_A field_10[3];
    u32 field_58[25];
    Unk_321e40_C field_c0;
    Unk_321e40_D field_d0[3];
    s32 field_118;
    u32 field_11c;
    u8 _120[0xc];
    u32 field_12c;
    u8 _130[0x10];
    u32 field_140[0xbc / 4];
};
PKMN_OFFSET_ASSERT(Unk_237e160, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_237e160, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_237e160, field_140, 0x140);
PKMN_SIZE_ASSERT(Unk_237e160, 0x200);

// 0x7100321e40
void* Unk_321e40(void* a0) {
    return Unk_PlacementNew(static_cast<Unk_321e40_Allocator*>(a0)->vf2(sizeof(Unk_237e160)))
        Unk_237e160;
}
