// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

template <typename T>
inline bool Unk_IsPast(const T* clock, const u64& time) {
    return time < clock->field_30;
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_16d61a0_Local30;
struct Unk_16d61a0_Self_58;
struct Unk_16d61a0_Local30 {
    Unk_16d61a0_Local30() {}
    Unk_16d61a0_Local30(const Unk_16d61a0_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16d61a0_Local30, field_0, 0x0);
struct Unk_16d61a0_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16d61a0_Self_58, field_28, 0x28);
