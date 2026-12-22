// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_7c2d80_Main;
struct Unk_8a9060;
struct Unk_9b8460_Local40_18;
struct Unk_9b8460_Local40 {
    u64 _0[0x3];
    Unk_9b8460_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_9b8460_Local40, field_18, 0x18);
struct Unk_9b8460_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9b8460_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b8460_Local40_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
void* Unk_8a9060_getField58(const Unk_8a9060*);
Unk_9b8460_Local40 Unk_7caed0(const Unk_7c2d80_Main*);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71009b8460
u64 Unk_9b8460(void* a0) {
    Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
    void* p1 = p0->field_108;
    void* r0 = Unk_8a9060_getField58(static_cast<const Unk_8a9060*>(a0));
    Unk_9b8460_Local40 l0 = Unk_7caed0(static_cast<const Unk_7c2d80_Main*>(r0));
    Unk_794330(static_cast<Unk_23a8100_Self*>(p1), reinterpret_cast<const void*>(&l0));
    Unk_9b8460_Local40_18* p2 = l0.field_18;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_9b8460_Local40_18_48*>(&p2->field_48)->vf3();
    l0.field_18 = nullptr;
    return r1;
}
