// Scope: common
//
// NEX 4.6.8's matchmaking session (Unk_15a5390.h), the parameters of the
// calls that use it with their default values, and the lists calls return.
#include "Unk_15a5390.h"
#include "Unk_244e278.h"
#include "ddl/Streams.h"

namespace nn {
namespace nex {
class ProtocolCallContext;
}  // namespace nex
}  // namespace nn

struct Unk_1634590;
struct Unk_1634590_arg1;
struct Unk_15b38b0;
void Unk_1634590_set(Unk_1634590* self, const Unk_1634590_arg1* value);
void Unk_15b3830(Unk_15b2f20* self);
void Unk_15b38b0_set(Unk_15b38b0* self, u32 value, u32 arg2);
struct Unk_15a34b0;
void Unk_15a34b0_read(nn::nex::ByteStream* s, Unk_15a34b0& v);
void Unk_15a3970(void* self, u16 protocol);
void Unk_15a75f0(void*, void*);
size_t Unk_15bc520(void* text);
size_t Unk_15bca70(const nn::nex::String* self);
void* Unk_16340b0(nn::nex::ProtocolCallContext* context, u32 index);

using nn::nex::_DDL_MatchmakeSession;
using nn::nex::AutoMatchmakeParam;
using nn::nex::ByteStream;
using nn::nex::CreateMatchmakeSessionParam;
using nn::nex::FindMatchmakeSessionByParticipantResult;
using nn::nex::JoinMatchmakeSessionParam;
using nn::nex::MatchmakeSession;
using nn::nex::ProtocolCallContext;
using nn::nex::qList;
using nn::nex::String;

struct Unk_15a3970_Client {
    explicit Unk_15a3970_Client(u16 protocol) { Unk_15a3970(this, protocol); }

    u8 _0[0x90];
};

// Vtable 0x710244d698.
class Unk_244d698 : public Unk_244e278 {
public:
    Unk_244d698();
    ~Unk_244d698() override;

    Unk_15a3970_Client field_140;
    void* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_244d698, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_244d698, field_1d0, 0x1d0);

// 0x710159cf80
_DDL_MatchmakeSession::~_DDL_MatchmakeSession() {}

// 0x710159d190
Unk_244d698::Unk_244d698() : field_140(0x6d), field_1d0(nullptr) {
    Unk_Register(new MatchmakeSession);
    Unk_Register(new Unk_244d888);
}

// Reads the session a call returns into the caller's one, or skips it.
inline __attribute__((always_inline)) void Unk_ReadSession(ByteStream* s, ProtocolCallContext* context) {
    MatchmakeSession* result = static_cast<MatchmakeSession*>(Unk_16340b0(context, 0));
    if (result != nullptr) {
        Unk_15a5ca0_read(s, reinterpret_cast<Unk_15a5ca0&>(*result));
    } else {
        MatchmakeSession session;
        Unk_15a5ca0_read(s, reinterpret_cast<Unk_15a5ca0&>(session));
    }
}

// 0x71015a3ea0
void Unk_15a3ea0(void* a0, void* a1) {
    Unk_ReadSession(static_cast<ByteStream*>(a0), static_cast<ProtocolCallContext*>(a1));
}

// 0x71015a3fc0
void Unk_15a3fc0(void* a0, void* a1) {
    Unk_ReadSession(static_cast<ByteStream*>(a0), static_cast<ProtocolCallContext*>(a1));
}

// 0x71015a40e0
void Unk_15a40e0(void* a0, void* a1) {
    Unk_ReadSession(static_cast<ByteStream*>(a0), static_cast<ProtocolCallContext*>(a1));
}

// 0x71015a4200
void Unk_15a4200(void* a0, void* a1) {
    Unk_ReadSession(static_cast<ByteStream*>(a0), static_cast<ProtocolCallContext*>(a1));
}

