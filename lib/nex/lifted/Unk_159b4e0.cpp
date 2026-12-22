// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15a1f30;
struct Unk_15a3220;
struct Unk_15a3380;
struct Unk_15a3640;
struct Unk_15a6e50;
struct Unk_15a7420;
struct Unk_15a8550;
struct Unk_15a8b70;
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct String; } }
struct Unk_159b4e0_Return {
    Unk_159b4e0_Return() {}
    Unk_159b4e0_Return(const Unk_159b4e0_Return&);
};
struct Unk_159b4e0_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_159b4e0_Self, field_8, 0x8);
struct Unk_159d3a0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159d3a0_Self, field_140, 0x140);
struct Unk_159d5a0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159d5a0_Self, field_140, 0x140);
struct Unk_159d7a0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159d7a0_Self, field_140, 0x140);
struct Unk_159e850_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159e850_Self, field_140, 0x140);
struct Unk_159eea0_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159eea0_Self, field_140, 0x140);
struct Unk_159f550_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159f550_Self, field_140, 0x140);
struct Unk_159f750_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159f750_Self, field_140, 0x140);
struct Unk_159f950_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159f950_Self, field_140, 0x140);
struct Unk_159fe10_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159fe10_Self, field_140, 0x140);
struct Unk_15a1080_Self {
    u64 _0[0x28];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a1080_Self, field_140, 0x140);
Unk_159b4e0_Return Unk_163e130(void*);
void Unk_15b6e10(void*);
void Unk_159d3b0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15a1f30&, void*);
void Unk_159d5b0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15a3220&, void*);
void Unk_159d7b0(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15a3640&, void*);
void Unk_159e860(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15a8b70&);
void Unk_159eeb0(void*, void*, void*, void*);
void Unk_159f560(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15a3380&, void*);
void Unk_159f760(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15a6e50&, void*);
void Unk_159f960(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15a7420&, void*, const nn::nex::String&);
void Unk_159fe20(void*, void*, void*, void*);
void Unk_15a1090(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_15a8550&, void*);
void Unk_15ce0f0(u64, u32);

// 0x710159b4e0
Unk_159b4e0_Return Unk_159b4e0(void* a0) {
    Unk_159b4e0_Self* self = static_cast<Unk_159b4e0_Self*>(a0);
    return Unk_163e130(self->field_8);
}

// 0x710159c8f0
void Unk_159c8f0(void* a0) {
    Unk_15b6e10(a0);
}

// 0x710159d3a0
void Unk_159d3a0(void* a0, void* a1, void* a2, void* a3) {
    Unk_159d3a0_Self* self = static_cast<Unk_159d3a0_Self*>(a0);
    Unk_159d3b0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15a1f30*>(a2), a3);
}

// 0x710159d5a0
void Unk_159d5a0(void* a0, void* a1, void* a2, void* a3) {
    Unk_159d5a0_Self* self = static_cast<Unk_159d5a0_Self*>(a0);
    Unk_159d5b0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15a3220*>(a2), a3);
}

// 0x710159d7a0
void Unk_159d7a0(void* a0, void* a1, void* a2, void* a3) {
    Unk_159d7a0_Self* self = static_cast<Unk_159d7a0_Self*>(a0);
    Unk_159d7b0(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15a3640*>(a2), a3);
}

// 0x710159e850
void Unk_159e850(void* a0, void* a1, void* a2) {
    Unk_159e850_Self* self = static_cast<Unk_159e850_Self*>(a0);
    Unk_159e860(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15a8b70*>(a2));
}

// 0x710159eea0
void Unk_159eea0(void* a0, void* a1, void* a2, void* a3) {
    Unk_159eea0_Self* self = static_cast<Unk_159eea0_Self*>(a0);
    Unk_159eeb0(self->field_140, a1, a2, a3);
}

// 0x710159f550
void Unk_159f550(void* a0, void* a1, void* a2, void* a3) {
    Unk_159f550_Self* self = static_cast<Unk_159f550_Self*>(a0);
    Unk_159f560(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15a3380*>(a2), a3);
}

// 0x710159f750
void Unk_159f750(void* a0, void* a1, void* a2, void* a3) {
    Unk_159f750_Self* self = static_cast<Unk_159f750_Self*>(a0);
    Unk_159f760(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15a6e50*>(a2), a3);
}

// 0x710159f950
void Unk_159f950(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_159f950_Self* self = static_cast<Unk_159f950_Self*>(a0);
    Unk_159f960(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15a7420*>(a2), a3, *static_cast<nn::nex::String*>(a4));
}

// 0x710159fe10
void Unk_159fe10(void* a0, void* a1, void* a2, u64 a3) {
    Unk_159fe10_Self* self = static_cast<Unk_159fe10_Self*>(a0);
    Unk_159fe20(self->field_140, a1, a2, reinterpret_cast<void*>(a3));
}

// 0x71015a1080
void Unk_15a1080(void* a0, void* a1, void* a2, void* a3) {
    Unk_15a1080_Self* self = static_cast<Unk_15a1080_Self*>(a0);
    Unk_15a1090(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_140), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_15a8550*>(a2), a3);
}

// 0x71015a91f0
void Unk_15a91f0(u64 a0) {
    Unk_15ce0f0(a0, 5);
}

// 0x71015a98d0
void Unk_15a98d0(void* a0) {
    Unk_15b6e10(a0);
}
