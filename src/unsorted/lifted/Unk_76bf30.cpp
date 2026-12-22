// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2779ca8_Data {
    void* field_0;
    u8 _8[0x18];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_2779ca8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2779ca8_Data, field_20, 0x20);
bool Unk_76f2b0(void*, u32, u16, void*);
void Unk_76d9c0(void*, u32, u32);
void Unk_76f360(void*, void*);
extern Unk_2779ca8_Data Unk_2779ca8 __attribute__((visibility("hidden")));

// 0x710076bf30
void Unk_76bf30(u32 a0, u32 a1) {
    void* p0 = Unk_2779ca8.field_0;
    void* p1 = Unk_2779ca8.field_20;
    if (Unk_76f2b0(p1, a0, static_cast<u16>(a1), p0)) {
        return;
    }
    void* p2 = Unk_2779ca8.field_0;
    Unk_76d9c0(p2, a0, a1);
    void* p3 = Unk_2779ca8.field_20;
    void* p4 = Unk_2779ca8.field_0;
    Unk_76f360(p3, p4);
}