// 0x71015a4400
void Unk_15a4400(void* a0, void* a1) {
    Unk_ReadSession(static_cast<ByteStream*>(a0), static_cast<ProtocolCallContext*>(a1));
}

// 0x71015a4f30
void* Unk_15a4f30(void* self, void* other) {
    return &(*static_cast<Unk_244dc68*>(self) = *static_cast<const Unk_244dc68*>(other));
}

// 0x71015a5390
MatchmakeSession::MatchmakeSession() {
    Unk_15a5450(this);
}

// 0x71015a5450
void Unk_15a5450(MatchmakeSession* self) {
    Unk_15b3830(self);
    self->field_64 = 0;
    self->field_68.assign(6, 0);
    self->field_84 = 0;
    self->field_88.clear();
    self->field_a0 = 0;
    self->field_80 = true;
    self->field_a4 = 100;
    self->field_a8.clear();
    self->field_c0 = 0;
    self->field_c8 = Unk_244dc68();
    self->field_f0.Set(Unk_27f2a18);
    Unk_15bb6c0(&self->field_f8, "");
    self->field_120 = 0;
    self->field_124 = false;
    self->field_125 = false;
    Unk_15bb6c0(&self->field_128, "");
    self->field_84 = 0;
    Unk_15b38b0_set(reinterpret_cast<Unk_15b38b0*>(self), 0x60, 0);
    self->field_120 = 0;
}

// 0x71015a57e0
void Unk_15a57e0(void* self) {
    static_cast<Unk_244dc68*>(self)->Unk_244dc68::~Unk_244dc68();
}

// 0x71015a5940
_DDL_MatchmakeSession& _DDL_MatchmakeSession::operator=(const _DDL_MatchmakeSession& other) {
    Unk_244e308::operator=(other);
    m_version = other.m_version;
    field_64 = other.field_64;
    field_68 = other.field_68;
    field_80 = other.field_80;
    field_84 = other.field_84;
    field_88 = other.field_88;
    field_a0 = other.field_a0;
    field_a4 = other.field_a4;
    field_a8 = other.field_a8;
    field_c0 = other.field_c0;
    field_c8 = other.field_c8;
    field_f0 = other.field_f0;
    field_f8 = other.field_f8;
    field_120 = other.field_120;
    field_124 = other.field_124;
    field_125 = other.field_125;
    field_128 = other.field_128;
    return *this;
}

// 0x71015a64a0
void* Unk_15a64a0() {
    return new MatchmakeSession;
}

// 0x71015a9f10
void Unk_15a9f10(void* self) {
    static_cast<Unk_244dc68*>(self)->Unk_244dc68::~Unk_244dc68();
    Unk_15b6e10(self);
}

// 0x71015a9f50
void Unk_15a9f50(void* self) {
    static_cast<Unk_244dc68*>(self)->Unk_244dc68::~Unk_244dc68();
    Unk_15b6e10(self);
}

// 0x71015aacd0
_DDL_MatchmakeSession::_DDL_MatchmakeSession(const _DDL_MatchmakeSession& other)
    : Unk_244e308(other),
      m_version(other.m_version),
      field_64(other.field_64),
      field_68(other.field_68),
      field_80(other.field_80),
      field_84(other.field_84),
      field_88(other.field_88),
      field_a0(other.field_a0),
      field_a4(other.field_a4),
      field_a8(other.field_a8),
      field_c0(other.field_c0),
      field_c8(other.field_c8),
      field_f0(other.field_f0),
      field_f8(other.field_f8),
      field_120(other.field_120),
      field_124(other.field_124),
      field_125(other.field_125),
      field_128(other.field_128) {}

// 0x71015a6ac0
void Unk_15a6ac0(void* a0, u32 a1, void* a2) {
    Unk_244dc48* self = static_cast<Unk_244dc48*>(a0);
    self->field_cc = a1;
    self->field_d8 = *static_cast<const Unk_244dc68*>(a2);
}

