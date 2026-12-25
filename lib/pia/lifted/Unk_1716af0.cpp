// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace pead { struct CriticalSection; }
namespace pead { struct ExpHeap; }
namespace pead { struct Unk_1716c20_block; }
struct Unk_1716af0_Self_30;
struct Unk_245e958 {
    Unk_245e958(void*, void*, u64, u64, u32, bool);
    u64 _0[0x6];
    Unk_1716af0_Self_30* field_30;
    u64 field_38;
    u8 _40[0x48];
    u32 field_88;
    u8 _8c[0x4];
    u8 field_90[0x40];
    u8 field_d0;
    u8 _d1[0x3];
    u32 field_d4;
    void* field_d8;
    void* field_e0;
    u64 field_e8;
    void* field_f0;
    void* field_f8;
    u64 field_100;
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245e958, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_245e958, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245e958, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_245e958, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245e958, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_245e958, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_245e958, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245e958, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_245e958, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_245e958, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_245e958, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_245e958, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_245e958, field_108, 0x108);
struct Unk_1716af0_Self_30 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1716af0_Self_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1716af0_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1716af0_Self_30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1716af0_Self_30, field_18, 0x18);
struct pead::CriticalSection {
    void Unk_17215f0();
    void Unk_1721600();
};
struct pead::ExpHeap {
    void Unk_1716c20(pead::Unk_1716c20_block*);
};
struct Unk_245e6f8 {
    virtual ~Unk_245e6f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    Unk_245e6f8() {}
};

// 0x7101716af0
Unk_245e958* Unk_1716af0(void* a0, u64 a1, void* a2, bool a3) {
    u64 v0 = a1 & -8;
    if (v0 < 0x129) {
        return nullptr;
    }
    new (a0) Unk_245e958(a2, nullptr, reinterpret_cast<u64>(a0), v0, 1, (a3 & 1) != 0);
    static_cast<Unk_245e958*>(a0)->field_d4 = 0;
    new (a0) Unk_245e6f8;
    static_cast<Unk_245e958*>(a0)->field_d8 = &static_cast<Unk_245e958*>(a0)->field_d8;
    static_cast<Unk_245e958*>(a0)->field_e0 = &static_cast<Unk_245e958*>(a0)->field_d8;
    static_cast<Unk_245e958*>(a0)->field_100 = 0xffffffff00000000;
    static_cast<Unk_245e958*>(a0)->field_e8 = 0xffffffff00000000;
    static_cast<Unk_245e958*>(a0)->field_f8 = &static_cast<Unk_245e958*>(a0)->field_f0;
    static_cast<Unk_245e958*>(a0)->field_f0 = &static_cast<Unk_245e958*>(a0)->field_f0;
    pead::CriticalSection* p0;
    if (!(static_cast<Unk_245e958*>(a0)->field_d0 & 1)) {
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_245e958*>(a0)) + 0xec) = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_245e958*>(a0)) + 0x104) = 0;
        p0 = nullptr;
    } else {
        reinterpret_cast<pead::CriticalSection*>(static_cast<Unk_245e958*>(a0)->field_90)->Unk_17215f0();
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_245e958*>(a0)) + 0xec) = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_245e958*>(a0)) + 0x104) = 0;
        reinterpret_cast<pead::CriticalSection*>(static_cast<Unk_245e958*>(a0)->field_90)->Unk_1721600();
        if (!(static_cast<Unk_245e958*>(a0)->field_d0 & 1)) {
            p0 = nullptr;
        } else {
            reinterpret_cast<pead::CriticalSection*>(static_cast<Unk_245e958*>(a0)->field_90)->Unk_17215f0();
            p0 = reinterpret_cast<pead::CriticalSection*>(static_cast<Unk_245e958*>(a0)->field_90);
        }
    }
    Unk_1716af0_Self_30* p2;
    if (static_cast<Unk_245e958*>(a0)->field_88 != 1) {
        Unk_1716af0_Self_30* p1 = static_cast<Unk_245e958*>(a0)->field_30;
        p2 = p1;
    } else {
        p2 = reinterpret_cast<Unk_1716af0_Self_30*>(static_cast<Unk_245e958*>(a0)->field_108);
    }
    p2->field_0 = 0;
    p2->field_8 = 0;
    p2->field_10 = 0;
    p2->field_18 = 0;
    const u64& size = static_cast<Unk_245e958*>(a0)->field_38;
    p2->field_18 = size - 0x128;
    static_cast<pead::ExpHeap*>(a0)->Unk_1716c20(reinterpret_cast<pead::Unk_1716c20_block*>(p2));
    if (p0 != nullptr) {
        p0->Unk_1721600();
        return static_cast<Unk_245e958*>(a0);
    }
    return static_cast<Unk_245e958*>(a0);
}
