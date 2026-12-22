// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { template <typename> struct qVector; } }
struct Unk_1579530_Local58_0;
struct Unk_1579530_Local58_0;
struct Unk_157aa40_Local48 {
    u64* field_0;
    u64* field_8;
    u64* field_10;
};
PKMN_OFFSET_ASSERT(Unk_157aa40_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_157aa40_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_157aa40_Local48, field_10, 0x10);
struct Unk_157aa40_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157aa40_Self, field_28, 0x28);
struct Unk_157ad40_Local48 {
    u64* field_0;
    u64* field_8;
    u64* field_10;
};
PKMN_OFFSET_ASSERT(Unk_157ad40_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_157ad40_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_157ad40_Local48, field_10, 0x10);
struct Unk_157ad40_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157ad40_Self, field_8, 0x8);
void Unk_15b9390(u64);
u64* Unk_15b9340(u64);
bool Unk_157aad0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const nn::nex::qVector<u64>&, const bool&, void*);

// 0x710157aa40
bool Unk_157aa40(void* a0, void* a1, void* a2) {
    Unk_157aa40_Self* self = static_cast<Unk_157aa40_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    u64* r0 = Unk_15b9340(8);
    *r0 = *p2_;
    Unk_157aa40_Local48 l0;
    l0.field_0 = r0;
    l0.field_8 = r0 + 1;
    void* p0 = self->field_28;
    l0.field_10 = r0 + 1;
    u8 l1;
    l1 = 1;
    bool r1 = Unk_157aad0(static_cast<nn::nex::ClientProtocol*>(p0), static_cast<nn::nex::ProtocolCallContext*>(a1), *reinterpret_cast<nn::nex::qVector<u64>*>(&l0), *reinterpret_cast<bool*>(&l1), nullptr);
    u64* p1 = l0.field_0;
    if (p1 != nullptr) {
        l0.field_8 = p1;
        Unk_15b9390(reinterpret_cast<u64>(p1));
        return r1;
    }
    return r1;
}

// 0x710157ad40
bool Unk_157ad40(void* a0, void* a1, void* a2) {
    Unk_157ad40_Self* self = static_cast<Unk_157ad40_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    u64* r0 = Unk_15b9340(8);
    *r0 = *p2_;
    Unk_157ad40_Local48 l0;
    l0.field_0 = r0;
    l0.field_8 = r0 + 1;
    void* p0 = self->field_8;
    l0.field_10 = r0 + 1;
    u8 l1;
    l1 = 1;
    bool r1 = Unk_157aad0(static_cast<nn::nex::ClientProtocol*>(p0), static_cast<nn::nex::ProtocolCallContext*>(a1), *reinterpret_cast<nn::nex::qVector<u64>*>(&l0), *reinterpret_cast<bool*>(&l1), nullptr);
    if (r0 != nullptr) {
        l0.field_8 = r0;
        Unk_15b9390(reinterpret_cast<u64>(r0));
        return r1;
    }
    return r1;
}
