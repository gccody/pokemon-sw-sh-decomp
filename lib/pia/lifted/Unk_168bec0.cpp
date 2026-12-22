// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c9d0;
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace lan { struct LanProtocol; } } }
namespace nn { namespace pia { namespace session { struct MeshLayerController; } } }
struct Unk_168c040_Return;
struct nn::pia::session::MeshLayerController {
    Unk_168c040_Return vf4(void*);
};
struct Unk_168c040_Return {
    Unk_168c040_Return() {}
    Unk_168c040_Return(const Unk_168c040_Return&);
};
struct Unk_16a56b0_Self;
struct Unk_16afcc0_Return;
struct Unk_2460778 {
    Unk_16afcc0_Return vf7(u64);
};
struct Unk_16afcc0_Return {
    Unk_16afcc0_Return() {}
    Unk_16afcc0_Return(const Unk_16afcc0_Return&);
};
struct Unk_2460d78 {
    Unk_2460d78();
};
struct nn::pia::lan::LanProtocol {
    void vf8();
};
struct nn::pia::Unk_165fb30 {
    void operator=(const nn::pia::Unk_165fb30&);
};
struct Unk_16b8760_Self {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16b8760_Self, field_90, 0x90);
bool Unk_165c9d0_get(const Unk_165c9d0*);

// 0x710168bec0
void Unk_168bec0() {
    __builtin_trap();
}

// 0x710168c040
Unk_168c040_Return Unk_168c040(void* a0, void* a1) {
    return static_cast<nn::pia::session::MeshLayerController*>(a0)->nn::pia::session::MeshLayerController::vf4(a1);
}

// 0x710168c8f0
void Unk_168c8f0(void* a0) {
    operator delete(a0);
}

// 0x71016a56b0
void Unk_16a56b0(void* a0) {
    Unk_16a56b0_Self* self = static_cast<Unk_16a56b0_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc4) = 0;
}

// 0x71016afcc0
Unk_16afcc0_Return Unk_16afcc0(void* a0, u64 a1) {
    return static_cast<Unk_2460778*>(a0)->Unk_2460778::vf7(a1);
}

// 0x71016b0f00
void Unk_16b0f00(void* a0) {
    new (a0) Unk_2460d78();
}

// 0x71016b17a0
void Unk_16b17a0(void* a0) {
    static_cast<nn::pia::lan::LanProtocol*>(a0)->nn::pia::lan::LanProtocol::vf8();
}

// 0x71016b8760
void Unk_16b8760(void* a0, void* a1) {
    Unk_16b8760_Self* self = static_cast<Unk_16b8760_Self*>(a0);
    *reinterpret_cast<nn::pia::Unk_165fb30*>(self->field_90) = *static_cast<nn::pia::Unk_165fb30*>(a1);
}

// 0x71016c1140
bool Unk_16c1140(void*, u64 a1, u32 a2) {
    if (a2 >= 4) {
        return Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(static_cast<u8*>(reinterpret_cast<void*>(a1)) + static_cast<u64>(a2 - 4)));
    }
    return false;
}
