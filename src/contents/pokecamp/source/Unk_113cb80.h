#pragma once
// The base of the camp's object Unk_2419c38 (src/contents/pokecamp/source/
// Unk_113c690.h), from its destructor (0x710113cb80): Unk_27d8f98 (src/
// unsorted/Unk_1163f80_Bases.h) with references, vectors, a callable and
// three locks. Placeholder names: rename once the classes are known.
#include <types.h>

#include <vector>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_1163f80_Bases.h"
#include "unsorted/Unk_2771620.h"

// 32 references (+0x80), whose destructor is out of line (0x710113cdd0).
struct Unk_241b428_Refs {
    Unk_239a418_Ref<Unk_239a418> field_0[32];
};
PKMN_SIZE_ASSERT(Unk_241b428_Refs, 0x100);

// Four floats, copied as two words.
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};

// What the vectors at +0x1a0 and +0x1e0 hold, known by size only.
struct alignas(8) Unk_11600b0 {
    u8 _0[0x10];
};
struct alignas(8) Unk_1160210 {
    u8 _0[0x8];
};

template <class T>
using Unk_241b428_Vector = std::vector<T, Unk_2771620_Allocator<T>>;

// Vtable 0x710241b438 (20 slots, the last pure), with its +0x48 and +0x50
// vtables. Its D0 (0x7101161a20) traps; its type slot and their thunks are
// 0x7101161a30-0x7101161b30.
// claims Unk_241b428
class Unk_241b428 : public Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }

    Unk_241b428();
    ~Unk_241b428() override;
    const Unk_239a418_Type* vf_type() override;
    // 0x7101160470
    void vf15(const Unk_23c1b18_Context& context) override;
    // 0x7101160cd0
    void vf16(const Unk_23c1b18_Arg13* arg) override;
    virtual void vf19() = 0;

    Unk_241b428_Refs field_80;
    Unk_1f2da68_Data field_180;
    Unk_1f2da68_Data field_190;
    Unk_241b428_Vector<Unk_11600b0> field_1a0;
    Unk_239a418_Ref<Unk_239a418> field_1d0;
    u8 field_1d8;
    u8 field_1d9;
    u8 field_1da;
    Unk_241b428_Vector<Unk_1160210> field_1e0;
    Unk_241b428_Vector<Unk_241c218_Callable> field_210;
    Unk_241c218_Callable field_240;
    Unk_2778770 field_2c0;
    Unk_2778770 field_2d8;
    Unk_2778770 field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_241b428, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241b428, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_241b428, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_241b428, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_241b428, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_241b428, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_241b428, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_241b428, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_241b428, field_2f0, 0x2f0);
