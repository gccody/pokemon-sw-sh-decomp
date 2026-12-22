// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a9230_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a9230_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a9230_Return, field_8, 0x8);
void* Unk_11a6560(Unk_241b640*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_59b250(Unk_59b250_Model*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011a9230
Unk_11a9230_Return Unk_11a9230(void* a0) {
    void* r0 = Unk_11a6560(static_cast<Unk_241b640*>(a0));
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 l0;
    l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(r0));
    u64 v0 = *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
    u64 v1 = Unk_1f2da68.field_0;
    u64 v2 = Unk_1f2da68.field_8;
    u64 v3 = v0 == 0x959257bd5c174632 ? v2 : 0;
    return {v0 == 0x959257bd5c174632 ? v1 : 0x312e475f9ca30067, v3};
}
