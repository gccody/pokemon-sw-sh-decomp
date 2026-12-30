// Scope: common
//
// More steps of joining a session (Unk_6b58a0.h): the sessions that a search
// found are handed on, one of them is chosen, and the ids of the ones in it are
// looked up. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <new>
#include <vector>

#include "gflnet3/src/p2p/Unk_16b0030.h"
#include "gflnet3/src/p2p/sync/ping/Unk_23a3ec0.h"
#include "gflnet3/src/p2p/sync/ping/Unk_6c2200.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_6b58a0.h"

struct Unk_172b1c0;
bool Unk_172b1c0_check(const Unk_172b1c0*);
Unk_165e060 Unk_172b1f0(void*);
struct Unk_172be60;
u16 Unk_172be60_get(const Unk_172be60*);
struct Unk_6b7660;
u32 Unk_6b7660_getField160(const Unk_6b7660*);
bool Unk_6c2090(const Unk_23a3d58_Base*);
Unk_6c2200_Header Unk_6c2200(const Unk_23a3d58_Base& data);
struct Unk_6c2010;
struct Unk_6c1f30;
u8* Unk_6c2010_getField4Ptr(Unk_6c2010*);
bool Unk_6c1f30_getField0(const Unk_6c1f30*);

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

// A session's data, as it's read.
struct Unk_6ca400_Data {
    u8 field_0[0x168];
};

// 0x71006ca400
u32 Unk_6ca400(void* a0) {
    Unk_6b58a0_Self* self = static_cast<Unk_6b58a0_Self*>(a0);
    Unk_6b58a0_Session* session = Unk_27fc0a8;
    if (session == nullptr)
        return 3;
    if (!Unk_172b1c0_check(reinterpret_cast<const Unk_172b1c0*>(session)))
        return 0;
    Unk_165e060 result = Unk_172b1f0(session);
    if (result.m_Value != 0) {
        self->field_8->vf27(result);
        return 2;
    }
    Unk_172b280_Browser* browser = Unk_172b280(session);
    if (browser != nullptr && browser->vf6() != 0) {
        for (Unk_172b280_Session** it = browser->vf2(); it != browser->vf4(); ++it) {
            Unk_6ca400_Data data = {};
            (*it)->vf8(data.field_0, sizeof(data));
            Unk_23a3d88 found(data.field_0, static_cast<const Unk_23a3d58_Value&>(Unk_6c2020(*it)));
            if (Unk_6c2090(&found) && self->field_8->field_428 != nullptr)
                self->field_8->field_428->Unk_6c5860(found);
        }
    }
    return 1;
}

// What a session's attribute has to be: the password, if there's one, is added
// to the owner's.
static inline u32 Unk_6cb950_Attribute(bool hasPassword, u16 base, u16 password) {
    return static_cast<u16>(base + (hasPassword ? password : 0));
}

// Whether the data's header has its flag.
static inline bool Unk_6cb950_IsClosed(const Unk_23a3d58_Base& data) {
    if (!Unk_6c2090(&data))
        return false;
    Unk_6c2200_Header header = Unk_6c2200(data);
    return Unk_6c1f30_getField0(reinterpret_cast<const Unk_6c1f30*>(
        Unk_6c2010_getField4Ptr(reinterpret_cast<Unk_6c2010*>(&header))));
}

// Whether that many players is as many as there may be.
static inline bool Unk_6cb950_IsFull(const Unk_6b58a0_Owner* self, u32 count) {
    return count >= self->field_1f4;
}

// Whether it's the block session's owner's.
static inline bool Unk_6cb950_IsCurrent(const Unk_6b58a0_Owner* self,
                                        Unk_172b280_Session* const* session) {
    if (self->field_3f8.m_ptr == nullptr || self->field_3f8.m_ptr->field_54 == 0)
        return false;
    return Unk_6b7660_getField160(reinterpret_cast<const Unk_6b7660*>(
               Unk_60cb50<Unk_23a33b8>(self->field_3f8))) == (*session)->vf3();
}

