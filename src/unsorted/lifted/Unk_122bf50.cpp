// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_24242e0_0 {
    virtual ~Unk_24242e0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_24242e0_48 {
    virtual ~Unk_24242e0_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct __attribute__((visibility("hidden"))) Unk_24242e0 : Unk_24242e0_0, Unk_24242e0_48 {
    ~Unk_24242e0();
    static void operator delete(void*) {}
    u8 _50[0x40];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24242e0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24242e0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24242e0, field_b0, 0xb0);

// 0x710122bf50
Unk_24242e0::~Unk_24242e0() {
    u64 v0 = field_98;
    if (v0 == 0) {
        return;
    }
    void* p0 = field_b0;
    memset(field_90, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v0)(p0);
}
