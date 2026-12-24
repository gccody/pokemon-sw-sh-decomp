// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
namespace pead { struct Heap; }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
namespace pead { struct Heap; }
void* operator new(decltype(sizeof(0)), pead::Heap* heap);
// n of T, whose size is Size, in memory from the heap (null: there wasn't any)
template <typename T, u32 Size, typename N>
inline T* Unk_NewArray(pead::Heap* heap, N n) {
    Unk_Stride<Size>* p = static_cast<Unk_Stride<Size>*>(operator new(sizeof(Unk_Stride<Size>) * n, heap));
    if (p == nullptr) {
        return nullptr;
    }
    for (u32 i = 0; i < n; ++i) {
        new (&p[i]) T();
    }
    return reinterpret_cast<T*>(p);
}
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_245c228_Base : nn::pia::common::StepSequenceJob {
    ~Unk_245c228_Base();
    Unk_245c228_Base();
    u64 field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_245c228_Base, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245c228_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245c228_Base, field_68, 0x68);
struct Unk_245c228 : Unk_245c228_Base {
    ~Unk_245c228();
    Unk_245c228();
    u32 field_70;
    u8 _74[0x4];
    bool* field_78;
    u8 field_80[0x20];
    u16 field_a0;
    u8 _a2[0x6];
    bool* field_a8;
    bool* field_b0;
    bool* field_b8;
    bool* field_c0;
    u32 field_c8;
    bool field_cc;
    u8 _cd[0x3];
    u32 field_d0;
    bool field_d4;
    u8 _d5[0x1];
    u16 field_d6;
    bool* field_d8;
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    bool field_f4;
    u8 _f5[0x3];
    u32 field_f8;
    u8 field_fc;
    u8 _fd[0x3];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245c228, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_245c228, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_245c228, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_245c228, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_245c228, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245c228, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245c228, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_245c228, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_245c228, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_245c228, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_245c228, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_245c228, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_245c228, field_d6, 0xd6);
PKMN_OFFSET_ASSERT(Unk_245c228, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_245c228, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_245c228, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_245c228, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_245c228, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_245c228, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_245c228, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_245c228, field_100, 0x100);
struct Unk_1655080 {
    Unk_1655080();
    void Unk_1655110();
};
struct nn::pia::transport::StationLocation {
    StationLocation();
};
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x15];
    u16 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_a8, 0xa8);
extern "C" void* memset(void*, int, unsigned long);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
inline Unk_245c228_Base::Unk_245c228_Base() : nn::pia::common::StepSequenceJob() {
    field_68 = 0;
}

// 0x71016b8830
Unk_245c228::Unk_245c228() : Unk_245c228_Base() {
    field_60 = 0xea6000009c40;
    field_70 = 0x2710;
    field_e0 = 0;
    field_58 = 0;
    new (reinterpret_cast<Unk_1655080*>(field_100)) Unk_1655080();
    memset(field_80, 0xff, 0x20);
    field_e8 = 0;
    field_f0 = 0;
    field_f4 = false;
    field_c8 = 0;
    field_cc = false;
    field_d0 = 0;
    field_d4 = false;
    u16 v0 = Unk_27fb2d8->field_a8;
    field_a0 = v0;
    field_d6 = 0;
    Unk_1655080* r0 = Unk_NewArray<Unk_1655080, 0x30>(static_cast<pead::Heap*>(Unk_1652bd0()), v0);
    u16 v3 = field_a0;
    field_78 = reinterpret_cast<bool*>(r0);
    nn::pia::transport::StationLocation* r1 = Unk_NewArray<nn::pia::transport::StationLocation, 0x80>(static_cast<pead::Heap*>(Unk_1652bd0()), v3);
    field_a8 = reinterpret_cast<bool*>(r1);
    u16 v6 = field_a0;
    void* r2 = operator new(static_cast<u64>(v6), static_cast<pead::Heap*>(Unk_1652bd0()));
    if (static_cast<u64>(v6) != 0 && r2 != nullptr) {
        u64 v7 = 0;
        do {
            *reinterpret_cast<bool*>(static_cast<u8*>(r2) + v7) = false;
            v7 = v7 + 1;
        } while (static_cast<u64>(v6) != v7);
    }
    u16 v8 = field_a0;
    field_b0 = static_cast<bool*>(r2);
    nn::pia::transport::StationLocation* r3 = Unk_NewArray<nn::pia::transport::StationLocation, 0x80>(static_cast<pead::Heap*>(Unk_1652bd0()), v8);
    field_b8 = reinterpret_cast<bool*>(r3);
    u16 v11 = field_a0;
    void* r4 = operator new(static_cast<u64>(v11), static_cast<pead::Heap*>(Unk_1652bd0()));
    if (static_cast<u64>(v11) != 0 && r4 != nullptr) {
        u64 v12 = 0;
        do {
            *reinterpret_cast<bool*>(static_cast<u8*>(r4) + v12) = false;
            v12 = v12 + 1;
        } while (static_cast<u64>(v11) != v12);
    }
    u16 v13 = field_a0;
    field_c0 = static_cast<bool*>(r4);
    void* r5 = operator new(static_cast<u64>(v13), static_cast<pead::Heap*>(Unk_1652bd0()));
    if (static_cast<u64>(v13) != 0 && r5 != nullptr) {
        u64 v14 = 0;
        do {
            *reinterpret_cast<bool*>(static_cast<u8*>(r5) + v14) = false;
            v14 = v14 + 1;
        } while (static_cast<u64>(v13) != v14);
    }
    field_d8 = static_cast<bool*>(r5);
    if (field_a0 != 0) {
        *static_cast<bool*>(r5) = false;
        if (field_a0 >= 2) {
            u64 v15 = 1;
            do {
                reinterpret_cast<u8*>(field_d8)[v15] = 0;
                v15 = v15 + 1;
            } while (v15 < static_cast<u64>(field_a0));
        }
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(this) + 0xf5) = 0;
    field_f8 = 0;
    field_fc = 1;
    reinterpret_cast<Unk_1655080*>(field_100)->Unk_1655110();
}
