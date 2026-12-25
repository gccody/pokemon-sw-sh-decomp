// Scope: common
// The start of a step that looks an object up among the camp's (1202cc0): what's found is
// kept at +0xa8, and there must be one. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_23d4470.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template Unk_239a418_Ref<Unk_27e9f48> Unk_Lock<Unk_27e9f48>(Unk_239a418_Handle*);

// The callable's four functions.
bool Unk_1205490(void* a0, void* a1) __attribute__((visibility("hidden")));
void Unk_1205500_update() __attribute__((visibility("hidden")));
struct Unk_1205510;
struct Unk_1205510_arg1;
void Unk_1205510_set(const Unk_1205510* a0, Unk_1205510_arg1* a1)
    __attribute__((visibility("hidden")));
struct Unk_1205520;
struct Unk_1205520_arg1;
void Unk_1205520_set(const Unk_1205520* a0, Unk_1205520_arg1* a1)
    __attribute__((visibility("hidden")));

struct Unk_1202cc0_Self {
    u8 _0[0xa8];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1202cc0_Self, field_a8, 0xa8);

// Made where it's passed.
inline Unk_23d4470_Callable Unk_1202cc0_Callable(Unk_1202cc0_Self* self) {
    Unk_23d4470_Callable callable;
    *reinterpret_cast<Unk_1202cc0_Self**>(callable.field_20) = self;
    callable.field_0 = reinterpret_cast<u64>(&Unk_1205490);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1205500_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_1205510_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_1205520_set);
    return callable;
}

Unk_239a418_Ref<Unk_239a418> Unk_115b4a0(Unk_27e9f48* self, Unk_23d4470_Callable callable);
void Unk_11bf860(void* self);
extern void* Unk_27ea710;

// 0x7101202cc0
void Unk_1202cc0(void* a0) {
    Unk_1202cc0_Self* self = static_cast<Unk_1202cc0_Self*>(a0);
    Unk_11bf860(self);
    Unk_115b4a0(Unk_LockHandle<Unk_27e9f48>(static_cast<Unk_239a418_Handle*>(Unk_27ea710)).m_ptr,
                Unk_1202cc0_Callable(self));
    if (self->field_a8 == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
}
