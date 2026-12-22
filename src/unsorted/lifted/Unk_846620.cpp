// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23addd8;
struct Unk_7c2d80_Main;
struct Unk_7cb850;
struct Unk_7ee6b0;
struct Unk_828700;
struct Unk_82a9b0;
struct Unk_82aa80;
struct Unk_846a60_Arg;
struct Unk_846620_Arg3 {
    void* field_0;
    u8 field_8;
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_846620_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_846620_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_846620_Arg3, field_9, 0x9);
struct Unk_846620_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_846620_Local48, field_0, 0x0);
u32 Unk_7cab80(const Unk_7c2d80_Main*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_846a60(Unk_23addd8*, Unk_23acc98_Result&, const Unk_846a60_Arg&);
void* Unk_828700_getField5c0(const Unk_828700*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u8 Unk_7cb490(u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7cb850_getField174(const Unk_7cb850*);

// 0x7100846620
void Unk_846620(void* a0, void* a1, void* a2, void* a3) {
    u8* p1_ = static_cast<u8*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    Unk_846620_Arg3* p3_ = static_cast<Unk_846620_Arg3*>(a3);
    Unk_846620_Local48 l1;
    void* l0;
    u8 v0;
    u8 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u8 v5;
    u32 v6;
label0:;
    v0 = p3_->field_9;
    v1 = p3_->field_8;
    if (Unk_7cab80(static_cast<const Unk_7c2d80_Main*>(
            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)))) != 0) {
    label1:;
        v2 = 1;
        v3 = 1;
    } else {
    label2:;
        if (v0 != 0) {
        label3:;
            v4 = 1;
        } else {
        label4:;
            l0 = p3_->field_0;
            Unk_846a60(
                static_cast<Unk_23addd8*>(Unk_828700_getField5c0(static_cast<const Unk_828700*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                *reinterpret_cast<Unk_846a60_Arg*>(&l0));
            v5 = l1.field_0;
            v4 = v5;
        }
    label5:;
        v6 = Unk_7cb490(
            static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p3_->field_0))));
        if (v6 == Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(
                      Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))))) {
        label6:;
            v2 = v4;
            v3 = v4 == 0 ? v1 : 1;
        } else {
        label7:;
            v2 = v4;
            v3 = 1;
        }
    }
label8:;
    *p1_ = v2;
    *p2_ = v3;
}
