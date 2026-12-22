// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_8130b0;
struct Unk_813130;
struct Unk_813270;
struct Unk_813330;
struct Unk_82a9e0;
struct Unk_832eb0_Table;
struct Unk_841e10_Arg2_8;
struct Unk_841e10_Arg2 {
    void* field_0;
    Unk_841e10_Arg2_8* field_8;
    void* field_10;
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_841e10_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_841e10_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_841e10_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_841e10_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_841e10_Arg2, field_20, 0x20);
struct Unk_841e10_Arg2_8 {
    u8 _0[0x24];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_841e10_Arg2_8, field_24, 0x24);
u32 Unk_813270_getField4c(const Unk_813270*);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_832f10(const Unk_832eb0_Table*, u8);
void Unk_8130b0_remove(Unk_8130b0*, void*);
void Unk_841f40(void*, void*, void*);
void Unk_841ff0(void*, void*, void*);
bool Unk_813330_check(const Unk_813330*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811190(const Unk_811d90_Self*, u32, u32);

// 0x7100841e10
void Unk_841e10(void* a0, void*, void* a2) {
    Unk_841e10_Arg2* p2_ = static_cast<Unk_841e10_Arg2*>(a2);
    void* p0 = p2_->field_18;
    u32 r0 = Unk_813270_getField4c(static_cast<const Unk_813270*>(p0));
    if (r0 == 0) {
        return;
    }
    void* p1 = p2_->field_18;
    Unk_813130_clearField4e(static_cast<Unk_813130*>(p1));
    void* p2 = p2_->field_18;
    void* r1 = Unk_813140(static_cast<Unk_813130*>(p2));
    void* p3 = r1;
    while (p3 != nullptr) {
        u32 r2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p3));
        void* p4 = p2_->field_10;
        u32 r3 = Unk_832f10(static_cast<const Unk_832eb0_Table*>(p4), static_cast<u8>(r2));
        if (r3 == 0) {
            void* p5 = p2_->field_18;
            Unk_841e10_Arg2_8* p6 = p2_->field_8;
            u32 r4 = Unk_813270_getField4c(static_cast<const Unk_813270*>(p5));
            void* p7 = p2_->field_18;
            u32 v0 = p6->field_24;
            Unk_8130b0_remove(static_cast<Unk_8130b0*>(p7), p3);
            if (r4 < 2 || !(v0 & 8)) {
                void* p8 = p2_->field_10;
                Unk_841f40(a0, p3, p8);
            }
            void* p9 = p2_->field_0;
            Unk_841ff0(a0, p9, p3);
        }
        void* p10 = p2_->field_18;
        void* r5 = Unk_813140(static_cast<Unk_813130*>(p10));
        p3 = r5;
    }
    u64 v1 = p2_->field_20;
    if (v1 == 0) {
        return;
    }
    void* p11 = p2_->field_18;
    bool r6 = Unk_813330_check(static_cast<const Unk_813330*>(p11));
    if (!r6) {
        return;
    }
    void* r7 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    void* p12 = p2_->field_0;
    u32 r8 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p12));
    Unk_811190(static_cast<const Unk_811d90_Self*>(r7), r8, 3);
}
