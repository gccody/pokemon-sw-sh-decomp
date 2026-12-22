// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct RefCountedObject; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_1633d10_Arg1;
struct nn::nex::ProtocolCallContext {
    void Unk_1633d10(nn::nex::RefCountedObject*);
    u64 _0[0x17];
    Unk_1633d10_Arg1* field_b8;
};
PKMN_OFFSET_ASSERT(nn::nex::ProtocolCallContext, field_b8, 0xb8);
struct Unk_1633d10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1633d10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1633d10_Arg1, field_c, 0xc);

// 0x7101633d10
void nn::nex::ProtocolCallContext::Unk_1633d10(nn::nex::RefCountedObject* a0) {
    Unk_1633d10_Arg1* p1_ = reinterpret_cast<Unk_1633d10_Arg1*>(a0);
    Unk_1633d10_Arg1* p0 = field_b8;
    if (p0 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        field_b8 = nullptr;
    }
    if (p1_ == nullptr) {
        return;
    }
    field_b8 = p1_;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1_->field_8), 1);
}
