// Scope: common
#include <types.h>
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_162c0d0_Self_0 {
    u64 _0[0x200];
    Unk_162c0d0_Self_0* field_1000;
    Unk_162c0d0_Self_0* field_1008;
    u8 _1010[0x20];
    u32 field_1030;
    u8 _1034[0x4];
    u64 field_1038;
    u8 _1040[0x38];
    u32 field_1078;
    u8 _107c[0x4];
    struct {
        u8 field_1080[0x18];
    };
    void* field_1098;
};
PKMN_OFFSET_ASSERT(Unk_162c0d0_Self_0, field_1000, 0x1000);
PKMN_OFFSET_ASSERT(Unk_162c0d0_Self_0, field_1008, 0x1008);
PKMN_OFFSET_ASSERT(Unk_162c0d0_Self_0, field_1030, 0x1030);
PKMN_OFFSET_ASSERT(Unk_162c0d0_Self_0, field_1038, 0x1038);
PKMN_OFFSET_ASSERT(Unk_162c0d0_Self_0, field_1078, 0x1078);
PKMN_OFFSET_ASSERT(Unk_162c0d0_Self_0, field_1080, 0x1080);
PKMN_OFFSET_ASSERT(Unk_162c0d0_Self_0, field_1098, 0x1098);
Unk_162c0d0_Self_0* Unk_162cac0(u64);
extern "C" void* memset(void*, int, unsigned long);

// 0x710162c0d0
u32 Unk_162c0d0(void* a0, void* a1, u64 a2) {
    Unk_162c0d0_Self_0** self = static_cast<Unk_162c0d0_Self_0**>(a0);
    Unk_162c0d0_Self_0* r0 = Unk_162cac0(0x10a0);
    *self = r0;
    if (r0 == nullptr) {
        return static_cast<u32>(-1);
    }
    memset(r0, 0, 0x10a0);
    Unk_162c0d0_Self_0* p0 = *self;
    p0->field_1030 = 3;
    p0->field_1038 = 2;
    p0->field_1078 = 0;
    p0->field_1098 = reinterpret_cast<void*>(a2);
    (*self)->field_1000 = (*self)->field_1008 = *self;
    *reinterpret_cast<Unk_Block<0x18>*>((*self)->field_1080) = *static_cast<Unk_Block<0x18>*>(a1);
    return 0;
}
