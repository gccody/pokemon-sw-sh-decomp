// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2778000_Data_cf0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_2778000_Data {
    u8 _0[0xcf0];
    Unk_2778000_Data_cf0* field_cf0;
};
PKMN_OFFSET_ASSERT(Unk_2778000_Data, field_cf0, 0xcf0);
extern "C" void* memset(void*, int, unsigned long);
extern Unk_2778000_Data Unk_2778000 __attribute__((visibility("hidden")));

// 0x71006a3410
void* Unk_6a3410(u64 a0, u64 a1) {
    u64 v0 = a1 * a0;
    Unk_2778000_Data_cf0* p0 = Unk_2778000.field_cf0;
    void* r0 = p0->vf2(v0, 8);
    if (r0 != nullptr) {
        memset(r0, 0, v0);
        return r0;
    }
    return r0;
}
