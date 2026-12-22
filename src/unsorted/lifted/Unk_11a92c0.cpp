// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_1f2da68_Data {
    u64 field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a92c0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a92c0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a92c0_Return, field_8, 0x8);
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
extern Unk_1f2da68_Data Unk_1f2da78;

// 0x71011a92c0
Unk_11a92c0_Return Unk_11a92c0(void* a0) {
    void* r0 = Unk_11a6560(static_cast<Unk_241b640*>(a0));
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 l0;
    l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(r0));
    u64 v0 = *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
    u64 v1 = *(v0 != 0x959257bd5c174632 ? reinterpret_cast<u64*>(Unk_1f2da68.field_8)
                                        : reinterpret_cast<u64*>(Unk_1f2da78.field_8));
    u64 v2 = (v0 != 0x959257bd5c174632 ? &Unk_1f2da68 : &Unk_1f2da78)->field_0;
    return {v2, v1};
}
