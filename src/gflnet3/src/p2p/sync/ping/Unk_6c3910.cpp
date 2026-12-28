// Scope: common
//
// The sync ping thread (Unk_23a3e08, Unk_6c2a10.h): slot 8 runs it.
// Unk_6c3cf0 starts a session, or finds one, Unk_6c3c20 runs in it,
// Unk_6c3f00 closes it. Every step that fails tells the owner (Unk_27790f0)
// why. Placeholder names: rename once the classes are known.
#include <new>

#include <nn/os.h>
#include <types.h>

#include "gflnet3/src/p2p/sync/ping/Unk_23a3ec0.h"
#include "gflnet3/src/p2p/sync/ping/Unk_6c2a10.h"
#include "pia/SessionSearchCriteria.h"
#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;

struct Unk_6c3100;
struct Unk_6c3100_arg1;
void Unk_6c3100_call(Unk_6c3100*, const Unk_6c3100_arg1*);
static inline void Unk_6c3c20_Close(Unk_23a3db8* owner, const Unk_23a3db8_Request& request) {
    Unk_6c3100_call(reinterpret_cast<Unk_6c3100*>(owner),
                    reinterpret_cast<const Unk_6c3100_arg1*>(&request));
}
bool Unk_6c2e60(void*);
bool Unk_6c3140(void*);
bool Unk_6c2350(const Unk_23a3d58_Base&, const Unk_23a3d58_Base&);

// Pia's session and what gflnet3 keeps of it.
struct Unk_24ba170_Data {
    u8 _0[0x1f8];
    void* field_1f8;
    u8 _200[0x18];
    bool field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24ba170_Data, field_218, 0x218);

extern Unk_23a3db8* Unk_27790f0;
extern void* Unk_27fc0a8;
extern void* Unk_27fa890;
extern Unk_24ba170_Data* Unk_24ba170;

u8 Unk_6a0d40();
void Unk_6a0d50(bool);
void Unk_16578d0(void*, u32);
u64* Unk_6a0d90();
u16 Unk_6a0e70();
bool Unk_6c2090(const Unk_23a3d58_Base*);

// Pia's session: a job is started, asked for, and gives its result.
struct Unk_172b1c0;
struct Unk_172b3a0;
struct Unk_172bcc0;
void Unk_172a680(void*);
Unk_165e060 Unk_172a3f0(void*, void*);
Unk_165e060 Unk_172ccd0(void*);
Unk_165e060 Unk_172b2a0(void*, void*);
bool Unk_172b3a0_check(const Unk_172b3a0*);
Unk_165e060 Unk_172b3d0(void*);
Unk_165e060 Unk_172bc60(void*, void*);
bool Unk_172bcc0_check(const Unk_172bcc0*);
Unk_165e060 Unk_172bcf0(void*);
Unk_165e060 Unk_172b050(void*, void*);
bool Unk_172b1c0_check(const Unk_172b1c0*);
Unk_165e060 Unk_172b1f0(void*);

// What the jobs are told. The constructors are named by the vtables they store.
struct Unk_2457298 {
    Unk_2457298();
};
struct Unk_2458a68 {
    Unk_2458a68();
};
struct Unk_24589e8 {
    Unk_24589e8();
};
struct Unk_2459b18 {
    Unk_2459b18();
};
struct Unk_2458878 {
    Unk_2458878();
};
struct Unk_1661ea0;
struct Unk_1679ec0;
void Unk_1661ea0_set(Unk_1661ea0*, bool);
void Unk_1679ec0_set(Unk_1679ec0*, u16);
Unk_165e060 Unk_1661bf0(void*, void*, u32);
Unk_165e060 Unk_167bf30(void*, void*, u8);
Unk_165e060 Unk_167bfd0(void*, void*, u32);
Unk_165e060 Unk_167b990(void*, void*, u32);
Unk_165e060 Unk_1686e30(void*, void*, u32);
Unk_165e060 Unk_1733d80(void*, u32, u32);

