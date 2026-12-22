// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_347550_Obj;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3b1a50_Self_18 {
    u16 field_0;
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b1a50_Self_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b1a50_Self_18, field_2, 0x2);
struct Unk_3b1a50_Self {
    u64 _0[0x3];
    Unk_3b1a50_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3b1a50_Self, field_18, 0x18);
struct Unk_3b1a50_Arg1 {
    u32 _0[0x1];
    u16 field_4;
    u8 field_6[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b1a50_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3b1a50_Arg1, field_6, 0x6);
struct Unk_3b5a80_Self_40_8 {
    virtual void vf0(u32);
};
struct Unk_3b5a80_Self_40;
struct Unk_3b5a80_Self {
    u64 _0[0x8];
    Unk_3b5a80_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_3b5a80_Self, field_40, 0x40);
struct Unk_3b5a80_Self_40 {
    Unk_3b5a80_Self_40* field_0;
    Unk_3b5a80_Self_40_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3b5a80_Self_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b5a80_Self_40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3b5a80_Self_40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b5a80_Self_40, field_18, 0x18);
Unk_3b1a50_Self_18* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_237e820;

// 0x71003b1a50
u32 Unk_3b1a50(Unk_347550_Obj* a0, u32* a1, u32) {
    Unk_3b1a50_Self* self = reinterpret_cast<Unk_3b1a50_Self*>(a0);
    Unk_3b1a50_Arg1* p1_ = reinterpret_cast<Unk_3b1a50_Arg1*>(a1);
    u16 v0 = p1_->field_4;
    if (static_cast<u64>(v0) != 0) {
        s32 v1 = (v0 << 1) + 5 & 0x3fffc;
        u64 v2 = static_cast<u64>(v0) << 2;
        Unk_3b1a50_Self_18* r0 = Unk_3045e0(Unk_237e820, static_cast<u64>(v1 + static_cast<u32>(v2)));
        if (r0 == nullptr) {
            return 0x34;
        }
        void* p0 = p1_->field_6;
        r0->field_0 = v0;
        memcpy(r0->field_2, static_cast<const void*>(p0), static_cast<u64>(v0) << 1);
        void* p1 = r0->field_2;
        void* p2 = static_cast<Unk_Stride<0x2>*>(p0) + v0;
        memcpy(reinterpret_cast<u8*>(r0) + static_cast<u64>(static_cast<u32>(v1)), static_cast<const void*>(p2), v2);
        self->field_18 = r0;
    }
    return 1;
}

// 0x71003b5a80
void Unk_3b5a80(void* a0, u32 a1, u64 a2) {
    Unk_3b5a80_Self* self = static_cast<Unk_3b5a80_Self*>(a0);
    Unk_3b5a80_Self_40* p0 = self->field_40;
    if (p0 == nullptr) {
        return;
    }
    if (a2 != 0) {
        Unk_3b5a80_Self_40* p1 = p0;
        do {
            u32 v0 = p1->field_10;
            if ((v0 == 0 || v0 == a1) && p1->field_18 == reinterpret_cast<void*>(a2)) {
                p1->field_8->vf0(a1);
            }
            Unk_3b5a80_Self_40* p2 = p1->field_0;
            p1 = p2;
        } while (p1 != nullptr);
        return;
    }
    Unk_3b5a80_Self_40* p3 = p0;
    do {
        u32 v1 = p3->field_10;
        if (v1 == 0 || v1 == a1) {
            p3->field_8->vf0(a1);
        }
        Unk_3b5a80_Self_40* p4 = p3->field_0;
        p3 = p4;
    } while (p3 != nullptr);
}
