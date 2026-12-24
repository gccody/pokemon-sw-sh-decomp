// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { struct Result; }
namespace nn { namespace err { struct ErrorResultVariant; } }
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
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_1655080;
struct Unk_245b6a8 : nn::pia::common::StepSequenceJob {
    ~Unk_245b6a8();
    Unk_245b6a8();
    u64 field_58;
    Unk_1655080* field_60;
    u32 field_68;
    u8 _6c[0x2];
    u16 field_6e;
    Unk_1655080* field_70;
    Unk_1655080* field_78;
    bool field_80;
    u8 _81[0x2];
    bool field_83;
    u8 field_84;
    u8 _85[0x7];
    u32 field_8c;
    Unk_1655080* field_90;
    u64 field_98;
    u8 field_a0[0x10];
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_245b6a8, field_c0, 0xc0);
struct nn::err::ErrorResultVariant {
    ErrorResultVariant();
    void operator=(const nn::Result&);
};
struct Unk_169df40_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_169df40_Local38, field_0, 0x0);
struct Unk_1655080 {
    Unk_1655080();
};
struct nn::pia::transport::StationLocation {
    StationLocation();
};
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x15];
    u16 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_a8, 0xa8);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;

// 0x710169df40
Unk_245b6a8::Unk_245b6a8() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    field_68 = 0;
    field_80 = false;
    field_84 = 3;
    field_98 = 0;
    new (reinterpret_cast<nn::err::ErrorResultVariant*>(field_a0)) nn::err::ErrorResultVariant();
    Unk_169df40_Local38 l0;
    l0.field_0 = 0;
    *reinterpret_cast<nn::err::ErrorResultVariant*>(field_a0) = *reinterpret_cast<nn::Result*>(&l0);
    Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(field_c0);
    field_b0 = 0;
    field_b8 = 0;
    new (p0) Unk_1655080();
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(this) + 0x81) = 0;
    field_83 = false;
    field_8c = 0;
    void* r0 = operator new(0x30, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_1655080();
    }
    field_60 = static_cast<Unk_1655080*>(r0);
    u16 v0 = Unk_27fb2d8->field_a8;
    field_6e = v0;
    nn::pia::transport::StationLocation* r1 = Unk_NewArray<nn::pia::transport::StationLocation, 0x80>(static_cast<pead::Heap*>(Unk_1652bd0()), v0);
    field_70 = reinterpret_cast<Unk_1655080*>(r1);
    u16 v3 = field_6e;
    void* r2 = operator new(static_cast<u64>(v3), static_cast<pead::Heap*>(Unk_1652bd0()));
    if (static_cast<u64>(v3) != 0 && r2 != nullptr) {
        u64 v4 = 0;
        do {
            *reinterpret_cast<bool*>(static_cast<u8*>(r2) + v4) = false;
            v4 = v4 + 1;
        } while (static_cast<u64>(v3) != v4);
    }
    u16 v5 = field_6e;
    field_78 = static_cast<Unk_1655080*>(r2);
    void* r3 = operator new(static_cast<u64>(v5), static_cast<pead::Heap*>(Unk_1652bd0()));
    if (static_cast<u64>(v5) != 0 && r3 != nullptr) {
        u64 v6 = 0;
        do {
            *reinterpret_cast<bool*>(static_cast<u8*>(r3) + v6) = false;
            v6 = v6 + 1;
        } while (static_cast<u64>(v5) != v6);
    }
    u16 v7 = field_6e;
    field_90 = static_cast<Unk_1655080*>(r3);
    if (static_cast<u64>(v7) == 0) {
        return;
    }
    u64 v8 = 0;
    do {
        *reinterpret_cast<bool*>(static_cast<u8*>(r3) + v8) = false;
        v8 = v8 + 1;
    } while (static_cast<u64>(v7) != v8);
}
