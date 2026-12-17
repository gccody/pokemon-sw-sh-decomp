// Scope: common
// Constructors that call their base's and set the vptr: `Unk_D::Unk_D() {}`.
// Placeholder classes, named after their vtables: only what the constructors
// need (a base constructor to call, and a key function elsewhere, so that the
// vtable is another TU's).
#include <types.h>

// RTTI N2nn3pia7session18JoinSessionSettingE (vtable 0x710245f4a8).
namespace nn {
namespace pia {
namespace session {
class JoinSessionSetting {
public:
    JoinSessionSetting();
    virtual ~JoinSessionSetting();
};
}  // namespace session
}  // namespace pia
}  // namespace nn

class Unk_24573a8 : public nn::pia::session::JoinSessionSetting {
public:
    Unk_24573a8();
    ~Unk_24573a8() override;
};

class Unk_24603f8 {
public:
    Unk_24603f8();
    virtual ~Unk_24603f8();
};

class Unk_245b938 : public Unk_24603f8 {
public:
    Unk_245b938();
    ~Unk_245b938() override;
};

class Unk_245fb18 : public Unk_245b938 {
public:
    Unk_245fb18();
    ~Unk_245fb18() override;
};

class Unk_2457418 : public Unk_245fb18 {
public:
    Unk_2457418();
    ~Unk_2457418() override;
};

class Unk_245f5f8 {
public:
    Unk_245f5f8();
    virtual ~Unk_245f5f8();
};

class Unk_2457d08 : public Unk_245f5f8 {
public:
    Unk_2457d08();
    ~Unk_2457d08() override;
};

class Unk_245f368 {
public:
    Unk_245f368();
    virtual ~Unk_245f368();
};

class Unk_2457e38 : public Unk_245f368 {
public:
    Unk_2457e38();
    ~Unk_2457e38() override;
};

class Unk_245f6a8 {
public:
    Unk_245f6a8();
    virtual ~Unk_245f6a8();
};

class Unk_2457fe8 : public Unk_245f6a8 {
public:
    Unk_2457fe8();
    ~Unk_2457fe8() override;
    u8 _8[0x2a0];
    u64 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_2457fe8, field_2a8, 0x2a8);

// RTTI N2nn3pia4mesh25LeaveWithHostMigrationJobE (vtable 0x710245b878).
namespace nn {
namespace pia {
namespace mesh {
class LeaveWithHostMigrationJob {
public:
    LeaveWithHostMigrationJob();
    virtual ~LeaveWithHostMigrationJob();
};
}  // namespace mesh
}  // namespace pia
}  // namespace nn

class Unk_24580c8 : public nn::pia::mesh::LeaveWithHostMigrationJob {
public:
    Unk_24580c8();
    ~Unk_24580c8() override;
};

class Unk_2460028 {
public:
    Unk_2460028();
    virtual ~Unk_2460028();
};

class Unk_2458138 : public Unk_2460028 {
public:
    Unk_2458138();
    ~Unk_2458138() override;
    u8 _8[0x90];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2458138, field_98, 0x98);

// 0x71016626d0
Unk_24573a8::Unk_24573a8() {}

// 0x7101662760
Unk_2457418::Unk_2457418() {}

// 0x710166a5c0
Unk_2457d08::Unk_2457d08() {}

// 0x710166ae70
Unk_2457e38::Unk_2457e38() {}

// 0x710166cb00
Unk_2457fe8::Unk_2457fe8() : field_2a8(0) {}

// 0x710166d3c0
Unk_24580c8::Unk_24580c8() {}

// 0x710166d8a0
Unk_2458138::Unk_2458138() : field_98(0) {}
