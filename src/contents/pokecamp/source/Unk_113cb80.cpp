// Scope: common
// Unk_241b428 (src/contents/pokecamp/source/Unk_113cb80.h): its constructor,
// destructor and type. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113cb80.h"

// What +0x180 and +0x190 start as.
extern const Unk_1f2da68_Data Unk_1f2da68;
extern const Unk_1f2da68_Data Unk_1f2da88;
struct Unk_1160370_Self;
// The callable of the vector at +0x210, as src/unsorted/Unk_1398430.cpp has it.
class Unk_1398430_Callable {
public:
    Unk_1398430_Callable(Unk_1398430_Callable&& other) noexcept;
    ~Unk_1398430_Callable();

    u64 field_0[4];
    alignas(16) u8 field_20[0x60];
};
extern template void Unk_241b428_Vector<Unk_1398430_Callable>::reserve(size_t);
// Makes the object (src/contents/pokecamp/source/Unk_1160370.cpp)
// and keeps it.
Unk_239a418_Ref<Unk_239a418> Unk_1160370(Unk_1160370_Self* self);

// 0x710115ff00
Unk_241b428::Unk_241b428()
    : Unk_27d8f98(5),
      field_80(),
      field_180(Unk_1f2da68),
      field_190(Unk_1f2da88),
      field_1a0(Unk_2771620_Allocator<Unk_11600b0>(field_8)),
      field_1d0(),
      field_1d8(0),
      field_1d9(0),
      field_1da(0),
      field_1e0(Unk_2771620_Allocator<Unk_1160210>(field_8)),
      field_210(Unk_2771620_Allocator<Unk_241c218_Callable>(field_8)) {
    field_1a0.reserve(32);
    field_1e0.reserve(32);
    reinterpret_cast<Unk_241b428_Vector<Unk_1398430_Callable>&>(field_210).reserve(8);
    Unk_1160370(reinterpret_cast<Unk_1160370_Self*>(this));
}

// 0x710113cb80
Unk_241b428::~Unk_241b428() {}

// 0x7101161a30
// 0x7101161ac0
// 0x7101161b30
const Unk_239a418_Type* Unk_241b428::vf_type() {
    return Unk_GetType();
}
