// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

namespace nn {
namespace pia {
struct Unk_1653bb0_flags;
}
}  // namespace nn

class Unk_23a2c98 {
public:
    virtual ~Unk_23a2c98();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const nn::pia::Unk_1653bb0_flags&) const;
    virtual void vf5();
};

// 0x710165c5e0
void Unk_23a2c98::vf4(const nn::pia::Unk_1653bb0_flags&) const {}
