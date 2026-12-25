// Scope: common
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, int);
}  // namespace detail
}  // namespace diag
}  // namespace nn
void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
extern const Unk_5cfad0_Literal Unk_2419118[];
// The entry list an owner holds.
inline Unk_2419ad0* Unk_Find2419ad0(Unk_27771c8* owner) {
    return Unk_59bee0<Unk_2419ad0>(owner, {});
}
struct Unk_241b640;
Unk_239a418_Ref<Unk_1139f10_Self> Unk_11632b0(Unk_241b640*);

// 0x71011a5370
void Unk_11a5370(void* a0) {
    Unk_2419ad0* found =
        Unk_Find2419ad0(Unk_1139900_Owner(Unk_11632b0(static_cast<Unk_241b640*>(a0)).m_ptr));
    if (found == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    const Unk_1132310_Key key = Unk_1139900_Key(Unk_1306f20(Unk_2419118[0]));
    Unk_1131f60(found, key, 0.0f);
}