// What a search found: its data (slots 8 and 9), and where it is.
class Unk_172b280_Session {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual Unk_165e060 vf8(void* data, u32 size);
    virtual u32 vf9();
};
class Unk_172b280_Browser {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_172b280_Session** vf3();
    virtual void vf4();
    virtual Unk_172b280_Session** vf5();
};
Unk_172b280_Browser* Unk_172b280(void*);

namespace nn {
namespace pia {
namespace session {
class CreateSessionSetting {
public:
    void vf3(u16 value);
};
}  // namespace session
namespace lan {
class LanCreateSessionSetting {
public:
    LanCreateSessionSetting() { ::new (static_cast<void*>(this)) Unk_2457298(); }
    ~LanCreateSessionSetting();

    u64 _0[0x1f0 / 8];
};
class LanUpdateSessionSetting {
public:
    LanUpdateSessionSetting() { ::new (static_cast<void*>(this)) Unk_24589e8(); }
    ~LanUpdateSessionSetting();

    u64 _0[0x1b0 / 8];
};
class LanSessionSearchCriteria {
public:
    LanSessionSearchCriteria() { ::new (static_cast<void*>(this)) Unk_2458878(); }
    ~LanSessionSearchCriteria();

    u64 _0[0x268 / 8];
};
}  // namespace lan
namespace local {
class LdnCreateSessionSetting {
public:
    LdnCreateSessionSetting() { ::new (static_cast<void*>(this)) Unk_2458a68(); }
    ~LdnCreateSessionSetting();

    u8 _0[0xc];
    u16 field_c;
    u8 _e[0x4a];
    u64 field_58;
    u16 field_60;
    u16 field_62;
    u8 _64[0x238 - 0x64];
};
class LdnUpdateSessionSetting {
public:
    LdnUpdateSessionSetting() { ::new (static_cast<void*>(this)) Unk_2459b18(); }
    ~LdnUpdateSessionSetting();

    u64 _0[8];
};
}  // namespace local
}  // namespace pia
}  // namespace nn

// The passphrase of the local sessions.
extern const u8 Unk_1f08414[] __attribute__((visibility("hidden")));
namespace nn {
namespace ldn {
int GetState();
nn::Result Initialize();
void Finalize();
}  // namespace ldn
namespace os {
void GenerateRandomBytes(void*, u64);
}
}  // namespace nn

// The object with slot 6 (the thread's +0x508).
struct Unk_6c3e00_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

static inline bool Unk_6c3c20_IsRunning() {
    return Unk_27790f0 != nullptr && Unk_6c2e60(Unk_27790f0);
}

// What a request asks for: a session of its own (0 or 1), or another's.
static inline bool Unk_6c3c20_Is(const Unk_23a3db8_Request& request, u32 value) {
    return request.field_0 && request.field_4 == value;
}
static inline bool Unk_6c3c20_IsNew(const Unk_23a3db8_Request& request) {
    return Unk_6c3c20_Is(request, 0) || Unk_6c3c20_Is(request, 1);
}

static inline bool Unk_6c3c20_IsSearch(const Unk_23a3db8_Request& request) {
    return Unk_6c3c20_Is(request, 0) || Unk_6c3c20_Is(request, 2);
}

// Tells the owner that a step failed, and why.
static inline void Unk_6c3c20_Fail(const Unk_165e060& result) {
    if (Unk_23a3db8* owner = Unk_27790f0) {
        owner->Unk_6c30b0(2);
        Unk_6c3c20_Close(owner, Unk_23a3db8_Request(0));
    }
    if (Unk_27790f0 != nullptr)
        Unk_27790f0->Unk_6c3460(Unk_23a3db8_Optional<Unk_165e060>(result));
}

static inline bool Unk_6c3c20_Step(Unk_23a3e08* self) {
    if (Unk_6c3c20_IsNew(self->field_354) && !self->Unk_6c3e00())
        return false;
    if (Unk_6c3c20_IsSearch(self->field_354)) {
        if (!Unk_6c3c20_IsRunning() || !self->Unk_6c4a00() || !self->Unk_6c4de0())
            return false;
    }
    return Unk_6c3c20_IsRunning();
}

// 0x71006c3910
void Unk_23a3e08::vf9() {
    Unk_23a3db8_Lock lock(field_560);
    field_558 = true;
}

