// Scope: common
// The constructor of the camp's object Unk_2419c38 (vtable 0x7102419c48), its members spelled out
// (src/contents/pokecamp/source/Unk_113c3d0.h has those its destructor needs). All of them share
// one Unk_2419fb8, a lock: the first makes it, and a weak reference finds it. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>
#include <new>

#include <types.h>

#include "contents/pokecamp/source/Unk_113cb80.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

// Its members with constructors of their own: src/contents/pokecamp/source/Unk_116bb90.cpp,
// src/contents/pokecamp/source/Unk_1170060.cpp, src/unsorted/Unk_116ef10.cpp.
class Unk_241bff0 {
public:
    Unk_241bff0();
    virtual ~Unk_241bff0();

    u64 field_8[13];
};
PKMN_SIZE_ASSERT(Unk_241bff0, 0x70);
class Unk_2419f98 {
public:
    Unk_2419f98();
    virtual ~Unk_2419f98();

    alignas(16) u64 field_10[12];
};
PKMN_SIZE_ASSERT(Unk_2419f98, 0x70);
class Unk_2419f78 {
public:
    Unk_2419f78();
    virtual ~Unk_2419f78();

    u64 field_8[17];
};
PKMN_SIZE_ASSERT(Unk_2419f78, 0x90);

// The lock (src/contents/pokecamp/source/Unk_113d1e0.cpp), and what makes one.
class Unk_2419fb8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    ~Unk_2419fb8() override;

    u64 field_60[3];
};
PKMN_SIZE_ASSERT(Unk_2419fb8, 0x78);
extern template Unk_2419fb8* Unk_New::Create<Unk_2419fb8>(Unk_239a418_Allocator*);

// The one there is.
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea0f0;

struct Unk_1133c90_Rotation {
    f32 x, y, z, w;
};
struct Unk_1133c90_Vector {
    u64 field_0 = 0;
    u64 field_8 = 0;
};
struct Unk_1133c90_Entry {
    bool field_0;
    u64 field_8;
};

struct alignas(8) Unk_1133f40 {
    u8 _0[0x8];
};
extern template void Unk_241b428_Vector<Unk_1133f40>::reserve(size_t);

class Unk_2419c38 : public Unk_241b428 {
public:
    Unk_2419c38();
    ~Unk_2419c38() override;
    void vf19() override;

    u32 field_308 = 0;
    bool field_30c = false;
    bool field_30d = false;
    alignas(16) Unk_1133c90_Rotation field_310 = Unk_ConstantAs<Unk_1133c90_Rotation>(Unk_1f07bd0);
    Unk_1133c90_Rotation field_320 = Unk_ConstantAs<Unk_1133c90_Rotation>(Unk_1f07bd0);
    f32 field_330 = 0.0f;
    f32 field_334 = 0.0f;
    u32 field_338 = 0;
    Unk_2419c38* field_340 = nullptr;
    bool field_348 = false;
    u64 field_350 = 0;
    u64 field_358 = 0;
    void* field_360 = nullptr;
    u32 field_368 = 0;
    Unk_241bff0 field_370;
    Unk_2419f98 field_3e0;
    Unk_2419f78 field_450;
    void* field_4e0 = nullptr;
    u64 field_4e8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_4f0;
    Unk_239a418_Ref<Unk_239a418> field_4f8;
    u32 field_500 = 0;
    u32 field_504 = 0;
    u32 field_508 = 0;
    Unk_1133c90_Entry field_510[32];
    Unk_239a418_Ref<Unk_239a418> field_710;
    void* field_718 = nullptr;
    void* field_720 = nullptr;
    Unk_241b428_Vector<Unk_1133f40> field_728;
    alignas(16) Unk_1133c90_Vector field_760;
    Unk_1133c90_Vector field_770;
    bool field_780 = false;
    u32 field_784 = 0;
    Unk_241c218_Callable field_790;
    f32 field_810 = 0.0f;
    void* field_818 = nullptr;
    s32 field_820 = 0x55;
    void* field_828 = nullptr;
    s32 field_830 = 0x15;
    Unk_239a418_Ref<Unk_239a418> field_838;
    bool field_840 = false;
    bool field_841 = false;
    f32 field_844 = 30.0f;
    u32 field_848 = 0;
    u32 field_84c = 0;
    bool field_850 = false;
    bool field_851 = false;
    alignas(16) Unk_1133c90_Rotation field_860 = {};
    u32 field_870 = 0;
    alignas(16) Unk_1133c90_Rotation field_880 = {};
    f32 field_890 = 1.0f;
    bool field_894 = false;
    u8 field_895 = 0;
    u32 field_898 = 4;
    bool field_89c = false;
    bool field_89d = false;
    Unk_239a418_Ref2<Unk_2419fb8> field_8a0;
};
PKMN_OFFSET_ASSERT(Unk_2419c38, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_2419c38, field_8a0, 0x8a0);
PKMN_SIZE_ASSERT(Unk_2419c38, 0x8b0);

// 0x7101133c90 (Shield 0x7101133cc0)
Unk_2419c38::Unk_2419c38() : field_510(), field_728(Unk_2771620_Allocator<Unk_1133f40>(field_8)) {
    field_728.reserve(8);
    Unk_239a418_Ref<Unk_2419fb8> lock = Unk_LockIf<Unk_2419fb8>(Unk_27ea0f0.m_ptr);
    if (lock.m_ptr == nullptr) {
        lock = Unk_NewRef<Unk_2419fb8>(field_8);
        Unk_27ea0f0 = lock.m_ptr->vf2();
    }
    Unk_239a418_Ref2<Unk_2419fb8>(lock).Swap(field_8a0);
}
