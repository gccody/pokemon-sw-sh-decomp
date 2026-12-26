#pragma once
#include <cstring>
// NEX 4.6.8's matchmaking session: _DDL_MatchmakeSession holds the fields that
// 0x71015a5a50 writes and 0x71015a5ca0 reads (the names are their RTTI's),
// after the ones of its base, a "Gathering". Its copies are the implicit ones.
#include "Unk_15b2f20.h"
#include <nn/nex/Unk_StringMap.h>
#include <nn/nex/qList.h>
#include <nn/nex/qVector.h>

struct Unk_15b7a70;
struct Unk_15b7a80;
struct Unk_15b7a80_arg1;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
extern const Unk_15b7b20_arg1* const Unk_27f2a18;
void Unk_15b7a70_set(Unk_15b7a70* self);
void Unk_15b7a80_set(Unk_15b7a80* self, const Unk_15b7a80_arg1* value);
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);

// N2nn3nex8DateTimeE's value.
class Unk_15b7a70_DateTime {
public:
    Unk_15b7a70_DateTime() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }
    Unk_15b7a70_DateTime(const Unk_15b7a70_DateTime& other) {
        Unk_15b7a80_set(reinterpret_cast<Unk_15b7a80*>(this),
                        reinterpret_cast<const Unk_15b7a80_arg1*>(&other));
    }
    Unk_15b7a70_DateTime& operator=(const Unk_15b7a70_DateTime& other) {
        Set(reinterpret_cast<const Unk_15b7b20_arg1*>(&other));
        return *this;
    }
    void Set(const Unk_15b7b20_arg1* value) {
        Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(this), value);
    }

    u64 m_value;
};

// A version and a map from strings to values: what 0x71015a50e0 reads.
class Unk_244dcc8 : public nn::nex::RootObject {
public:
    Unk_244dcc8() : m_version(0) {}
    ~Unk_244dcc8() override {}
    virtual void vf2();

    u8 m_version;
    Unk_Map<nn::nex::String, Unk_15beca0_Value> field_10;
};
PKMN_OFFSET_ASSERT(Unk_244dcc8, field_10, 0x10);

class Unk_244dc68 : public Unk_244dcc8 {
public:
    Unk_244dc68() { field_10.clear(); }
    Unk_244dc68(const Unk_244dc68& other) : Unk_244dcc8(other) {}
    Unk_244dc68& operator=(const Unk_244dc68& other) = default;
    ~Unk_244dc68() override {}
    void vf2() override;
};
PKMN_SIZE_ASSERT(Unk_244dc68, 0x28);

namespace nn {
namespace nex {

class _DDL_MatchmakeSession : public Unk_244e308 {
public:
    _DDL_MatchmakeSession() : m_version(0) {}
    _DDL_MatchmakeSession(const _DDL_MatchmakeSession& other);
    _DDL_MatchmakeSession& operator=(const _DDL_MatchmakeSession& other);
    ~_DDL_MatchmakeSession() override;

