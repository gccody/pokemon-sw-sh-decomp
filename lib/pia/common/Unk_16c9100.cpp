// Scope: common
#include <types.h>

namespace nn {
namespace pia {
class Unk_1652c70 {
public:
    ~Unk_1652c70();

    u8 _0[0x20];
};
}  // namespace pia
}  // namespace nn

struct Unk_245c828 {
    virtual ~Unk_245c828();
    virtual void vf2();

    u64 field_8;
    nn::pia::Unk_1652c70 field_10[4];
};
PKMN_OFFSET_ASSERT(Unk_245c828, field_10, 0x10);

// 0x71016c9100 (D2), 0x71016ca730 (D0)
Unk_245c828::~Unk_245c828() {}
