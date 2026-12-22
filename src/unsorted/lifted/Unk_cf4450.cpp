// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5c6930;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_cf4450_Local90;
struct Unk_2399140 {
    virtual ~Unk_2399140();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_cf4450_Local90 Unk_5c68f0() const;
    Unk_2399140() {}
    struct {
        u8 field_8[0x30];
    };
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399140, field_8, 0x8);
struct Unk_cf4450_Self_8_0 {
    u64 _0[0x27];
    struct {
        u8 field_138[0x30];
    };
};
PKMN_OFFSET_ASSERT(Unk_cf4450_Self_8_0, field_138, 0x138);
struct Unk_cf4450_Local90 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cf4450_Local90, field_20, 0x20);
struct Unk_cf4450_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cf4450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cf4450_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cf4450_Self, field_18, 0x18);
bool Unk_5c6930_getField8(const Unk_5c6930*);

// 0x7100cf4450
u64 Unk_cf4450(Unk_cf4450_Self* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_cf4450_Self_8_0** p0;
    if (v0 != 1) {
        if (v0 == 2) {
            p0 = reinterpret_cast<Unk_cf4450_Self_8_0**>(a0->field_10);
        } else {
            if (v0 != 3) {
                return 0xcbf29ce484222645;
            }
            p0 = reinterpret_cast<Unk_cf4450_Self_8_0**>(a0->field_18);
        }
    } else {
        p0 = reinterpret_cast<Unk_cf4450_Self_8_0**>(a0->field_8);
    }
    Unk_cf4450_Self_8_0* p1 = *p0;
    if (p1 == nullptr) {
        return 0xcbf29ce484222645;
    }
    Unk_2399140 l0;
    new (&l0) Unk_2399140;
    *reinterpret_cast<Unk_Block<0x30>*>(l0.field_8) =
        *reinterpret_cast<Unk_Block<0x30>*>(p1->field_138);
    u64 v2;
    if (Unk_5c6930_getField8(reinterpret_cast<const Unk_5c6930*>(&l0))) {
        Unk_cf4450_Local90 l1 = (&l0)->Unk_5c68f0();
        u64 v1 = l1.field_20;
        v2 = v1;
    } else {
        v2 = 0xcbf29ce484222645;
    }
    return v2;
}
