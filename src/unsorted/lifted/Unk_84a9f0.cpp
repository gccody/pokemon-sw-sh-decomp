// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_82a9c0;
struct Unk_84a9f0_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2[0x6];
    u32 field_8;
    s8 field_c;
    u8 _d[0x7];
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_84a9f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84a9f0_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_84a9f0_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_84a9f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84a9f0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_84a9f0_Arg1, field_14, 0x14);
void* Unk_82ab10(void*, u8);
bool Unk_803560(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_7ef2b0_call(void*);
bool Unk_7f0c00(const Unk_7ee6b0*, u32, s32);

// 0x710084a9f0
bool Unk_84a9f0(void* a0, void* a1) {
    Unk_84a9f0_Arg1* p1_ = static_cast<Unk_84a9f0_Arg1*>(a1);
    if (p1_->field_14 != 0) {
        u8 v0 = p1_->field_0;
        if (v0 != 0x1f) {
            if (Unk_82ab10(a0, v0) == nullptr) {
                return false;
            }
            u8 v1 = p1_->field_1;
            if (static_cast<u64>(v1) != 0) {
                u32 v2 = p1_->field_8;
                s8 v3 = p1_->field_c;
                u64 v4 = 0;
                for (;;) {
                    if (Unk_803560(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                                   p1_->field_2[v4])) {
                        void* r0 = Unk_82ab10(a0, p1_->field_2[v4]);
                        bool r1 = Unk_7ef2b0_call(r0);
                        if (!r1 && Unk_7f0c00(static_cast<const Unk_7ee6b0*>(r0), v2, v3)) {
                            break;
                        }
                    }
                    if (v4 + 1 >= v1) {
                        return false;
                    }
                    v4 = v4 + 1;
                }
                return true;
            }
        }
    }
    return false;
}
