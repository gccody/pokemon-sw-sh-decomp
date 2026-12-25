// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1672890;
struct Unk_1749d80;
namespace nn { namespace pia { namespace session { struct JoinSessionSetting; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::session::JoinSessionSetting {
    void vf8();
};
struct Unk_1664360_Return {
    Unk_1664360_Return() {}
    Unk_1664360_Return(const Unk_1664360_Return&);
};
struct Unk_166e1f0_Return;
struct Unk_24582a8 {
    ~Unk_24582a8();
    Unk_166e1f0_Return vf2();
};
struct Unk_166e1f0_Return {
    Unk_166e1f0_Return() {}
    Unk_166e1f0_Return(const Unk_166e1f0_Return&);
};
struct Unk_1678250_Self {
    u64 _0[0x3c];
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1678250_Self, field_1e0, 0x1e0);
struct nn::pia::transport::StationLocation {
    void operator=(const nn::pia::transport::StationLocation&);
};
struct Unk_16786f0_Self {
    u64 _0[0x3c];
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16786f0_Self, field_1e0, 0x1e0);
struct Unk_1678cc0_Return {
    Unk_1678cc0_Return() {}
    Unk_1678cc0_Return(const Unk_1678cc0_Return&);
};
struct Unk_1679120_Return {
    Unk_1679120_Return() {}
    Unk_1679120_Return(const Unk_1679120_Return&);
};
namespace nn { namespace pia { namespace lan {
struct LanSessionInfoPrivate {
    Unk_1678cc0_Return vf14(u8*, u32*, u32);
    Unk_1679120_Return vf15(const u8*, u32);
};
} } }
void Unk_1672890_call(const Unk_1672890*, u32);
void Unk_16728a0(void*);
Unk_1664360_Return Unk_1664290(void*, void*, u32, void*);
void Unk_1749d80_get(const Unk_1749d80*);

// 0x710165c5f0
void Unk_165c5f0(void* a0) {
    operator delete(a0);
}

// 0x7101662330
void Unk_1662330(void* a0, u32 a1) {
    void** self = static_cast<void**>(a0);
    Unk_1672890_call(static_cast<const Unk_1672890*>(*self), a1);
}

// 0x7101662340
void Unk_1662340(void* a0) {
    void** self = static_cast<void**>(a0);
    Unk_16728a0(*self);
}

// 0x7101662750
void Unk_1662750(void* a0) {
    static_cast<nn::pia::session::JoinSessionSetting*>(a0)->nn::pia::session::JoinSessionSetting::vf8();
}

// 0x7101664360
Unk_1664360_Return Unk_1664360(void* a0, void* a1, u32 a2, void* a3) {
    return Unk_1664290(a0, a1, a2, a3);
}

// 0x71016676b0
void Unk_16676b0(void* a0) {
    operator delete(a0);
}

// 0x710166e010
void Unk_166e010(u64 a0) {
    reinterpret_cast<Unk_24582a8*>(a0 - 0x18)->~Unk_24582a8();
}

// 0x710166e1f0
Unk_166e1f0_Return Unk_166e1f0(u64 a0) {
    return reinterpret_cast<Unk_24582a8*>(a0 - 0x18)->Unk_24582a8::vf2();
}

// 0x710166ebb0
u32 Unk_166ebb0() {
    return 0x10;
}

// 0x710166ebd0
bool Unk_166ebd0() {
    return true;
}

// 0x710166ebf0
bool Unk_166ebf0() {
    return true;
}

// 0x7101678250
void Unk_1678250(void* a0) {
    Unk_1678250_Self* self = static_cast<Unk_1678250_Self*>(a0);
    Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(self->field_1e0));
}

// 0x71016786f0
void Unk_16786f0(void* a0, void* a1) {
    Unk_16786f0_Self* self = static_cast<Unk_16786f0_Self*>(a0);
    *reinterpret_cast<nn::pia::transport::StationLocation*>(self->field_1e0) = *static_cast<nn::pia::transport::StationLocation*>(a1);
}

// 0x7101678cc0
Unk_1678cc0_Return Unk_1678cc0(u64 a0, void* a1, void* a2, u32 a3) {
    return reinterpret_cast<nn::pia::lan::LanSessionInfoPrivate*>(a0 - 8)->vf14(static_cast<u8*>(a1), static_cast<u32*>(a2), a3);
}

// 0x7101679120
Unk_1679120_Return Unk_1679120(u64 a0, void* a1, u32 a2) {
    return reinterpret_cast<nn::pia::lan::LanSessionInfoPrivate*>(a0 - 8)->vf15(static_cast<const u8*>(a1), a2);
}

// 0x710167ace0
u32 Unk_167ace0() {
    return 0x23a;
}
