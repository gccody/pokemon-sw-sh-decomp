// Scope: common
//
// The answer to a text of nothing but zeros (0x7100e78350), one of the callbacks that
// Unk_e79810.cpp and Unk_e7a030.cpp hand on: a message in its place. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char* condition,
                            const char* function,
                            const char* file,
                            int line) noexcept;
}
}  // namespace diag
}  // namespace nn

// A buffer for a text.
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 length);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

struct Unk_67bde0;
u32 Unk_67bde0_call(Unk_67bde0* self, u64 value, u32 size);
u32 Unk_67bfc0(void* text);
void Unk_67d450(Unk_239a418* archive, u64* id, Unk_239a418* buffer);

struct Unk_e78350_Data {
    u8 _0[8];
    Unk_239a418* field_8;
    Unk_239a418_Allocator* field_10;
    u8 _18[8];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e78350_Data, field_20, 0x20);

namespace {

// How many zeros a text has.
inline u32 Zeros(const u16* text) {
    u32 n = 0;
    for (; *text != 0; ++text)
        if (*text == u'0')
            ++n;
    return n;
}

}  // namespace

// 0x7100e78350
bool Unk_e78350(void* to, void* size, void* text, u64 data) {
    const Unk_e78350_Data* self = reinterpret_cast<const Unk_e78350_Data*>(data);
    if (self == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    u64& length = *static_cast<u64*>(size);
    length = 0;
    u64 id = 0;
    const u16* from = *static_cast<const u16**>(text);
    if (Zeros(from) != Unk_67bfc0(const_cast<u16*>(from)))
        return false;
    id = self->field_20;
    Unk_239a418_Ref<Unk_23a0e68> buffer = Unk_NewRef<Unk_23a0e68>(self->field_10, 0x40u);
    Unk_67d450(self->field_8, &id, reinterpret_cast<Unk_239a418*>(buffer.m_ptr));
    length = Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(buffer.m_ptr), reinterpret_cast<u64>(to),
                             500);
    return true;
}