// 0x71006c3950
void Unk_23a3e08::Unk_6c3950(const Unk_23a3d58& value) {
    Unk_23a3db8_Lock lock(field_4e8);
    if (Unk_6c2350(field_360, value)) {
        field_360 = value;
        field_4e0 = true;
    }
}

// Takes another reference's object: added and stored before the old one is
// dropped.
static inline void Unk_6c3a00_Assign(Unk_239a4c0_Ref<Unk_239a4c0>& ref,
                                     const Unk_239a418_Ref<Unk_239a418>& other) {
    Unk_239a4c0_Ref<Unk_239a4c0> copy(reinterpret_cast<Unk_239a4c0*>(other.m_ptr));
    std::swap(ref.m_ptr, copy.m_ptr);
}

// 0x71006c3a00
void Unk_23a3e08::Unk_6c3a00(const Unk_239a418_Ref<Unk_239a418>& ref) {
    Unk_23a3db8_Lock lock(field_510);
    Unk_6c3a00_Assign(field_508, ref);
}

// 0x71006c3a70
void Unk_23a3e08::Unk_6c3a70(const Unk_239a418_Ref<Unk_239a418>& ref) {
    Unk_23a3db8_Lock lock(field_538);
    Unk_6c3a00_Assign(field_530, ref);
}

static inline bool Unk_6c3ae0_IsStopped(Unk_23a3e08* self) {
    Unk_23a3db8_Lock lock(self->field_560);
    return self->field_558;
}

// 0x71006c3ae0
void Unk_23a3e08::vf8() {
    do {
        if (field_350 != 0)
            Unk_6c3c20();
        else
            Unk_6c3b70();
    } while (!Unk_6c3ae0_IsStopped(this));
    Unk_6a0d50(true);
    if (Unk_27790f0 != nullptr)
        Unk_27790f0->Unk_6c30b0(3);
    Unk_23994d8::vf9();
}

// 0x71006c3b70
void Unk_23a3e08::Unk_6c3b70() {
    u64 random = 0;
    nn::os::GenerateRandomBytes(&random, sizeof(random));
    nn::os::SleepThread(nn::TimeSpan{
        static_cast<s64>((field_300.field_40 + random % field_300.field_48) * 1000000)});
    Unk_23a3db8* owner = Unk_27790f0;
    if (owner == nullptr)
        return;
    if (owner->Unk_6c3070() == 0)
        Unk_6c3cf0();
    else if (!Unk_6c3140(owner))
        owner->Unk_6c30b0(3);
}

// 0x71006c3c20
void Unk_23a3e08::Unk_6c3c20() {
    if (Unk_6c3c20_Step(this))
        return;
    Unk_6c3f00();
    Unk_6a0d50(true);
    if (Unk_27790f0 != nullptr)
        Unk_27790f0->Unk_6c30b0(3);
    field_350 = 0;
}

// Lets go of the session.
static inline void Unk_6c3f00_Close(Unk_24ba170_Data* data, void* session) {
    if (data->field_218) {
        Unk_172a680(session);
        data->field_218 = false;
        if (nn::ldn::GetState() != 0 && Unk_6a0d40() == 0)
            nn::ldn::Finalize();
    }
}

static inline bool Unk_6c3c20_CanStart() {
    return Unk_27790f0 != nullptr &&
           (Unk_27790f0->Unk_6c3070() == 0 || Unk_27790f0->Unk_6c3070() == 1);
}

// 0x71006c3cf0
void Unk_23a3e08::Unk_6c3cf0() {
    bool ok = false;
    if (Unk_6c3c20_CanStart() && (Unk_6a0d40() == 0 || Unk_6a0d40() == 3)) {
        Unk_6a0d50(false);
        field_354 = Unk_27790f0 != nullptr ? Unk_27790f0->Unk_6c33e0() : Unk_23a3db8_Request();
        if (field_354.field_0 && Unk_6c4010())
            ok = !Unk_6c3c20_IsNew(field_354) || Unk_6c4120();
    }
    if (!ok) {
        Unk_6c3f00();
        Unk_6a0d50(true);
        if (Unk_27790f0 != nullptr)
            Unk_27790f0->Unk_6c30b0(3);
        field_350 = 0;
    } else {
        if (Unk_27790f0 != nullptr)
            Unk_27790f0->Unk_6c30b0(1);
        field_350 = 1;
    }
}

