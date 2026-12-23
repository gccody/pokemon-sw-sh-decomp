// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_764bc0_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764bc0_Self, field_98, 0x98);
struct Unk_766f50_Arg3 {
    u8 _0[0x104];
    u32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_766f50_Arg3, field_104, 0x104);
struct Unk_766f50_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_766f50_Self, field_98, 0x98);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
void Unk_76bc60(u32, u32);
bool Unk_76bc80(u32);
extern const u32 Unk_1f0c0d0[] __attribute__((visibility("hidden")));
void Unk_76be10(u32, u32);
u8 Unk_76beb0();
u32 Unk_76bed0_call(u16);
u32 Unk_76bee0_call(u16);
bool Unk_766a80(void*, u32);
u32 Unk_766090(void*, u32);

// 0x7100764bc0
bool Unk_764bc0(void* a0, u32 a1) {
    Unk_764bc0_Self* self = static_cast<Unk_764bc0_Self*>(a0);
    if (a1 <= 5) {
        u32 v0 = Unk_1f0c0d0[static_cast<s32>(a1)];
        u32 r0 = Unk_771ff0(self->field_98);
        Unk_76bc60(static_cast<u16>(r0), static_cast<u8>(Unk_774690(self->field_98)));
        return Unk_76bc80(v0);
    }
    return false;
}

// 0x7100766f50
u32 Unk_766f50(void* a0, void* a1, void* a2, void* a3) {
    Unk_766f50_Self* self = static_cast<Unk_766f50_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_766f50_Arg3* p3_ = static_cast<Unk_766f50_Arg3*>(a3);
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    void* p1 = self->field_98;
    u32 r1 = Unk_774690(p1);
    Unk_76be10(static_cast<u64>(r0), r1);
    u8 r2 = Unk_76beb0();
    u32 v0 = *p1_;
    u32 v1 = r2;
    if (v0 >= v1) {
        return 3;
    }
    u32 v6;
    u32 v7;
    if (p3_ != nullptr) {
        u32 v2 = v0;
        u32 r3;
        for (;;) {
            r3 = Unk_76bed0_call(static_cast<u16>(v2));
            u32 r4 = Unk_76bee0_call(static_cast<u16>(v2));
            if (r4 == 0 && !Unk_766a80(p3_, r3)) {
                break;
            }
            u32 v3 = v2 + 1;
            if (v3 >= v1) {
                return 3;
            }
            v2 = v3;
        }
        bool r5 = Unk_766a80(p3_, r3);
        if (!r5) {
            u32 v4 = p3_->field_104;
            if (v4 <= 0x40) {
                reinterpret_cast<u32*>(p3_)[v4] = r3;
                u32 v5 = p3_->field_104;
                p3_->field_104 = v5 + 1;
                v6 = r3;
                v7 = v2;
            } else {
                v6 = r3;
                v7 = v2;
            }
        } else {
            v6 = r3;
            v7 = v2;
        }
    } else {
        u32 v8 = v0;
        for (;;) {
            u32 r6 = Unk_76bed0_call(static_cast<u16>(v8));
            u32 r7 = Unk_76bee0_call(static_cast<u16>(v8));
            if (r7 == 0) {
                v6 = r6;
                v7 = v8;
                break;
            }
            u32 v9 = v8 + 1;
            if (v9 >= v1) {
                return 3;
            }
            v8 = v9;
        }
    }
    *p2_ = v6;
    *p1_ = v7 + 1;
    return Unk_766090(self, v6);
}
