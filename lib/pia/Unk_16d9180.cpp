// Scope: common
// The constructor of nn::pia::nex::NexMatchmakeSession (RTTI N2nn3pia3nex19NexMatchmakeSessionE,
// vtable 0x710245d908): what Pia's matchmaking passes to NEX's calls and gets from them, each in
// memory of its own. NEX's classes are declared as far as their constructors show them;
// lib/nex/Unk_15a5390.h has their members.
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_1716330.h>

#include <string.h>

struct Unk_15b7a70;
void Unk_15b7a70_set(Unk_15b7a70* self);

// NEX's list: a node that points at itself and a count.
struct Unk_16d9180_List {
    Unk_16d9180_List() : m_Next(this), m_Prev(this), m_Count(0) {}

    void* m_Next;
    void* m_Prev;
    u64 m_Count;
};
// NEX's vector.
struct Unk_16d9180_Vector {
    Unk_16d9180_Vector() : m_Begin(nullptr), m_End(nullptr), m_Capacity(nullptr) {}

    void* m_Begin;
    void* m_End;
    void* m_Capacity;
};
// NEX's map.
struct Unk_16d9180_Map {
    Unk_16d9180_Map() { Unk_Clear(); }
    void Unk_Clear() {
        m_Count = 0;
        m_Root = nullptr;
        m_First = &m_Root;
    }

    void* m_First;
    void* m_Root;
    u64 m_Count;
};
struct Unk_16d9180_DateTime {
    Unk_16d9180_DateTime() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }

    u64 m_Value;
};

// nex::MatchmakeParam and its fields
class Unk_244dcc8 {
public:
    Unk_244dcc8() : m_Version(0) {}
    virtual ~Unk_244dcc8();

    u8 m_Version;
    Unk_16d9180_Map field_10;
};
class Unk_244dc68 : public Unk_244dcc8 {
public:
    Unk_244dc68() { field_10.Unk_Clear(); }
    ~Unk_244dc68() override;
};
PKMN_SIZE_ASSERT(Unk_244dc68, 0x28);

// nex::ResultRange
class Unk_1634590_Base {
public:
    Unk_1634590_Base() : m_Version(0) {}
    virtual void vf0();

    u8 m_Version;
    u32 m_Offset;
    u32 m_Size;
};
class Unk_2410b88 : public Unk_1634590_Base {
public:
    Unk_2410b88(u32 offset, u32 size) {
        m_Offset = offset;
        m_Size = size;
    }
    void vf0() override;
};
PKMN_SIZE_ASSERT(Unk_2410b88, 0x18);

namespace nn {
namespace nex {

class RefCountedObject;

class String {
public:
    String() {
        m_Buffer[0] = '\0';
        m_Data = m_Buffer;
        m_Capacity = sizeof(m_Buffer);
    }
    virtual ~String();

    char m_Buffer[0x10];
    char* m_Data;
    size_t m_Capacity;
};
PKMN_SIZE_ASSERT(String, 0x28);

class MatchmakeSession {
public:
    MatchmakeSession();
    virtual ~MatchmakeSession();
    u8 _8[0x148];
};

class ProtocolCallContext {
public:
    explicit ProtocolCallContext(RefCountedObject* owner);
    virtual ~ProtocolCallContext();
    u8 _8[0xb8];
};

class InetAddress {
public:
    InetAddress();
    u8 _0[0x90];
};

class _DDL_MatchmakeBlockListParam {
public:
    _DDL_MatchmakeBlockListParam() : m_Version(0) {}
    virtual ~_DDL_MatchmakeBlockListParam();

    u8 m_Version;
    u32 field_c;
};
class MatchmakeBlockListParam : public _DDL_MatchmakeBlockListParam {
public:
    MatchmakeBlockListParam() { field_c = 3; }
    ~MatchmakeBlockListParam() override;
};
PKMN_SIZE_ASSERT(MatchmakeBlockListParam, 0x10);

class _DDL_AutoMatchmakeParam {
public:
    _DDL_AutoMatchmakeParam() : m_Version(0) {}
    virtual ~_DDL_AutoMatchmakeParam();

    u8 m_Version;
    MatchmakeSession field_10;
    Unk_16d9180_List field_160;
    u64 field_178;
    String field_180;
    u8 _1a8[8];
    Unk_16d9180_List field_1b0;
    Unk_16d9180_List field_1c8;
    MatchmakeBlockListParam field_1e0;
};
PKMN_SIZE_ASSERT(_DDL_AutoMatchmakeParam, 0x1f0);
class AutoMatchmakeParam;

class _DDL_CreateMatchmakeSessionParam {
public:
    _DDL_CreateMatchmakeSessionParam() : m_Version(0) {}
    virtual ~_DDL_CreateMatchmakeSessionParam();