// 0x71006c3e00
bool Unk_23a3e08::Unk_6c3e00() {
    if (!Unk_6c3c20_IsRunning())
        return false;
    {
        Unk_23a3db8_Lock lock(field_510);
        if (field_508.Get() != nullptr)
            reinterpret_cast<Unk_6c3e00_Object*>(field_508.Get())->vf6();
    }
    if (!Unk_6c4620())
        return false;
    if (!Unk_6c3c20_IsRunning())
        return false;
    u64 random = 0;
    nn::os::GenerateRandomBytes(&random, sizeof(random));
    nn::os::SleepThread(nn::TimeSpan{
        static_cast<s64>((field_300.field_30 + random % field_300.field_38) * 1000000)});
    return true;
}

// 0x71006c3f00
bool Unk_23a3e08::Unk_6c3f00() {
    if (Unk_23a3db8* owner = Unk_27790f0) {
        Unk_23a3db8_Request request;
        request = owner->Unk_6c3420();
        if (request.field_0) {
            if (request.field_4 == 0) {
                if (Unk_24ba170 == nullptr || Unk_27fc0a8 == nullptr)
                    return false;
                Unk_6c3f00_Close(Unk_24ba170, Unk_27fc0a8);
            }
            Unk_6c3c20_Close(owner, Unk_23a3db8_Request());
        } else if (Unk_24ba170 != nullptr && Unk_27fc0a8 != nullptr) {
            Unk_6c3f00_Close(Unk_24ba170, Unk_27fc0a8);
        }
    }
    field_354.field_0 = false;
    return true;
}

// 0x71006c4010
bool Unk_23a3e08::Unk_6c4010() {
    if (!Unk_6c4530())
        return false;
    Unk_24ba170_Data* data = Unk_24ba170;
    void* session = Unk_27fc0a8;
    if (data == nullptr || session == nullptr)
        return false;
    if (data->field_218)
        return true;
    if (data->field_1f8 == nullptr)
        return false;
    Unk_165e060 result = Unk_172a3f0(session, data->field_1f8);
    if (result.m_Value != 0) {
        Unk_6c3c20_Fail(result);
        return false;
    }
    data->field_218 = true;
    return true;
}

// The session's error, if there is one.
struct Unk_6c3c20_Error : Unk_23a3db8_Optional<Unk_165e060> {
    explicit Unk_6c3c20_Error(const Unk_165e060& result) {
        if (result.m_Value != 0)
            Construct(result);
    }
};

static inline void Unk_6c3c20_Dispatch() {
    if (Unk_27fa890 != nullptr)
        Unk_16578d0(Unk_27fa890, 0);
}

struct Unk_6c2020;
struct Unk_6c2020_arg1;
void Unk_6c2020_call(Unk_6c2020*, Unk_6c2020_arg1*);

// The value that goes with a session's data.
struct Unk_6c2020 {
    explicit Unk_6c2020(Unk_172b280_Session* session) {
        Unk_6c2020_call(this, reinterpret_cast<Unk_6c2020_arg1*>(session));
    }
    operator const Unk_23a3d58_Value&() const {
        return reinterpret_cast<const Unk_23a3d58_Value&>(*this);
    }

    u32 field_0;
    u16 field_4;
};

// Asks the session for its error, and passes it on.
static inline bool Unk_6c3c20_Check() {
    Unk_6c3c20_Error error(Unk_172ccd0(Unk_27fc0a8));
    if (error) {
        Unk_6c3c20_Fail(*error);
        return false;
    }
    return true;
}