    u8 m_version;
    u32 field_64;
    qVector<u32> field_68;
    bool field_80;
    u32 field_84;
    qVector<u8> field_88;
    u32 field_a0;
    u8 field_a4;
    qVector<u8> field_a8;
    u32 field_c0;
    Unk_244dc68 field_c8;
    Unk_15b7a70_DateTime field_f0;
    String field_f8;
    u32 field_120;
    bool field_124;
    bool field_125;
    String field_128;
};
PKMN_SIZE_ASSERT(_DDL_MatchmakeSession, 0x150);
PKMN_OFFSET_ASSERT(_DDL_MatchmakeSession, m_version, 0x60);
PKMN_OFFSET_ASSERT(_DDL_MatchmakeSession, field_68, 0x68);
PKMN_OFFSET_ASSERT(_DDL_MatchmakeSession, field_88, 0x88);
PKMN_OFFSET_ASSERT(_DDL_MatchmakeSession, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(_DDL_MatchmakeSession, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(_DDL_MatchmakeSession, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(_DDL_MatchmakeSession, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(_DDL_MatchmakeSession, field_120, 0x120);
PKMN_OFFSET_ASSERT(_DDL_MatchmakeSession, field_128, 0x128);

}  // namespace nex
}  // namespace nn

namespace nn {
namespace nex {
class MatchmakeSession;
}  // namespace nex
}  // namespace nn

// 0x71015a5450: sets the fields' first values.
void Unk_15a5450(nn::nex::MatchmakeSession* self);

namespace nn {
namespace nex {

class MatchmakeSession : public _DDL_MatchmakeSession {
public:
    MatchmakeSession();
    MatchmakeSession(const MatchmakeSession& other) : _DDL_MatchmakeSession(other) {}
    ~MatchmakeSession() override {}
    String vf3() const override;
};

}  // namespace nex
}  // namespace nn

struct Unk_1634590;
struct Unk_1634590_arg1;
void Unk_1634590_set(Unk_1634590* self, const Unk_1634590_arg1* value);

// A flag and two numbers; vtable 0x7102410b88 is the derived class's.
class Unk_1634590_Base {
public:
    Unk_1634590_Base(const Unk_1634590_Base& other)
        : field_8(other.field_8), field_c(other.field_c), field_10(other.field_10) {}
    Unk_1634590_Base& operator=(const Unk_1634590_Base& other) {
        Unk_1634590_set(reinterpret_cast<Unk_1634590*>(this),
                        reinterpret_cast<const Unk_1634590_arg1*>(&other));
        return *this;
    }
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual u32 vf3();

    u8 field_8;
    u32 field_c;
    u32 field_10;
};
class Unk_2410b88 : public Unk_1634590_Base {
public:
    void vf0() override;
};
PKMN_SIZE_ASSERT(Unk_2410b88, 0x18);

// Vtable 0x710244dc48: what sessions are searched by.
class Unk_244dc48 : public nn::nex::RootObject {
public:
    Unk_244dc48(const Unk_244dc48& other);
    Unk_244dc48& operator=(const Unk_244dc48& other);
    ~Unk_244dc48() override;

    u8 m_version;
    nn::nex::qVector<nn::nex::String> field_10;
    nn::nex::String field_28;
    nn::nex::String field_50;
    nn::nex::String field_78;
    nn::nex::String field_a0;
    u8 field_c8;
    u8 field_c9;
    u8 field_ca;
    u32 field_cc;
    u16 field_d0;
    Unk_244dc68 field_d8;
    u8 field_100;
    u8 field_101;
    u32 field_104;
    nn::nex::String field_108;
    Unk_2410b88 field_130;
};
PKMN_OFFSET_ASSERT(Unk_244dc48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_244dc48, field_130, 0x130);

// Vtable 0x710244d868
class Unk_244d868 : public Unk_244dc48 {
public:
    Unk_244d868();
    Unk_244d868(const Unk_244d868& other) : Unk_244dc48(other) {}
    ~Unk_244d868() override {}
    virtual void vf2();
};
PKMN_SIZE_ASSERT(Unk_244d868, 0x148);

// Vtable 0x710244df48
class Unk_244df48 : public nn::nex::RootObject {
public:
    ~Unk_244df48() override;

    u8 m_version;
    u32 field_c;
    u32 field_10;
    nn::nex::qVector<u32> field_18;
    bool field_30;
    nn::nex::qVector<u8> field_38;
    u8 field_50;
    Unk_244dc68 field_58;
    Unk_15b7a70_DateTime field_80;
    nn::nex::String field_88;
    u32 field_b0;
    nn::nex::String field_b8;
    u32 field_e0;
    u8 _e8[0x8];
    nn::nex::String field_f0;
};
PKMN_OFFSET_ASSERT(Unk_244df48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244df48, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244df48, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_244df48, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_244df48, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244df48, field_f0, 0xf0);

// Vtable 0x710244d958
class Unk_244d958 : public Unk_244e308 {
public:
    Unk_244d958() : m_version(0) {}
    Unk_244d958(const Unk_244d958& other);
    ~Unk_244d958() override {}
    nn::nex::String vf3() const override;

    u8 m_version;
    u32 field_64;
    nn::nex::String field_68;
    nn::nex::qVector<u32> field_90;
    nn::nex::qVector<u8> field_a8;
    Unk_15b7a70_DateTime field_c0;
    Unk_15b7a70_DateTime field_c8;
    u32 field_d0;
    u32 field_d4;
};
PKMN_SIZE_ASSERT(Unk_244d958, 0xd8);
PKMN_OFFSET_ASSERT(Unk_244d958, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244d958, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_244d958, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244d958, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_244d958, field_d0, 0xd0);

// Vtable 0x710244d898
class Unk_244d888 : public Unk_244d958 {
public:
    Unk_244d888();
    Unk_244d888(const Unk_244d888& other) : Unk_244d958(other) {}
    ~Unk_244d888() override {}
    nn::nex::String vf3() const override;
};

namespace nn {
namespace nex {

class _DDL_AutoMatchmakeParam : public RootObject {
public:
    ~_DDL_AutoMatchmakeParam() override;

    u8 m_version;
    MatchmakeSession field_10;
    qList<u64> field_160;
    u64 field_178;
    String field_180;
    bool field_1a8;
    bool field_1a9;
    qList<Unk_244d868> field_1b0;
    qList<u32> field_1c8;
    u64 field_1e0;
    u8 field_1e8;
    u32 field_1ec;
};
PKMN_OFFSET_ASSERT(_DDL_AutoMatchmakeParam, field_10, 0x10);
PKMN_OFFSET_ASSERT(_DDL_AutoMatchmakeParam, field_160, 0x160);
PKMN_OFFSET_ASSERT(_DDL_AutoMatchmakeParam, field_180, 0x180);
PKMN_OFFSET_ASSERT(_DDL_AutoMatchmakeParam, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(_DDL_AutoMatchmakeParam, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(_DDL_AutoMatchmakeParam, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(_DDL_AutoMatchmakeParam, field_1e8, 0x1e8);

class AutoMatchmakeParam : public _DDL_AutoMatchmakeParam {
public:
    ~AutoMatchmakeParam() override;
};

class _DDL_FindMatchmakeSessionByParticipantResult : public RootObject {
public:
    _DDL_FindMatchmakeSessionByParticipantResult() : m_version(0) {}
    _DDL_FindMatchmakeSessionByParticipantResult(const _DDL_FindMatchmakeSessionByParticipantResult& other)
        : m_version(other.m_version), field_10(other.field_10), field_18(other.field_18) {}
    ~_DDL_FindMatchmakeSessionByParticipantResult() override {}  // 0x71015ab3d0, 0x71015ab3f0

    u8 m_version;
    u64 field_10;
    MatchmakeSession field_18;
};
PKMN_OFFSET_ASSERT(_DDL_FindMatchmakeSessionByParticipantResult, field_10, 0x10);
PKMN_OFFSET_ASSERT(_DDL_FindMatchmakeSessionByParticipantResult, field_18, 0x18);

class FindMatchmakeSessionByParticipantResult : public _DDL_FindMatchmakeSessionByParticipantResult {
public:
    FindMatchmakeSessionByParticipantResult() {}
    FindMatchmakeSessionByParticipantResult(const FindMatchmakeSessionByParticipantResult& other)
        : _DDL_FindMatchmakeSessionByParticipantResult(other) {}
    ~FindMatchmakeSessionByParticipantResult() override {}  // 0x71015ab390
};

class _DDL_CreateMatchmakeSessionParam : public RootObject {
public:
    ~_DDL_CreateMatchmakeSessionParam() override;

    u8 m_version;
    MatchmakeSession field_10;
    qList<u64> field_160;
    u64 field_178;
    String field_180;
    bool field_1a8;
    bool field_1a9;
};
PKMN_OFFSET_ASSERT(_DDL_CreateMatchmakeSessionParam, field_10, 0x10);
PKMN_OFFSET_ASSERT(_DDL_CreateMatchmakeSessionParam, field_160, 0x160);
PKMN_OFFSET_ASSERT(_DDL_CreateMatchmakeSessionParam, field_180, 0x180);
PKMN_OFFSET_ASSERT(_DDL_CreateMatchmakeSessionParam, field_1a8, 0x1a8);

class CreateMatchmakeSessionParam : public _DDL_CreateMatchmakeSessionParam {
public:
    ~CreateMatchmakeSessionParam() override;
};

class _DDL_JoinMatchmakeSessionParam : public RootObject {
public:
    ~_DDL_JoinMatchmakeSessionParam() override;

    u8 m_version;
    u32 field_c;
    qList<u64> field_10;
    u64 field_28;
    u8 field_30;
    String field_38;
    String field_60;
    String field_88;
    u32 field_b0;
    u8 _b4[0xc];
    u8 field_c0;
    u32 field_c4;
};
PKMN_OFFSET_ASSERT(_DDL_JoinMatchmakeSessionParam, field_c, 0xc);
PKMN_OFFSET_ASSERT(_DDL_JoinMatchmakeSessionParam, field_10, 0x10);
PKMN_OFFSET_ASSERT(_DDL_JoinMatchmakeSessionParam, field_38, 0x38);
PKMN_OFFSET_ASSERT(_DDL_JoinMatchmakeSessionParam, field_60, 0x60);
PKMN_OFFSET_ASSERT(_DDL_JoinMatchmakeSessionParam, field_88, 0x88);
PKMN_OFFSET_ASSERT(_DDL_JoinMatchmakeSessionParam, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(_DDL_JoinMatchmakeSessionParam, field_c4, 0xc4);

class JoinMatchmakeSessionParam : public _DDL_JoinMatchmakeSessionParam {
public:
    ~JoinMatchmakeSessionParam() override;
};

}  // namespace nex
}  // namespace nn

struct Unk_15a5ca0;
void Unk_15a5ca0_read(nn::nex::ByteStream* s, Unk_15a5ca0& v);

// The parameters' default values: 0x71015a95d0, 0x71015ab4f0, 0x71015ab920, 0x71015abbf0.
void Unk_15a95d0(nn::nex::AutoMatchmakeParam* self);
void Unk_15ab4f0(nn::nex::CreateMatchmakeSessionParam* self);
void Unk_15ab920(nn::nex::JoinMatchmakeSessionParam* self);
void Unk_15abbf0(Unk_244df48* self);
