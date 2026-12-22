// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15aefd0;
struct Unk_15af2e0;
struct Unk_15af9d0;
struct Unk_15b04b0;
struct Unk_15b05c0;
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { template <typename> struct qVector; } }
struct Unk_15ae580_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ae580_Self, field_20, 0x20);
struct Unk_15ae590_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ae590_Self, field_20, 0x20);
struct Unk_15ae790_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ae790_Self, field_20, 0x20);
struct Unk_15ae980_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ae980_Self, field_20, 0x20);
struct Unk_15aebd0_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15aebd0_Self, field_20, 0x20);
struct Unk_15aedd0_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15aedd0_Self, field_20, 0x20);
void Unk_162f760(nn::nex::ClientProtocol*, void*);
void Unk_15ae5a0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15af9d0&, void*);
void Unk_15ae7a0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15af2e0&);
void Unk_15ae990(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const nn::nex::qVector<Unk_15b05c0>&, void*, void*);
void Unk_15aebe0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15b04b0&, void*);
void Unk_15aede0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15aefd0&, void*);

// 0x71015ae580
void Unk_15ae580(void* a0, void* a1) {
    Unk_15ae580_Self* self = static_cast<Unk_15ae580_Self*>(a0);
    Unk_162f760(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), a1);
}

// 0x71015ae590
void Unk_15ae590(void* a0, void* a1, void* a2, void* a3) {
    Unk_15ae590_Self* self = static_cast<Unk_15ae590_Self*>(a0);
    Unk_15ae5a0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15af9d0*>(a2), a3);
}

// 0x71015ae790
void Unk_15ae790(void* a0, void* a1, void* a2) {
    Unk_15ae790_Self* self = static_cast<Unk_15ae790_Self*>(a0);
    Unk_15ae7a0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15af2e0*>(a2));
}

// 0x71015ae980
void Unk_15ae980(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_15ae980_Self* self = static_cast<Unk_15ae980_Self*>(a0);
    Unk_15ae990(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<nn::nex::qVector<Unk_15b05c0>*>(a2), a3, a4);
}

// 0x71015aebd0
void Unk_15aebd0(void* a0, void* a1, void* a2, void* a3) {
    Unk_15aebd0_Self* self = static_cast<Unk_15aebd0_Self*>(a0);
    Unk_15aebe0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15b04b0*>(a2), a3);
}

// 0x71015aedd0
void Unk_15aedd0(void* a0, void* a1, void* a2, void* a3) {
    Unk_15aedd0_Self* self = static_cast<Unk_15aedd0_Self*>(a0);
    Unk_15aede0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15aefd0*>(a2), a3);
}