    u8 m_Version;
    MatchmakeSession field_10;
    Unk_16d9180_List field_160;
    u64 field_178;
    String field_180;
    u8 _1a8[8];
};
PKMN_SIZE_ASSERT(_DDL_CreateMatchmakeSessionParam, 0x1b0);
class CreateMatchmakeSessionParam;

class _DDL_JoinMatchmakeSessionParam {
public:
    _DDL_JoinMatchmakeSessionParam() : m_Version(0) {}
    virtual ~_DDL_JoinMatchmakeSessionParam();

    u8 m_Version;
    u32 field_c;
    Unk_16d9180_List field_10;
    u64 field_28;
    u8 field_30;
    String field_38;
    String field_60;
    String field_88;
    u32 field_b0;
    MatchmakeBlockListParam field_b8;
};
PKMN_SIZE_ASSERT(_DDL_JoinMatchmakeSessionParam, 0xc8);
class JoinMatchmakeSessionParam;

}  // namespace nex
}  // namespace nn

// nex::_DDL_UpdateMatchmakeSessionParam
class Unk_244df48 {
public:
    Unk_244df48() : m_Version(0) {}
    virtual ~Unk_244df48();

    u8 m_Version;
    u32 field_c;
    u32 field_10;
    Unk_16d9180_Vector field_18;
    bool field_30;
    Unk_16d9180_Vector field_38;
    u8 field_50;
    Unk_244dc68 field_58;
    Unk_16d9180_DateTime field_80;
    nn::nex::String field_88;
    u32 field_b0;
    nn::nex::String field_b8;
    u32 field_e0;
    u64 field_e8;
    nn::nex::String field_f0;
};
PKMN_SIZE_ASSERT(Unk_244df48, 0x118);

// Give the parameters their first values.
void Unk_15a95d0(nn::nex::AutoMatchmakeParam* self);
void Unk_15ab4f0(nn::nex::CreateMatchmakeSessionParam* self);
void Unk_15ab920(nn::nex::JoinMatchmakeSessionParam* self);
void Unk_15abbf0(Unk_244df48* self);
void Unk_15bca80(nn::nex::String* self, size_t size);  // makes room for `size` characters

namespace nn {
namespace nex {

class AutoMatchmakeParam : public _DDL_AutoMatchmakeParam {
public:
    AutoMatchmakeParam() { Unk_15a95d0(this); }
    ~AutoMatchmakeParam() override;
};
class CreateMatchmakeSessionParam : public _DDL_CreateMatchmakeSessionParam {
public:
    CreateMatchmakeSessionParam() { Unk_15ab4f0(this); }
    ~CreateMatchmakeSessionParam() override;
};
class JoinMatchmakeSessionParam : public _DDL_JoinMatchmakeSessionParam {
public:
    JoinMatchmakeSessionParam() { Unk_15ab920(this); }
    ~JoinMatchmakeSessionParam() override;
};
class UpdateMatchmakeSessionParam : public Unk_244df48 {
public:
    UpdateMatchmakeSessionParam() { Unk_15abbf0(this); }
    ~UpdateMatchmakeSessionParam() override;
};
class _DDL_FindMatchmakeSessionByParticipantParam {
public:
    _DDL_FindMatchmakeSessionByParticipantParam() : m_Version(0), field_28(0) {}
    virtual ~_DDL_FindMatchmakeSessionByParticipantParam();

    u8 m_Version;
    Unk_16d9180_List field_10;
    u32 field_28;
    MatchmakeBlockListParam field_30;
};
class FindMatchmakeSessionByParticipantParam : public _DDL_FindMatchmakeSessionByParticipantParam {
public:
    FindMatchmakeSessionByParticipantParam() { field_28 = 0; field_30.field_c = 3; }
    ~FindMatchmakeSessionByParticipantParam() override;
};
PKMN_SIZE_ASSERT(FindMatchmakeSessionByParticipantParam, 0x40);

}  // namespace nex
}  // namespace nn

// nex::PersistentGathering's derived class
class Unk_244d888 {
public:
    Unk_244d888();
    virtual ~Unk_244d888();
    u8 _8[0xd0];
};

namespace nn {
namespace pia {
namespace nex {
class NexSessionInfo {
public:
    NexSessionInfo();
    virtual ~NexSessionInfo();
    u8 _8[0x268];
};
}  // namespace nex
}  // namespace pia
}  // namespace nn

struct Unk_16d9180_Session {
    u8 _0[0x178];
    void* field_178;
    u8 _180[8];
    void* field_188;
};
struct Unk_27fc0a8_type;
extern Unk_27fc0a8_type* Unk_27fc0a8;

// session::MatchmakeSession
class Unk_245f118 {
public:
    Unk_245f118();
    virtual ~Unk_245f118();