// 0x71015a6d60
Unk_244dc48& Unk_244dc48::operator=(const Unk_244dc48& other) {
    m_version = other.m_version;
    field_10 = other.field_10;
    field_28 = other.field_28;
    field_50 = other.field_50;
    field_78 = other.field_78;
    field_a0 = other.field_a0;
    field_c8 = other.field_c8;
    field_c9 = other.field_c9;
    field_ca = other.field_ca;
    field_cc = other.field_cc;
    field_d0 = other.field_d0;
    field_d8 = other.field_d8;
    field_100 = other.field_100;
    field_101 = other.field_101;
    field_104 = other.field_104;
    field_108 = other.field_108;
    field_130 = other.field_130;
    return *this;
}

// 0x71015a93d0
Unk_244dc48::~Unk_244dc48() {}

// 0x71015a9c00
Unk_244dc48::Unk_244dc48(const Unk_244dc48& other)
    : m_version(other.m_version),
      field_10(other.field_10),
      field_28(other.field_28),
      field_50(other.field_50),
      field_78(other.field_78),
      field_a0(other.field_a0),
      field_c8(other.field_c8),
      field_c9(other.field_c9),
      field_ca(other.field_ca),
      field_cc(other.field_cc),
      field_d0(other.field_d0),
      field_d8(other.field_d8),
      field_100(other.field_100),
      field_101(other.field_101),
      field_104(other.field_104),
      field_108(other.field_108),
      field_130(other.field_130) {}

// 0x71015abde0
Unk_244df48::~Unk_244df48() {}

// 0x71015a71f0
Unk_244d888::Unk_244d888() {
    field_64 = 0;
    Unk_15bb6c0(&field_68, "");
    field_90.assign(6, 0);
    field_a8.clear();
    field_d0 = 0;
    field_d4 = 0;
    field_c0.Set(Unk_27f2a18);
    field_c8.Set(Unk_27f2a18);
    Unk_15b3830(this);
    field_2c |= 1;
    Unk_15b38b0_set(reinterpret_cast<Unk_15b38b0*>(this), 0x61, 0);
}

// 0x71015a95d0
void Unk_15a95d0(AutoMatchmakeParam* self) {
    self->field_10 = MatchmakeSession();
    self->field_160 = qList<u64>();
    self->field_178 = 0;
    self->field_180 = String();
    self->field_1b0 = qList<Unk_244d868>();
    self->field_1c8 = qList<u32>();
    self->field_1a8 = true;
    self->field_1a9 = false;
    self->field_1e8 = 0;
    self->field_1ec = 3;
}

// Reads a list: its size, then each element with `read`.
template <class T, class F>
inline __attribute__((always_inline)) void Unk_ReadList(nn::nex::ByteStream* s, qList<T>& list, F read) {
    list.clear();
    u32 size;
    if (!nn::nex::ReadField(s, size)) {
        return;
    }
    for (u32 i = 0; i < size; ++i) {
        if (s->m_error) {
            break;
        }
        T value;
        read(s, value);
        if (s->m_error) {
            list.clear();
            break;
        }
        list.push_back(value);
    }
}

// 0x71015aa5a0
void Unk_15aa5a0(void* a0, void* a1) {
    Unk_ReadList(static_cast<nn::nex::ByteStream*>(a0), *static_cast<qList<Unk_244d888>*>(a1),
                 [](nn::nex::ByteStream* s, Unk_244d888& value) { Unk_15a75f0(s, &value); });
}

// 0x71015aa800
Unk_244d958::Unk_244d958(const Unk_244d958& other)
    : Unk_244e308(other),
      m_version(other.m_version),
      field_64(other.field_64),
      field_68(other.field_68),
      field_90(other.field_90),
      field_a8(other.field_a8),
      field_c0(other.field_c0),
      field_c8(other.field_c8),
      field_d0(other.field_d0),
      field_d4(other.field_d4) {}

