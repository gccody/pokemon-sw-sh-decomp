// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_112dd40.h"

struct Unk_11061d0;
struct Unk_112dd40;
struct Unk_7c19a0_Table;
struct Unk_117a380_Local78 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_117a380_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117a380_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117a380_Local78, field_10, 0x10);
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    Unk_1106320_Node Unk_1106320(u64) const;
    u64 Unk_11065b0(s32) const;
    u64 _0[0x2];
};
struct Unk_117a380_Self {
    u64 _0[0x2e];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_117a380_Self, field_170, 0x170);
struct Unk_117b390_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_117b390_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117b390_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117b390_Local48, field_10, 0x10);
struct Unk_117b390_Self {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_117b390_Self, field_80, 0x80);
u64 Unk_1106280(const Unk_1106320_Node&);
u16 Unk_7c19a0(Unk_7c19a0_Table*, u64);
u64 Unk_1106cd0(const Unk_1106320_Node&, const u64&);
void Unk_11061d0_set(Unk_11061d0*);
extern void* Unk_24ba5e8;
Unk_1106320_Node Unk_117bb80(void*, u32);

// 0x710117a380
Unk_1106320_Node Unk_117a380(void* a0, u32 a1) {
    Unk_117a380_Self* self = static_cast<Unk_117a380_Self*>(a0);
    Unk_1106320_Node result;
    Unk_1106320_Node l1 = reinterpret_cast<Unk_1106320_Node*>(self->field_170)
                              ->Unk_11063e0(Unk_112dd40("kinomiDataTable"));
    if (Unk_1106280(l1) != 0) {
        u64 v0 = 0;
        for (;;) {
            Unk_1106320_Node l2 = (&l1)->Unk_1106320(v0);
            void* p0 = Unk_24ba5e8;
            if (Unk_7c19a0(static_cast<Unk_7c19a0_Table*>(p0),
                           Unk_1106cd0((&l2)->Unk_11063e0(Unk_112dd40("item_name_hash")), 0)) ==
                a1) {
                break;
            }
            u64 v1 = v0 + 1;
            if (Unk_1106280(l1) <= v1) {
                Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(&result));
                return result;
            }
            v0 = v1;
        }
        new (&result) Unk_1106320_Node((&l1)->Unk_1106320(v0 & 0xffffffff));
        return result;
    }
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(&result));
    return result;
}

// 0x710117b390
s32 Unk_117b390(void* a0, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_117b390_Self* self = static_cast<Unk_117b390_Self*>(a0);
    return Unk_117bb80(object.m_ptr, self->field_80)
        .Unk_11063e0(Unk_112dd40("rare_grade"))
        .Unk_11065b0(0);
}
