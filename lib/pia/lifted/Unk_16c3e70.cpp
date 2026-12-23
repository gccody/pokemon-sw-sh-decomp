// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/SafeStringBase.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace pead { template <typename> struct SafeStringBase; }
struct Unk_16c3e70_Local40__ {
    Unk_16c3e70_Local40__() {}
    Unk_16c3e70_Local40__(const Unk_16c3e70_Local40__&);
    u64 _0[0x1];
};
namespace nn { namespace pia { void Unk_16c4190(); }}
void Unk_1652a90(s32, u32, const pead::SafeStringBase<char>&);
namespace nn { namespace pia { Unk_16c3e70_Local40__ Unk_165dee0(s32); }}
extern u8 Unk_27fb30c __attribute__((visibility("hidden")));

// 0x71016c3e70
nn::pia::Unk_165e060 Unk_16c3e70(u32, u32, u32) {
    nn::pia::Unk_16c4190();
    if (Unk_27fb30c == 1) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    {
        Unk_1652a90(5, 0, pead::SafeStringBase<char>("pia nex heap"));
    }
    Unk_27fb30c = 1;
    {
        Unk_16c3e70_Local40__ l2 = nn::pia::Unk_165dee0(5);
    }
    return nn::pia::Unk_165e060Value<0>();
}
