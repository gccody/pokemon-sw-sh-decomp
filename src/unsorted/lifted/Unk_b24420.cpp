// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_1386a80_Data;
struct Unk_23f43c8;
struct Unk_ab97c0;
struct Unk_ac1b10_Table;
struct Unk_b24420_Local5f88 {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
    u8 _14[0x834];
    u64 field_848;
};
PKMN_OFFSET_ASSERT(Unk_b24420_Local5f88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5f88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5f88, field_848, 0x848);
struct Unk_b24420_Return {
    bool field_0;
    u8 _1[0x3];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_b24420_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b24420_Return, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_b24420_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b24420_Return, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b24420_Return, field_10, 0x10);
struct Unk_b24420_Local5738 {
    u8 field_0;
    u8 _1[0xb];
    u8 field_c[0x4];
    u32 field_10;
    u8 _14[0xc];
    u64 field_20;
    u8 field_28[0x10];
    u8 field_38[0x10];
    u64 field_48;
    u8 field_50[0x2b2c];
    u8 field_2b7c[0x1c];
    u8 field_2b98[0x28];
    u64 field_2bc0;
    u8 field_2bc8[0x2b30];
};
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_2b7c, 0x2b7c);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_2b98, 0x2b98);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_2bc0, 0x2bc0);
PKMN_OFFSET_ASSERT(Unk_b24420_Local5738, field_2bc8, 0x2bc8);
void* Unk_afc380(Unk_23f43c8*);
extern "C" void* memset(void*, int, unsigned long);
void Unk_1386a80(Unk_1386a80_Data*);
Unk_b24420_Local5f88 Unk_ab97d0_get(const Unk_ab97c0*);
void* Unk_abaeb0(void*);
u32 Unk_ac1ce0(const Unk_ac1b10_Table*, u32);
u32 Unk_ac1b10(const Unk_ac1b10_Table*, u32);
u32 Unk_ac1c60(const Unk_ac1b10_Table*, u32);
u32 Unk_ac0c60(u32);

// 0x7100b24420
Unk_b24420_Return Unk_b24420(void* a0) {
    Unk_b24420_Return result;
    void* r0 = Unk_afc380(static_cast<Unk_23f43c8*>(a0));
    if (r0 != nullptr) {
        Unk_b24420_Local5738 l0;
        *reinterpret_cast<u16*>(&l0) = 0;
        memset(l0.field_c, 0, 0x10);
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
        void* p0 = l0.field_50;
        memset(l0.field_38, 0, 0x10);
        memset(l0.field_28, 0, 0x10);
        l0.field_20 = 0;
        l0.field_48 = 0x100000001;
        memset(l0.field_2b7c, 0, 0x18);
        memset(l0.field_2b98, 0, 0x28);
        memset(p0, 0, 0x2b2a);
        void* p1 = l0.field_2bc8;
        l0.field_2bc0 = 0x100000001;
        memset(p1, 0, 0x2b29);
        Unk_1386a80(reinterpret_cast<Unk_1386a80_Data*>(&l0));
        Unk_b24420_Local5f88 l1 = Unk_ab97d0_get(static_cast<const Unk_ab97c0*>(r0));
        if (l1.field_0 != 0 && l1.field_848 == 0x644) {
            void* r1 = Unk_abaeb0(r0);
            if (r1 != nullptr) {
                Unk_b24420_Local5738* p2 = l1.field_10 == 0
                                               ? &l0
                                               : reinterpret_cast<Unk_b24420_Local5738*>(
                                                     reinterpret_cast<u8*>(&l0) + 0x2b78);
                u32 r2 = Unk_ac1ce0(static_cast<const Unk_ac1b10_Table*>(r1), p2->field_0);
                u32 v0 = Unk_ac1b10(static_cast<const Unk_ac1b10_Table*>(r1), p2->field_0) + 1;
                u32 r3 = Unk_ac1c60(static_cast<const Unk_ac1b10_Table*>(r1), p2->field_0);
                u32 r4 = Unk_ac0c60(p2->field_10);
                result.field_4 = r2;
                result.field_8 = v0;
                result.field_c = r3;
                result.field_10 = r4;
                result.field_0 = true;
                return result;
            }
        }
    }
    result.field_0 = false;
    return result;
}
