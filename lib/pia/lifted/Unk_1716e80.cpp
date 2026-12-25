// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17166d0_arg0;
namespace pead { struct CriticalSection; }
namespace pead { struct ExpHeap; }
namespace pead { struct Unk_1716c20_block; }
struct Unk_1716e80_Self_30 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1716e80_Self_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1716e80_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1716e80_Self_30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1716e80_Self_30, field_18, 0x18);
struct pead::ExpHeap {
    void Unk_1716c20(pead::Unk_1716c20_block*);
    u64 _0[0x6];
    Unk_1716e80_Self_30* field_30;
    u64 field_38;
    u8 _40[0x48];
    u32 field_88;
    u8 _8c[0x4];
    u8 field_90[0x40];
    u8 field_d0;
    u8 _d1[0x7];
    u8 field_d8[0x18];
    u8 field_f0[0x18];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_30, 0x30);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_38, 0x38);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_88, 0x88);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_90, 0x90);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(pead::ExpHeap, field_108, 0x108);
struct pead::CriticalSection {
    void Unk_17215f0();
    void Unk_1721600();
};
void Unk_1719700(void*, void*, void*);
void Unk_17166d0(Unk_17166d0_arg0*);

// 0x7101716e80
void Unk_1716e80(void* a0) {
    pead::CriticalSection* p0 = reinterpret_cast<pead::CriticalSection*>(static_cast<pead::ExpHeap*>(a0)->field_90);
    pead::CriticalSection* p1;
    if (!(static_cast<pead::ExpHeap*>(a0)->field_d0 & 1)) {
        p1 = nullptr;
    } else {
        p0->Unk_17215f0();
        p1 = p0;
    }
    Unk_1719700(a0, nullptr, nullptr);
    Unk_17166d0(reinterpret_cast<Unk_17166d0_arg0*>(static_cast<pead::ExpHeap*>(a0)->field_f0));
    Unk_17166d0(reinterpret_cast<Unk_17166d0_arg0*>(static_cast<pead::ExpHeap*>(a0)->field_d8));
    pead::CriticalSection* p2;
    if (static_cast<pead::ExpHeap*>(a0)->field_d0 & 1) {
        p0->Unk_17215f0();
        p2 = p0;
    } else {
        p2 = nullptr;
    }
    Unk_1716e80_Self_30* p3;
    if (static_cast<pead::ExpHeap*>(a0)->field_88 == 1) {
        p3 = reinterpret_cast<Unk_1716e80_Self_30*>(static_cast<pead::ExpHeap*>(a0)->field_108);
    } else {
        Unk_1716e80_Self_30* p4 = static_cast<pead::ExpHeap*>(a0)->field_30;
        p3 = p4;
    }
    p3->field_0 = 0;
    p3->field_8 = 0;
    p3->field_10 = 0;
    p3->field_18 = 0;
    const u64& size = static_cast<pead::ExpHeap*>(a0)->field_38;
    p3->field_18 = size - 0x128;
    static_cast<pead::ExpHeap*>(a0)->Unk_1716c20(reinterpret_cast<pead::Unk_1716c20_block*>(p3));
    if (p2 != nullptr) {
        p2->Unk_1721600();
    }
    if (p1 == nullptr) {
        return;
    }
    p1->Unk_1721600();
}
