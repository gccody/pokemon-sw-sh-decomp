// Scope: common
#include <types.h>
namespace nn { namespace pia { namespace local { struct LocalProtocol { bool Unk_1694a60(); }; } } }
struct Unk_16813d0_Self_308 { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual u32 vf12(); };
struct Unk_16813d0_Self { u64 _0[0x61]; Unk_16813d0_Self_308* field_308; };
bool Unk_16936b0(void*);
// 0x71016813d0
u16 Unk_16813d0(void* a0) {
    if (static_cast<nn::pia::local::LocalProtocol*>(a0)->Unk_1694a60() || Unk_16936b0(a0)) return static_cast<Unk_16813d0_Self*>(a0)->field_308->vf12();
    return 0;
}
