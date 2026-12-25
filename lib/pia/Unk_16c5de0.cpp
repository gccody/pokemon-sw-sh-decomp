// Scope: common
// nn::pia::nex: what a NEX session needs is made when Pia starts: its settings, its jobs, NEX's
// session, addresses and call context. Placeholder names; the jobs and settings only by size.
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_1716330.h>

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

struct Unk_165af60;
void Unk_165af60_set(Unk_165af60* self);  // a constructor
struct Unk_16c5de0_98 {
    Unk_16c5de0_98() { Unk_165af60_set(reinterpret_cast<Unk_165af60*>(this)); }
    u8 _0[0x10];
};

struct Unk_245d1b8 {
    Unk_245d1b8();
    u8 _0[0x260];
};
struct Unk_245cfa8 {
    Unk_245cfa8();
    u8 _0[0x18d8];
};
struct Unk_245e358 {
    Unk_245e358();
    u8 _0[0x120];
};
struct Unk_245d158 {
    Unk_245d158();
    u8 _0[0x78];
};
struct Unk_245d248 {
    Unk_245d248();
    u8 _0[0x60];
};
struct Unk_245cf48 {
    Unk_245cf48();
    u8 _0[0x70];
};

namespace nn {
namespace nex {
class RefCountedObject;
class MatchmakeSession {
public:
    MatchmakeSession();
    u8 _0[0x150];
};
class StationURL {
public:
    StationURL();
    u8 _0[0x70];
};
class ProtocolCallContext {
public:
    explicit ProtocolCallContext(RefCountedObject* owner);
    u8 _0[0xc0];
};
}  // namespace nex
namespace pia {
namespace transport {
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();
    StationLocation& operator=(const StationLocation& other);
    u8 _8[0x78];
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

// The participants' list and the settings, plain memory.
struct Unk_16c5de0_78 {
    u8 _0[0x30];
};
struct Unk_16c5de0_60 {
    u8 _0[0x1d8];
};

template <class T>
inline T* Unk_New() {
    return new (Unk_1652bd0()) T();
}

struct Unk_16c5de0_Self {
    u8 _0[0x60];
    Unk_16c5de0_60* field_60;
    void* field_68;
    nn::nex::MatchmakeSession* field_70;
    Unk_16c5de0_78* field_78;
    void* field_80;
    Unk_245cfa8* field_88;
    Unk_245d1b8* field_90;
    Unk_16c5de0_98* field_98;
    u8 _a0[0x28];
    Unk_245e358* field_c8;
    u8 _d0[0x98];
    Unk_245d158* field_168;
    nn::nex::StationURL* field_170;
    nn::nex::StationURL* field_178;
    nn::nex::ProtocolCallContext* field_180;
    u8 _188[8];
    nn::pia::transport::StationLocation field_190;
    u8 _210[8];
    Unk_245d248* field_218;
    Unk_245cf48* field_220;
    void* field_228;
};
PKMN_OFFSET_ASSERT(Unk_16c5de0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16c5de0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16c5de0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_16c5de0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_16c5de0_Self, field_228, 0x228);

// 0x71016c5de0
nn::pia::Unk_165e060 Unk_16c5de0(void* a0) {
    auto* self = static_cast<Unk_16c5de0_Self*>(a0);
    self->field_98 = Unk_New<Unk_16c5de0_98>();
    self->field_78 = static_cast<Unk_16c5de0_78*>(Unk_NewCleared(sizeof(Unk_16c5de0_78), 8));
    self->field_80 = nullptr;
    self->field_60 = static_cast<Unk_16c5de0_60*>(Unk_NewCleared(sizeof(Unk_16c5de0_60), 8));
    self->field_68 = nullptr;
    self->field_90 = Unk_New<Unk_245d1b8>();
    self->field_88 = Unk_New<Unk_245cfa8>();
    self->field_c8 = Unk_New<Unk_245e358>();
    self->field_168 = Unk_New<Unk_245d158>();
    self->field_218 = Unk_New<Unk_245d248>();
    self->field_220 = Unk_New<Unk_245cf48>();
    self->field_70 = Unk_New<nn::nex::MatchmakeSession>();
    self->field_170 = Unk_New<nn::nex::StationURL>();
    self->field_178 = Unk_New<nn::nex::StationURL>();
    self->field_180 = new (Unk_1652bd0()) nn::nex::ProtocolCallContext(nullptr);
    self->field_190 = nn::pia::transport::StationLocation();
    self->field_228 = nullptr;
    return nn::pia::Unk_165e060Value<0>();
}
