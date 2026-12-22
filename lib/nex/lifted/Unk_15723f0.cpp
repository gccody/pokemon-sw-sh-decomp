// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_158aa70;
struct Unk_158ac40;
struct Unk_158c660;
struct Unk_1591910;
namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { template <typename> struct qVector; } }
struct Unk_15723f0_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15723f0_Self, field_28, 0x28);
struct Unk_1572400_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1572400_Self, field_28, 0x28);
struct Unk_15730d0_Return {
    Unk_15730d0_Return() {}
    Unk_15730d0_Return(const Unk_15730d0_Return&);
};
struct Unk_1579230_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1579230_Self, field_8, 0x8);
struct Unk_157ae30_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157ae30_Self, field_28, 0x28);
struct Unk_157cf10_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157cf10_Self, field_28, 0x28);
struct Unk_157d120_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157d120_Self, field_28, 0x28);
struct Unk_157d320_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157d320_Self, field_28, 0x28);
void Unk_1576200(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_158c660&, void*);
void Unk_15724c0(void*, nn::nex::ProtocolCallContext*, const nn::nex::qVector<u64>&, bool, void*);
Unk_15730d0_Return Unk_15730e0(void*, void*, u64, u64, u64);
void Unk_1574230(void*, void*, u64, u64, u64);
void Unk_15744e0(void*, void*, u64, u64, u64);
void Unk_1579030(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_158aa70&, void*, void*);
void Unk_157ae40(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_158ac40&, void*);
void Unk_157cf20(void*, void*, void*);
void Unk_157d130(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const Unk_1591910&, void*);
void Unk_157d330(nn::nex::ClientProtocol*, nn::nex::ProtocolCallContext*, const nn::nex::qVector<Unk_1591910>&, void*, void*);
void Unk_15b6e10(void*);

// 0x71015723f0
void Unk_15723f0(void* a0, void* a1, void* a2, void* a3) {
    Unk_15723f0_Self* self = static_cast<Unk_15723f0_Self*>(a0);
    Unk_1576200(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_158c660*>(a2), a3);
}

// 0x7101572400
void Unk_1572400(void* a0, void* a1, void* a2, void* a3) {
    Unk_1572400_Self* self = static_cast<Unk_1572400_Self*>(a0);
    Unk_1576200(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_158c660*>(a2), a3);
}

// 0x7101572410
void Unk_1572410(u64 a0, void* a1, void* a2, void* a3) {
    Unk_1576200(reinterpret_cast<nn::nex::ClientProtocol*>(a0 - 0x90), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_158c660*>(a2), a3);
}

// 0x71015724b0
void Unk_15724b0(void* a0, void* a1, void* a2, bool a3, void* a4) {
    Unk_15724c0(a0, static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<nn::nex::qVector<u64>*>(a2), (a3 & 1) != 0, a4);
}

// 0x71015730d0
Unk_15730d0_Return Unk_15730d0(void* a0, void* a1, u64 a2, u64 a3, u64 a4) {
    return Unk_15730e0(a0, a1, a2, a3, a4);
}

// 0x7101574220
void Unk_1574220(void* a0, void* a1, u64 a2, u64 a3, u64 a4) {
    Unk_1574230(a0, a1, a2, a3, a4);
}

// 0x71015744c0
void Unk_15744c0(u64 a0, void* a1, u64 a2, u64 a3, u64 a4) {
    Unk_1574230(reinterpret_cast<void*>(a0 - 0xb8), a1, a2, a3, a4);
}

// 0x71015744d0
void Unk_15744d0(void* a0, void* a1, u64 a2, u64 a3, u64 a4) {
    Unk_15744e0(a0, a1, a2, a3, a4);
}

// 0x7101574770
void Unk_1574770(u64 a0, void* a1, u64 a2, u64 a3, u64 a4) {
    Unk_15744e0(reinterpret_cast<void*>(a0 - 0xb8), a1, a2, a3, a4);
}

// 0x7101579230
void Unk_1579230(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_1579230_Self* self = static_cast<Unk_1579230_Self*>(a0);
    Unk_1579030(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_8), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_158aa70*>(a2), a3, a4);
}

// 0x710157ae30
void Unk_157ae30(void* a0, void* a1, void* a2, void* a3) {
    Unk_157ae30_Self* self = static_cast<Unk_157ae30_Self*>(a0);
    Unk_157ae40(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_158ac40*>(a2), a3);
}

// 0x710157cf10
void Unk_157cf10(void* a0, void* a1, void* a2) {
    Unk_157cf10_Self* self = static_cast<Unk_157cf10_Self*>(a0);
    Unk_157cf20(self->field_28, a1, a2);
}

// 0x710157d120
void Unk_157d120(void* a0, void* a1, void* a2, void* a3) {
    Unk_157d120_Self* self = static_cast<Unk_157d120_Self*>(a0);
    Unk_157d130(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<Unk_1591910*>(a2), a3);
}

// 0x710157d320
void Unk_157d320(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_157d320_Self* self = static_cast<Unk_157d320_Self*>(a0);
    Unk_157d330(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_28), static_cast<nn::nex::ProtocolCallContext*>(a1), *static_cast<nn::nex::qVector<Unk_1591910>*>(a2), a3, a4);
}

// 0x7101592070
void Unk_1592070(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101592920
void Unk_1592920(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101592a70
void Unk_1592a70(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101592c70
void Unk_1592c70(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101592d00
void Unk_1592d00(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101592f80
void Unk_1592f80(void* a0) {
    Unk_15b6e10(a0);
}

// 0x71015930f0
void Unk_15930f0(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101593870
void Unk_1593870(void* a0) {
    Unk_15b6e10(a0);
}

// 0x71015946e0
void Unk_15946e0(void* a0) {
    Unk_15b6e10(a0);
}

// 0x71015946f0
void Unk_15946f0() {

}

// 0x7101594700
void Unk_1594700(void* a0) {
    Unk_15b6e10(a0);
}

// 0x71015949b0
void Unk_15949b0(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101595020
void Unk_1595020(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101595430
void Unk_1595430(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101599450
void Unk_1599450() {

}

// 0x7101599460
void Unk_1599460(void* a0) {
    Unk_15b6e10(a0);
}

// 0x71015994d0
void Unk_15994d0() {

}

// 0x71015994e0
void Unk_15994e0(void* a0) {
    Unk_15b6e10(a0);
}