// 0x71006c4120
// NON_MATCHING: the first null test of the owner (in Unk_6c3c20_Check) jumps
// past the test of the error's flag; the original's jumps to it.
bool Unk_23a3e08::Unk_6c4120() {
    if (!Unk_6c3c20_CanStart())
        return false;
    Unk_6c3c20_Dispatch();
    if (!Unk_6c3c20_Check())
        return false;
    void* session = Unk_27fc0a8;
    if (Unk_6a0d40() == 0) {
        nn::pia::local::LdnCreateSessionSetting setting;
        setting.field_58 = *Unk_6a0d90();
        setting.field_60 = Unk_6a0e70();
        Unk_167bf30(&setting, const_cast<u8*>(Unk_1f08414), 0x40);
        setting.field_c = 2;
        setting.field_62 = 2;
        if (Unk_6c2090(&field_360))
            Unk_167bfd0(&setting, const_cast<u8*>(field_360.Unk_23a3d58::vf2()), 0x168);
        Unk_165e060 result = Unk_172b2a0(session, &setting);
        if (result.m_Value != 0) {
            Unk_6c3c20_Fail(result);
            return false;
        }
    } else if (Unk_6a0d40() == 3) {
        nn::pia::lan::LanCreateSessionSetting setting;
        Unk_1661ea0_set(reinterpret_cast<Unk_1661ea0*>(&setting), true);
        reinterpret_cast<nn::pia::session::CreateSessionSetting*>(&setting)->vf3(4);
        if (Unk_6c2090(&field_360))
            Unk_1661bf0(&setting, const_cast<u8*>(field_360.Unk_23a3d58::vf2()), 0x168);
        Unk_165e060 result = Unk_172b2a0(session, &setting);
        if (result.m_Value != 0) {
            Unk_6c3c20_Fail(result);
            return false;
        }
    }
    while (!Unk_172b3a0_check(static_cast<Unk_172b3a0*>(session))) {
        Unk_6c3c20_Dispatch();
        nn::os::SleepThread(nn::TimeSpan{static_cast<s64>(field_300.field_28 * 1000000)});
    }
    Unk_165e060 result = Unk_172b3d0(session);
    if (result.m_Value != 0) {
        Unk_6c3c20_Fail(result);
        return false;
    }
    return true;
}

// 0x71006c4530
bool Unk_23a3e08::Unk_6c4530() {
    if (nn::ldn::GetState() != 0) {
        if (nn::ldn::GetState() == 1)
            return true;
        if (nn::ldn::GetState() != 0 && Unk_6a0d40() == 0)
            nn::ldn::Finalize();
    }
    if (Unk_6a0d40() == 0) {
        nn::Result result = nn::ldn::Initialize();
        if (!result.IsSuccess()) {
            if (Unk_23a3db8* owner = Unk_27790f0) {
                owner->Unk_6c30b0(2);
                Unk_6c3c20_Close(owner, Unk_23a3db8_Request(0));
                if (Unk_27790f0 != nullptr)
                    Unk_27790f0->Unk_6c3550(Unk_23a3db8_Optional<u32>(result.field_0));
            }
            return false;
        }
    }
    return true;
}

// 0x71006c4620
// NON_MATCHING: the first null test of the owner (in Unk_6c3c20_Check) jumps
// past the test of the error's flag; the original's jumps to it.
bool Unk_23a3e08::Unk_6c4620() {
    if (!Unk_6c3c20_CanStart())
        return false;
    Unk_6c3c20_Dispatch();
    if (!Unk_6c3c20_Check())
        return false;
    Unk_23a3db8_Lock lock(field_4e8);
    if (!field_4e0 || !Unk_6c2090(&field_360))
        return true;
    void* session = Unk_27fc0a8;
    if (Unk_6a0d40() == 0) {
        nn::pia::local::LdnUpdateSessionSetting setting;
        Unk_1686e30(&setting, const_cast<u8*>(field_360.Unk_23a3d58::vf2()), 0x168);
        Unk_165e060 result = Unk_172bc60(session, &setting);
        if (result.m_Value != 0) {
            Unk_6c3c20_Fail(result);
            return false;
        }
    } else if (Unk_6a0d40() == 3) {
        nn::pia::lan::LanUpdateSessionSetting setting;
        Unk_167b990(&setting, const_cast<u8*>(field_360.Unk_23a3d58::vf2()), 0x168);
        Unk_165e060 result = Unk_172bc60(session, &setting);
        if (result.m_Value != 0) {
            Unk_6c3c20_Fail(result);
            return false;
        }
    }
    while (!Unk_172bcc0_check(static_cast<Unk_172bcc0*>(session))) {
        Unk_6c3c20_Dispatch();
        nn::os::SleepThread(nn::TimeSpan{static_cast<s64>(field_300.field_28 * 1000000)});
    }
    Unk_165e060 result = Unk_172bcf0(session);
    if (result.m_Value != 0) {
        Unk_6c3c20_Fail(result);
        return false;
    }
    return true;
}

