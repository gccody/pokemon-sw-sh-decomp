// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_162fef0;
namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
struct nn::nex::String {
    void Unk_15bc310();
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(nn::nex::String, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::String, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::String, field_20, 0x20);
struct Unk_abfc40_Local78 {
    u64 _0[0x3];
    u8 field_18;
    u8 _19[0x7];
};
PKMN_OFFSET_ASSERT(Unk_abfc40_Local78, field_18, 0x18);
struct Unk_6a0d90_Result {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6a0d90_Result, field_10, 0x10);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
Unk_6a0d90_Result* Unk_6a0d90();
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
Unk_abfc40_Local78 Unk_16509a0(void*, void*);
u64 Unk_162ff00(const Unk_162fef0*);

// 0x7100abfc40
u64 Unk_abfc40(void* a0) {
    Unk_6a0d90_Result* r0 = Unk_6a0d90();
    void* p0 = r0->field_10;
    nn::nex::String l0;
    new (&l0) Unk_23a2630;
    l0.field_8 = false;
    l0.field_18 = &l0.field_8;
    l0.field_20 = 0x10;
    Unk_15bc1e0(&l0, static_cast<const char*>(p0), static_cast<u64>(-1));
    Unk_abfc40_Local78 l1 = Unk_16509a0(&l0, a0);
    u8 v0 = l1.field_18;
    u64 v1;
    u64 v2;
    if (v0 != 0) {
        u64 r1 = Unk_162ff00(reinterpret_cast<const Unk_162fef0*>(&l1));
        v1 = r1 << 0x20;
        v2 = 1;
    } else {
        v1 = 0;
        v2 = 0;
    }
    new (&l0) Unk_23a2630;
    (&l0)->Unk_15bc310();
    return v1 | v2;
}