// 0x71015aaa50
void Unk_15aaa50(void* a0, void* a1) {
    Unk_ReadList(static_cast<nn::nex::ByteStream*>(a0), *static_cast<qList<MatchmakeSession>*>(a1),
                 [](nn::nex::ByteStream* s, MatchmakeSession& value) {
                     Unk_15a5ca0_read(s, reinterpret_cast<Unk_15a5ca0&>(value));
                 });
}

// 0x71015ab090
void Unk_15ab090(void* a0, void* a1) {
    Unk_ReadList(static_cast<nn::nex::ByteStream*>(a0),
                 *static_cast<qList<FindMatchmakeSessionByParticipantResult>*>(a1),
                 [](nn::nex::ByteStream* s, FindMatchmakeSessionByParticipantResult& value) {
                     Unk_15a34b0_read(s, reinterpret_cast<Unk_15a34b0&>(value));
                 });
}

// 0x71015ab4f0
void Unk_15ab4f0(CreateMatchmakeSessionParam* self) {
    self->field_10 = MatchmakeSession();
    self->field_160 = qList<u64>();
    self->field_178 = 0;
    self->field_180 = String();
    self->field_1a8 = true;
    self->field_1a9 = false;
}

// 0x71015ab920
void Unk_15ab920(JoinMatchmakeSessionParam* self) {
    self->field_c = 0;
    self->field_10 = qList<u64>();
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_38 = String("");
    self->field_60 = String("");
    self->field_88 = String();
    self->field_b0 = 1;
    self->field_c0 = 0;
    self->field_c4 = 3;
}

// 0x71015abbf0
void Unk_15abbf0(Unk_244df48* self) {
    self->field_c = 0;
    self->field_10 = 0;
    u32 values[6];
    memset(values, 0, sizeof(values));
    self->field_18.assign(std::cbegin(values), std::cend(values));
    self->field_30 = true;
    self->field_38.assign(static_cast<u8*>(nullptr), static_cast<u8*>(nullptr));
    self->field_50 = 100;
    self->field_58 = Unk_244dc68();
    self->field_88 = String();
    self->field_80.Set(Unk_27f2a18);
    self->field_b0 = 0;
    self->field_b8 = String();
    self->field_e0 = 0;
    String text("");
    if (Unk_15bca70(&text) != 0) {
        if (Unk_15bc520(text.m_ptr) != 0) {
            self->field_f0 = text;
        }
    } else {
        Unk_15bb6c0(&self->field_f0, "");
    }
}

// 0x710159d030, 0x71015a98a0 (D0)
nn::nex::_DDL_AutoMatchmakeParam::~_DDL_AutoMatchmakeParam() {}

// 0x71015a9870 (D0; the D2 is _DDL_AutoMatchmakeParam's)
AutoMatchmakeParam::~AutoMatchmakeParam() {}

// 0x71015ab730, 0x71015ab7d0 (D0)
nn::nex::_DDL_CreateMatchmakeSessionParam::~_DDL_CreateMatchmakeSessionParam() {}

// 0x71015ab690 (D0; the D2 is _DDL_CreateMatchmakeSessionParam's)
CreateMatchmakeSessionParam::~CreateMatchmakeSessionParam() {}

// 0x71015ab870, 0x71015abb40 (D0)
nn::nex::_DDL_JoinMatchmakeSessionParam::~_DDL_JoinMatchmakeSessionParam() {}

// 0x71015aba90 (D0; the D2 is _DDL_JoinMatchmakeSessionParam's)
JoinMatchmakeSessionParam::~JoinMatchmakeSessionParam() {}

// 0x71015a9930
template void std::list<u64, nn::nex::MemAllocator<u64>>::assign(const_iterator, const_iterator, void*);

// 0x71015a9a70
template void std::list<Unk_244d868, nn::nex::MemAllocator<Unk_244d868>>::assign(const_iterator, const_iterator, void*);

// 0x71015a9f90
template void std::list<u32, nn::nex::MemAllocator<u32>>::assign(const_iterator, const_iterator, void*);