// 0x71006c4a00
// NON_MATCHING: the first null test of the owner (in Unk_6c3c20_Check) jumps
// past the test of the error's flag; the original's jumps to it.
bool Unk_23a3e08::Unk_6c4a00() {
    if (!Unk_6c3c20_CanStart())
        return false;
    Unk_6c3c20_Dispatch();
    if (!Unk_6c3c20_Check())
        return false;
    void* session = Unk_27fc0a8;
    if (Unk_6a0d40() == 0) {
        nn::pia::local::LdnSessionSearchCriteria criteria;
        criteria.field_20.field_0 = *Unk_6a0d90();
        criteria.field_20.field_8 = Unk_6a0e70();
        criteria.field_18 = 0;
        criteria.field_19 = 0;
        criteria.field_20.field_c = 1;
        Unk_1733d80(&criteria, 0, 0x18);
        Unk_165e060 result = Unk_172b050(session, &criteria);
        if (result.m_Value != 0) {
            Unk_6c3c20_Fail(result);
            return false;
        }
    } else if (Unk_6a0d40() == 3) {
        nn::pia::lan::LanSessionSearchCriteria criteria;
        Unk_1679ec0_set(reinterpret_cast<Unk_1679ec0*>(&criteria), 4);
        Unk_1733d80(&criteria, 0xffffffff, 1);
        Unk_165e060 result = Unk_172b050(session, &criteria);
        if (result.m_Value != 0) {
            Unk_6c3c20_Fail(result);
            return false;
        }
    }
    while (!Unk_172b1c0_check(static_cast<Unk_172b1c0*>(session))) {
        Unk_6c3c20_Dispatch();
        nn::os::SleepThread(nn::TimeSpan{static_cast<s64>(field_300.field_28 * 1000000)});
    }
    Unk_165e060 result = Unk_172b1f0(session);
    if (result.m_Value != 0) {
        Unk_6c3c20_Fail(result);
        return false;
    }
    return true;
}

// 0x71006c4de0
// NON_MATCHING: the first null test of the owner (in Unk_6c3c20_Check) jumps
// past the test of the error's flag; the original's jumps to it.
bool Unk_23a3e08::Unk_6c4de0() {
    if (!Unk_6c3c20_CanStart())
        return false;
    Unk_6c3c20_Dispatch();
    if (!Unk_6c3c20_Check())
        return false;
    Unk_172b280_Browser* browser = Unk_172b280(Unk_27fc0a8);
    for (Unk_172b280_Session** it = browser->vf3(); it != browser->vf5(); ++it) {
        if ((*it)->vf9() != 0x168)
            continue;
        Unk_23a3db8_Lock lock(field_538);
        u8 data[0x168] = {};
        (*it)->vf8(data, sizeof(data));
        Unk_23a3d88 found(data, static_cast<const Unk_23a3d58_Value&>(Unk_6c2020(*it)));
        if (Unk_6c2090(&found) && field_530.Get() != nullptr)
            static_cast<Unk_23a3ec0*>(field_530.Get())->Unk_6c5860(found);
    }
    return true;
}

// The destructor is implicit:
// 0x71006c5040 _ZN11Unk_23a3e08D2Ev
// 0x71006c50f0 _ZN11Unk_23a3e08D0Ev
// 0x71006c51a0 _ZThn72_N11Unk_23a3e08D1Ev
// 0x71006c5250 _ZThn72_N11Unk_23a3e08D0Ev
// 0x71006c5300 _ZThn88_N11Unk_23a3e08D1Ev
// 0x71006c53b0 _ZThn88_N11Unk_23a3e08D0Ev