    void* field_8;
    bool field_10;
};

struct Unk_16d9180_Buffer {
    u8 _0[0x1d8];
};

template <class T>
inline T* Unk_New() {
    return new (Unk_1652bd0()) T();
}

class Unk_245d908 : public Unk_245f118 {
public:
    Unk_245d908();
    ~Unk_245d908() override;

    Unk_16d9180_Buffer* field_18[4];
    void* field_38[4];
    void* field_58;
    void* field_60[4];
    nn::nex::MatchmakeSession* field_80;
    Unk_16d9180_List* field_88;
    Unk_16d9180_List* field_90;
    Unk_16d9180_List* field_98;
    void* field_a0;
    nn::nex::MatchmakeSession* field_a8;
    Unk_244dc68* field_b0;
    nn::nex::AutoMatchmakeParam* field_b8;
    nn::nex::CreateMatchmakeSessionParam* field_c0;
    nn::nex::JoinMatchmakeSessionParam* field_c8;
    nn::nex::UpdateMatchmakeSessionParam* field_d0;
    Unk_244d888* field_d8;
    Unk_16d9180_List* field_e0;
    void* field_e8;
    Unk_16d9180_List* field_f0;
    Unk_2410b88* field_f8;
    Unk_16d9180_List* field_100;
    nn::nex::FindMatchmakeSessionByParticipantParam* field_108;
    nn::nex::MatchmakeBlockListParam* field_110;
    Unk_16d9180_List* field_118;
    nn::nex::String* field_120;
    Unk_16d9180_List* field_128;
    nn::nex::InetAddress* field_130;
    u32 field_138;
    nn::nex::ProtocolCallContext field_140;
    nn::nex::ProtocolCallContext field_200;
    void* field_2c0;
    bool field_2c8;
    void* field_2d0;
    u64 field_2d8;
    nn::pia::nex::NexSessionInfo field_2e0;
    u32 field_550;
    bool field_554;
    bool field_555;
    u32 field_558;
    u64 field_560;
    u8 field_568[0x20];
};
PKMN_OFFSET_ASSERT(Unk_245d908, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_245d908, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_245d908, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_245d908, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_245d908, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_245d908, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_245d908, field_568, 0x568);

// 0x71016d9180
Unk_245d908::Unk_245d908()
    : field_138(0), field_140(nullptr), field_200(nullptr), field_2c0(nullptr), field_2c8(false),
      field_2d0(nullptr), field_2d8(0), field_550(0), field_554(false), field_555(false),
      field_558(0), field_560(0) {
    for (u32 i = 0; i < 4; i++) {
        field_60[i] = nullptr;
        field_18[i] =
            static_cast<Unk_16d9180_Buffer*>(Unk_NewCleared(sizeof(Unk_16d9180_Buffer), 8));
        field_38[i] = nullptr;
    }
    field_58 = nullptr;
    field_10 = false;
    field_8 = nullptr;
    field_80 = Unk_New<nn::nex::MatchmakeSession>();
    field_88 = Unk_New<Unk_16d9180_List>();
    field_98 = Unk_New<Unk_16d9180_List>();
    field_90 = Unk_New<Unk_16d9180_List>();
    field_118 = Unk_New<Unk_16d9180_List>();
    field_120 = Unk_New<nn::nex::String>();
    Unk_15bca80(field_120, 0x10);
    field_a8 = Unk_New<nn::nex::MatchmakeSession>();
    field_b0 = Unk_New<Unk_244dc68>();
    field_b8 = Unk_New<nn::nex::AutoMatchmakeParam>();
    field_c0 = Unk_New<nn::nex::CreateMatchmakeSessionParam>();
    field_c8 = Unk_New<nn::nex::JoinMatchmakeSessionParam>();
    field_d0 = Unk_New<nn::nex::UpdateMatchmakeSessionParam>();
    field_d8 = Unk_New<Unk_244d888>();
    field_e0 = Unk_New<Unk_16d9180_List>();
    field_e8 = reinterpret_cast<Unk_16d9180_Session*>(Unk_27fc0a8)->field_188;
    field_f0 = Unk_New<Unk_16d9180_List>();
    field_f8 = new (Unk_1652bd0()) Unk_2410b88(0, 20);
    field_a0 = reinterpret_cast<Unk_16d9180_Session*>(Unk_27fc0a8)->field_178;
    field_128 = Unk_New<Unk_16d9180_List>();
    field_130 = Unk_New<nn::nex::InetAddress>();
    field_100 = Unk_New<Unk_16d9180_List>();
    field_108 = Unk_New<nn::nex::FindMatchmakeSessionByParticipantParam>();
    field_110 = Unk_New<nn::nex::MatchmakeBlockListParam>();
    memset(field_568, 0, sizeof(field_568));
}
