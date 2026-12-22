// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7cb2c0;
struct Unk_7fc430_Party;
struct Unk_812bf0;
struct Unk_828df0;
struct Unk_82a9b0;
struct Unk_82aa80;
struct Unk_853c40_Local48 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x5];
};
PKMN_OFFSET_ASSERT(Unk_853c40_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_853c40_Local48, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_853c40_Local48, field_2, 0x2);
struct Unk_853c40_Local50 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_853c40_Local50, field_0, 0x0);
void* Unk_82ac20(const Unk_23acc98*, u8);
u32 Unk_7cb2c0_call(const Unk_7cb2c0*, u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
bool Unk_7ef2b0_call(void*);
void Unk_83d020(void*, void*, void*);
void* Unk_828df0_getField1420(const Unk_828df0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_812c50_add(Unk_812bf0*, u8);

// 0x7100853c40
void Unk_853c40(void* a0, void* a1, u8 a2) {
    void* r0 = Unk_82ac20(static_cast<const Unk_23acc98*>(a0), a2);
    if (r0 == nullptr) {
        return;
    }
    u32 r1 = Unk_7cb2c0_call(
        static_cast<const Unk_7cb2c0*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
        a2);
    if (r1 == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        void* r2 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r0), static_cast<u8>(v0));
        if (r2 != nullptr && !Unk_7ef2b0_call(r2)) {
            Unk_853c40_Local48 l0;
            l0.field_0 = a2;
            l0.field_1 = v0;
            l0.field_2 = v0;
            Unk_853c40_Local50 l1;
            Unk_83d020(Unk_828df0_getField1420(static_cast<const Unk_828df0*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            Unk_812c50_add(static_cast<Unk_812bf0*>(a1), l1.field_0);
        }
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (r1 != v0);
}