// 0x71006cb950
bool Unk_6cb950(void* a0) {
    Unk_6b58a0_Owner* self = static_cast<Unk_6b58a0_Owner*>(a0);
    Unk_6b58a0_Session* session = Unk_27fc0a8;
    Unk_172b280_Browser* browser = Unk_172b280(session);
    const u32 own = session->Unk_Id();
    Unk_6ca400_Data data = {};
    Unk_6c2200_Optional<u32> chosen;
    u32 most = 2;
    u32 index = 0;
    for (Unk_172b280_Session** it = browser->vf3(); it != browser->vf5(); ++it, ++index) {
        const Unk_172b280_Session* one = *it;
        const bool isLocked = self->field_278.Unk_Has() != one->vf16();
        const bool isOther = Unk_6cb950_Attribute(self->field_278.Unk_Has(), self->field_1f8,
                                                  self->field_278.field_2) != (*it)->vf2();
        const bool isFull = Unk_6cb950_IsFull(self, (*it)->vf4());
        const bool isOlder = own >= (*it)->vf3();
        (*it)->vf8(data.field_0, sizeof(data));
        Unk_23a3d88 found(data.field_0, static_cast<const Unk_23a3d58_Value&>(Unk_6c2020(*it)));
        const bool isClosed = Unk_6cb950_IsClosed(found);
        const bool isOpen = one->vf7();
        const bool isCurrent = Unk_6cb950_IsCurrent(self, it);
        if (isOther || isFull || isOlder || isLocked || isClosed || !isOpen || isCurrent)
            continue;
        const u32 id = (*it)->vf3();
        Unk_6b8610_Iter<u32> end(self->field_680.m_data + self->field_680.m_size);
        if (std::find(Unk_6b8610_Iter<u32>(self->field_680.m_data), end, id) != end)
            continue;
        if ((*it)->vf4() >= most) {
            most = (*it)->vf4();
            chosen.Construct(index);
        }
    }
    if (chosen) {
        self->field_4e0 = *chosen;
        return true;
    }
    return false;
}

// 0x71006cbce0
bool Unk_6cbce0(void* a0) {
    Unk_6b58a0_Owner* self = static_cast<Unk_6b58a0_Owner*>(a0);
    Unk_6b58a0_Session* session = Unk_27fc0a8;
    Unk_172b280_Browser* browser = Unk_172b280(session);
    const u32 own = session->Unk_Id();
    const u16 players = Unk_172be60_get(reinterpret_cast<const Unk_172be60*>(session));
    std::vector<u32, Unk_2771620_Allocator<u32>> found{Unk_2771620_Allocator<u32>(self->field_8)};
    u32 index = 0;
    Unk_6ca400_Data data = {};
    for (Unk_172b280_Session** it = browser->vf3(); it != browser->vf5(); ++it, ++index) {
        const Unk_172b280_Session* one = *it;
        const bool isLocked = self->field_278.Unk_Has() != one->vf16();
        const u16 count = (*it)->vf4();
        const bool isOther = Unk_6cb950_Attribute(self->field_278.Unk_Has(), self->field_1f8,
                                                  self->field_278.field_2) != (*it)->vf2();
        const bool isFull = Unk_6cb950_IsFull(self, count);
        const bool isOlder = own >= (*it)->vf3() && players >= count;
        (*it)->vf8(data.field_0, sizeof(data));
        Unk_23a3d88 value(data.field_0, static_cast<const Unk_23a3d58_Value&>(Unk_6c2020(*it)));
        const bool isClosed = Unk_6cb950_IsClosed(value);
        const bool isOpen = one->vf7();
        const bool isCurrent = Unk_6cb950_IsCurrent(self, it);
        if (isOther || isFull || isOlder || isLocked || isClosed || !isOpen || isCurrent)
            continue;
        const u32 id = (*it)->vf3();
        Unk_6b8610_Iter<u32> end(self->field_680.m_data + self->field_680.m_size);
        if (std::find(Unk_6b8610_Iter<u32>(self->field_680.m_data), end, id) != end)
            continue;
        for (u32 i = 0; i < count; ++i)
            found.push_back(index);
    }
    if (found.empty())
        return false;
    self->field_4e0 = found[self->field_620() % found.size()];
    return true;
}

