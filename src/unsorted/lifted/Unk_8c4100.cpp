// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7efe00;
struct Unk_8c1f00;
struct Unk_8c1f10;
struct Unk_8c1f30;
struct Unk_8c4100_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_8c4100_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c4100_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8c4100_Arg1, field_10, 0x10);
void* Unk_8c20a0(void*, u32);
u8 Unk_8c2270(void*, u32);
void* Unk_7c58c0(void*, u8);
void* Unk_8c1f00_getField58(const Unk_8c1f00*);
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
u32 Unk_7efef0(void*, u8);
bool Unk_7f0500(const Unk_7ee6b0*, u32);
u16 Unk_7f0160(const Unk_7ee6b0*, u32);
bool Unk_7dfdd0_call(void*, u64, u32);
void Unk_8c1f30_getField60(const Unk_8c1f30*);
void* Unk_8c1f10_getField68(const Unk_8c1f10*);
bool Unk_780ec0(u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
s32 Unk_8a8770(void*, u8, u8, u32, bool);

// 0x71008c4100
u64 Unk_8c4100(void* a0, void* a1) {
    Unk_8c4100_Arg1* p1_ = static_cast<Unk_8c4100_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    u32 v1 = p1_->field_8;
    void* r0 = Unk_8c20a0(a0, v0);
    void* r1 = Unk_8c20a0(a0, v1);
    u64 v5;
    if (r0 != nullptr && r1 != nullptr) {
        u32 v2 = p1_->field_10;
        u8 r2 = Unk_8c2270(a0, v0);
        void* r3 = Unk_7c58c0(Unk_8c1f00_getField58(static_cast<const Unk_8c1f00*>(a0)), r2);
        u8 r4 = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(r0));
        u32 v3 = r4;
        if (static_cast<bool>(r4)) {
            u32 v4 = 0;
            do {
                u32 r5 = Unk_7efef0(r0, static_cast<u8>(v4));
                bool r6 = Unk_7f0500(static_cast<const Unk_7ee6b0*>(r0), r5);
                if (r6 && static_cast<bool>(Unk_7f0160(static_cast<const Unk_7ee6b0*>(r0), r5)) &&
                    !Unk_7dfdd0_call(r3, reinterpret_cast<u64>(r0), r5)) {
                    Unk_8c1f30_getField60(static_cast<const Unk_8c1f30*>(a0));
                    void* r7 = Unk_8c1f10_getField68(static_cast<const Unk_8c1f10*>(a0));
                    if (r7 != nullptr && Unk_780ec0(r5)) {
                        u8 r8 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
                        s32 r9 = Unk_8a8770(
                            r7, r8, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1)), r5,
                            false);
                        if (r9 != 0xe && r9 > static_cast<s32>(v2)) {
                            v5 = 1;
                            break;
                        }
                    }
                }
                u32 v6 = v4 + 1;
                v5 = 0;
                v4 = v6;
            } while (v4 < v3);
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    return v5;
}
