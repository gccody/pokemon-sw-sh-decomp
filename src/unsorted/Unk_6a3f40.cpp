// Scope: common
#include <types.h>
#include <new>
namespace nn {
namespace nex {
struct ProtocolCallContext;
}
}  // namespace nn
namespace nn {
namespace nex {
struct RefCountedObject;
}
}  // namespace nn
struct nn::nex::ProtocolCallContext {
    ProtocolCallContext(nn::nex::RefCountedObject*);
    u64 _0[0x11];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_88, 0x88);
struct Unk_6a3f40_Local28 {
    Unk_6a3f40_Local28() {}
    Unk_6a3f40_Local28(const Unk_6a3f40_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_6a3f40_Local28, field_0, 0x0);
void* Unk_15b9340(u64);
Unk_6a3f40_Local28 Unk_15bead0(u32);

// 0x71006a3f40
nn::nex::ProtocolCallContext* Unk_6a3f40(bool a0, u32 a1) {
    void* m = Unk_15b9340(0xc0);
    nn::nex::ProtocolCallContext* r =
        m != nullptr ? new (m) nn::nex::ProtocolCallContext(nullptr) : nullptr;
    if (r != nullptr && a0) {
        r->field_88 = Unk_15bead0(a1).field_0;
    }
    return r;
}