// The id of a peer's player (zero when it has none).
class Unk_174de50_Result {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7(u64 peer);
};
struct Unk_174de50;
extern Unk_174de50* Unk_27fc2d8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50* self);
Unk_165e060 Unk_16b0030(u64 station, void* id);

static inline Unk_6b58a0_Id Unk_6ccb30_IdIf(bool failed, const Unk_6b58a0_Id& id) {
    return failed ? Unk_6b58a0_Id() : id;
}
static inline Unk_6b58a0_Id Unk_6ccb30_IdOf(const u64& peer) {
    if (Unk_27fc2d8 == nullptr)
        return {};
    Unk_174de50_Result* stations = Unk_174de50_get(Unk_27fc2d8);
    if (stations == nullptr)
        return {};
    u64 station = stations->vf7(peer);
    if (station == 0)
        return {};
    using Record = Unk_16b0030_Record<Unk_6b58a0_Id>;
    PKMN_SIZE_ASSERT(Record, 0x20);
    PKMN_OFFSET_ASSERT(Record, field_10, 0x10);
    Record record;
    return Unk_6ccb30_IdIf(Unk_16b0030(station, &record).m_Value != 0, record.field_0);
}

Unk_6b8610_Iter<Unk_6b58a0_Id> Unk_6b8610(void* table, void* position, u64 count, void* value);
struct Unk_6ae890_Result {
    u8 _0[0x40];
    u64* field_40;  // the peers
    u64 field_48;
};
Unk_6ae890_Result* Unk_6ae890(void* self);
extern void* Unk_24ba170;
bool Unk_6b1490_call(u64);
Unk_165e060 Unk_1686e30(void*, void*, u32);
Unk_165e060 Unk_172bc60(void*, void*);

struct Unk_2459b18 {
    Unk_2459b18();
};
namespace nn {
namespace pia {
namespace local {
class LdnUpdateSessionSetting {
public:
    LdnUpdateSessionSetting() { ::new (static_cast<void*>(this)) Unk_2459b18(); }
    ~LdnUpdateSessionSetting();

    u64 _0[0x178 / 8];
};
}  // namespace local
}  // namespace pia
}  // namespace nn

// Sends the session its settings, and says so when that fails.
static inline void Unk_6ccb30_Send(Unk_6b58a0_Self* self,
                                   void* session,
                                   nn::pia::local::LdnUpdateSessionSetting* setting) {
    Unk_165e060 result = Unk_172bc60(session, setting);
    if (result.m_Value != 0)
        self->field_8->vf27(result);
}

// 0x71006ccb30
bool Unk_6ccb30(void* a0) {
    Unk_6b58a0_Self* self = static_cast<Unk_6b58a0_Self*>(a0);
    void* session = Unk_27fc0a8;
    if (session == nullptr)
        return false;
    void* manager = Unk_24ba170;
    if (manager == nullptr)
        return false;
    self->field_8->field_4f5 = true;
    self->field_8->field_480.m_size = 0;
    Unk_6ae890_Result* peers = Unk_6ae890(manager);
    for (const u64 *peer = peers->field_40, *end = peer + peers->field_48; peer != end; ++peer) {
        Unk_6b58a0_Id id = Unk_6ccb30_IdOf(*peer);
        if (id)
            self->field_8->field_480.PushBackInsert(id, Unk_6b8610);
    }
    if (Unk_6b1490_call(reinterpret_cast<u64>(self->field_8))) {
        if (self->field_8->field_420 != nullptr)
            self->field_8->field_420->vf6();
        nn::pia::local::LdnUpdateSessionSetting setting;
        Unk_1686e30(&setting, self->field_8->field_27c, self->field_8->field_3e8);
        Unk_6ccb30_Send(self, session, &setting);
    }
    return true;
}

// 0x71006cd330
void Unk_6cd330(void* a0) {
    Unk_6b58a0_Owner* self = static_cast<Unk_6b58a0_Owner*>(a0);
    Unk_6b8610_Table<void*>& steps = self->field_50;
    steps.PushBackInsert(self->field_1e0, Unk_6b3530);
    steps.PushBackInsert(self->field_110, Unk_6b3530);
    steps.PushBackInsert(self->field_130, Unk_6b3530);
    steps.PushBackInsert(self->field_518, Unk_6b3530);
}
