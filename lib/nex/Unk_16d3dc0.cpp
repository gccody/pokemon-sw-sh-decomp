// Scope: common
// Pia over NEX: the NAT traversal's relay to NEX (nn::pia::nex::NexNatRelay, vtable 0x710245cfa8;
// the destructor is in Unk_16d4060.cpp). Placeholder names, but for those from RTTI.
#include <nn/nex/String.h>
#include <nn/nex/qList.h>

#include "../pia/common/Md5Context.h"
#include "../pia/common/Unk_1652d50.h"
#include "../pia/common/Unk_16cc450.h"
#include "../pia/common/Unk_17162d0.h"
#include "../pia/common/Unk_23a2c98.h"

struct Unk_15b7a70;
struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
extern const Unk_15b7b20_arg1* const Unk_27f2a18;
void Unk_15b7a70_set(Unk_15b7a70* self);
void Unk_15b7b20_set(Unk_15b7b20* self, const Unk_15b7b20_arg1* value);

template <class T>
inline void Unk_Swap(T& a, T& b) {
    T t = a;
    a = b;
    b = t;
}
template <class T, size_t N>
inline void Unk_Swap(T (&a)[N], T (&b)[N]) {
    for (size_t i = 0; i < N; ++i) Unk_Swap(a[i], b[i]);
}
// String's move assignment (lib/nex/Unk_15ac280.cpp has the swap out of line).
inline void Unk_Move(nn::nex::String&& from, nn::nex::String& to) {
    if (&to == &from) {
        return;
    }
    bool own = to.m_ptr == to.m_buf;
    bool otherOwn = from.m_ptr == from.m_buf;
    Unk_Swap(to.m_buf, from.m_buf);
    Unk_Swap(to.m_ptr, from.m_ptr);
    Unk_Swap(to.m_capacity, from.m_capacity);
    if (own) from.m_ptr = from.m_buf;
    if (otherOwn) to.m_ptr = to.m_buf;
}

namespace nn {
namespace nex {
class RefCountedObject;

class StationURL : public RootObject {
public:
    // 0x71015e9650
    StationURL();
    // 0x71015e9870
    StationURL(const StationURL& other);
    // 0x71015e9a40
    ~StationURL() override;

    u8 _8[0x68];
};
PKMN_SIZE_ASSERT(StationURL, 0x70);

class InetAddress : public RootObject {
public:
    // 0x7101618120
    InetAddress();
    ~InetAddress() override;

    u8 _8[0x88];
};
PKMN_SIZE_ASSERT(InetAddress, 0x90);

class ProtocolCallContext {
public:
    // 0x7101633be0
    explicit ProtocolCallContext(RefCountedObject* owner);
    virtual ~ProtocolCallContext();

    u8 _8[0xc];
    u32 m_state;  // 1: under way
    u8 _18[0xa8];
};
PKMN_SIZE_ASSERT(ProtocolCallContext, 0xc0);
}  // namespace nex

namespace pia {
class Unk_1652c70 {
public:
    Unk_1652c70();
    virtual ~Unk_1652c70();
    void Unk_16538d0();                               // clears it
    Unk_165e060 Unk_1652de0(u32* host) const;         // the IPv4 address
    void Unk_1652d50(Unk_1652d50_Host host);          // sets the IPv4 address
    void Unk_1652fe0(Unk_23a2c98* text) const;        // writes it as text
    Unk_1652c70& operator=(const Unk_1652c70& other);

    u8 _8[0x10];
    u16 m_port;
};
PKMN_SIZE_ASSERT(Unk_1652c70, 0x20);

// common::StationAddress; its destructor is inline.
class Unk_165fb30 {
public:
    virtual ~Unk_165fb30() {}
    virtual void vf2();

    Unk_1652c70 field_8;
};
PKMN_SIZE_ASSERT(Unk_165fb30, 0x28);
}  // namespace pia
}  // namespace nn

// N2nn3nex18NATRelayInterfaceE's place in the class below
class Unk_2450d20 {
public:
    // 0x71015de560
    Unk_2450d20();
    virtual ~Unk_2450d20();
    virtual void vf2(u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

class Unk_245cfa8;

// N2nn3pia3nex20NexNatRelayInterfaceE
class Unk_245d090 : public Unk_2450d20 {
public:
    Unk_245d090() : field_8(nullptr), m_owner(nullptr), m_context(nullptr) {}
    ~Unk_245d090() override;
    void vf2(u64) override;
    void vf3() override;
    void vf4() override;
    void vf5() override;

    void Unk_Set(Unk_245cfa8* owner, nn::nex::ProtocolCallContext* context) {
        m_owner = owner;
        m_context = context;
    }

    inline void Unk_Request(void* urls, void* url);

    void* field_8;
    Unk_245cfa8* m_owner;
    nn::nex::ProtocolCallContext* m_context;
};
PKMN_SIZE_ASSERT(Unk_245d090, 0x20);

// N2nn3nex8DateTimeE's value
class Unk_15b7a70_DateTime {
public:
    Unk_15b7a70_DateTime() { Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(this)); }
    void Unk_Set(const Unk_15b7b20_arg1* value) { Unk_15b7b20_set(reinterpret_cast<Unk_15b7b20*>(this), value); }

    u64 m_value;
};

struct Unk_16d3dc0_Relay {
    Unk_16d3dc0_Relay() : m_port(0), field_3c(0), field_40(0), field_44(-1) {}

    u32 field_0;
    Unk_15b7a70_DateTime field_8;
    nn::nex::String m_host;
    u16 m_port;
    s32 field_3c;  // 1: the host is a name
    s32 field_40;
    s32 field_44;
};
PKMN_SIZE_ASSERT(Unk_16d3dc0_Relay, 0x48);

// A station that is reached through the relay.
struct Unk_16d3dc0_Entry {
    u32 m_id;
    u64 m_time;  // until when it's kept
    nn::pia::Unk_1652c70 m_address;
    nn::pia::Unk_1652c70 m_relayAddress;
};
PKMN_SIZE_ASSERT(Unk_16d3dc0_Entry, 0x50);

class Unk_16d42c0_Location;

class Unk_245cfa8 {
public:
    Unk_245cfa8();
    // 0x71016d4060
    virtual ~Unk_245cfa8();
    virtual void vf2();
    // 0x71016d42c0
    virtual void vf3(const Unk_16d42c0_Location* own, const Unk_16d42c0_Location* other);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    // 0x71016d4b10
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(const nn::pia::Unk_1652c70& address);
    virtual void vf14();
    virtual u32 vf15();  // the time
    virtual u32 vf16();
    virtual void vf17();
    virtual u32 vf18();
    virtual void vf19();
    virtual const void* vf20();  // the key
    virtual void vf21();
    virtual void vf22();
    // 0x71016d51e0
    virtual void vf23();
    // 0x71016d5b00
    virtual void vf24();
    // 0x71016d56e0
    virtual nn::pia::Unk_165e060 vf25(u8* packet, const void* data, u32 size, const nn::pia::Unk_1652c70& from,
                                      const nn::pia::Unk_1652c70& to);
    // 0x71016d58e0
    virtual nn::pia::Unk_165e060 vf26(u8* packet, u32* size, nn::pia::Unk_1652c70* from);

    std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>* m_urls;
    nn::nex::StationURL* m_url;
    nn::nex::InetAddress* m_address;
    nn::nex::ProtocolCallContext* m_relayContext;
    Unk_245d090 m_interface;
    nn::nex::ProtocolCallContext* m_context;
    Unk_16d3dc0_Relay* m_relay;
    nn::pia::Unk_1652c70 field_58;
    u64 field_78;
    u32 field_80;
    u8 m_key[0x10];
    u8 _94[4];
    Unk_16cf010_Pool<Unk_16d3dc0_Entry, 64> m_pool;
};
PKMN_OFFSET_ASSERT(Unk_245cfa8, m_interface, 0x28);
PKMN_OFFSET_ASSERT(Unk_245cfa8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245cfa8, m_pool, 0x98);
PKMN_SIZE_ASSERT(Unk_245cfa8, 0x18d8);

// 0x71016d3dc0
Unk_245cfa8::Unk_245cfa8() : field_78(0) {
    m_urls = ::new (Unk_1652bd0()) std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>>;
    m_urls->push_back(nn::nex::StationURL());
    m_url = ::new (Unk_1652bd0()) nn::nex::StationURL;
    m_address = ::new (Unk_1652bd0()) nn::nex::InetAddress;
    m_relayContext = ::new (Unk_1652bd0()) nn::nex::ProtocolCallContext(nullptr);
    m_context = ::new (Unk_1652bd0()) nn::nex::ProtocolCallContext(nullptr);
    m_relay = ::new (Unk_1652bd0()) Unk_16d3dc0_Relay;
    m_interface.Unk_Set(this, m_relayContext);
    field_58.Unk_16538d0();
    m_pool.Clear();
}

// The matchmaking's object.
struct Unk_27fb310_t {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();

    u8 _8[0x80];
    Unk_245cfa8* m_relay;
    u8 _90[0x20];
    bool field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_t, m_relay, 0x88);
PKMN_OFFSET_ASSERT(Unk_27fb310_t, field_b0, 0xb0);
extern Unk_27fb310_t* Unk_27fb310;

struct Unk_27fa8b8_t {
    u8 _0[0x80];
    s32 field_80;  // the relay's address
    u16 field_84;  // its port
};
extern Unk_27fa8b8_t Unk_27fa8b8;

struct Unk_27fa890_t {
    u8 _0[0x30];
    u64 m_time;

    u64 Unk_GetLater(u64 ticks) const { return m_time + ticks; }
};
extern Unk_27fa890_t* Unk_27fa890;

struct Unk_165c600 {
    u64 field_0;
};
struct Unk_165c9b0;
struct Unk_165c9d0;
struct Unk_165c9e0;
struct Unk_165c9f0;
struct Unk_16c6880;
void Unk_165c600_call(Unk_165c600* self);
u64* Unk_165c6b0();
void Unk_165c9b0_set(Unk_165c9b0* self, u32 value);
u32 Unk_165c9d0_get(const Unk_165c9d0* self);
void Unk_165c9e0_set(Unk_165c9e0* self, u32 value);
u16 Unk_165c9f0_get(const Unk_165c9f0* self);
bool Unk_16c6880_get(const Unk_16c6880* self);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" void* memmove(void*, const void*, unsigned long);
extern "C" int memcmp(const void*, const void*, unsigned long);

using nn::pia::Unk_1652c70;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

static inline u64 Unk_GetNow() {
    Unk_165c600 now;
    now.field_0 = 0;
    Unk_165c600_call(&now);
    return now.field_0;
}
static inline void Unk_Set32(u8* to, u32 value) {
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(to), value);
}
static inline void Unk_Set16(u8* to, u16 value) {
    Unk_165c9e0_set(reinterpret_cast<Unk_165c9e0*>(to), value);
}
static inline u32 Unk_Get32(const u8* from) {
    return Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(from));
}
static inline u16 Unk_Get16(const u8* from) {
    return Unk_165c9f0_get(reinterpret_cast<const Unk_165c9f0*>(from));
}

// 0x71016d51e0
// NON_MATCHING: the store that clears field_3c and field_40 comes before the load of Unk_27f2a18's address.
void Unk_245cfa8::vf23() {
    field_58.Unk_16538d0();
    field_78 = Unk_GetNow();
    field_80 = 0;
    memset(m_key, 0, sizeof(m_key));
    if (Unk_16c6880_get(reinterpret_cast<const Unk_16c6880*>(Unk_27fb310)) && m_relay != nullptr) {
        m_relay->field_44 = -1;
        m_relay->m_port = 0;
        m_relay->field_3c = 0;
        m_relay->field_40 = 0;
        m_relay->field_8.Unk_Set(Unk_27f2a18);
        Unk_Move(nn::nex::String(), m_relay->m_host);
    }
    m_pool.Clear();
    if (Unk_27fb310->vf11()) {
        Unk_27fa8b8.field_80 = -1;
        Unk_27fa8b8.field_84 = 0xffff;
    }
}

// 0x71016d5b00: its addresses as text (nothing uses it).
// NON_MATCHING: the loops that empty the strings count from the strings, not from their buffers.
void Unk_245cfa8::vf24() {
    nn::pia::common::FixedString<48> first;
    nn::pia::common::FixedString<48> second;
    field_58.Unk_1652fe0(&first);
    for (nn::pia::common::Unk_16580b0_node* node = m_pool.m_List.m_Root.next; node != &m_pool.m_List.m_Root;
         node = node->next) {
        Unk_16d3dc0_Entry& entry = reinterpret_cast<Unk_16cc450_Pool<Unk_16d3dc0_Entry>::Entry*>(node)->data;
        first.Unk_Clear();
        second.Unk_Clear();
        entry.m_relayAddress.Unk_1652fe0(&first);
        entry.m_address.Unk_1652fe0(&second);
    }
}

// (nn::socket's address, as aligned as the compiled code has it)
struct Unk_16d56e0_Host {
    alignas(8) u32 field_0;
};

// 0x71016d56e0: a packet for the relay, with its header.
Unk_165e060 Unk_245cfa8::vf25(u8* packet, const void* data, u32 size, const Unk_1652c70& from,
                              const Unk_1652c70& to) {
    Unk_16d56e0_Host host;
    host.field_0 = 0;
    u8* cursor = packet;
    Unk_Set32(cursor, 0xf5d00000);
    cursor += 4;
    from.Unk_1652de0(&host.field_0);
    Unk_Set32(cursor, __builtin_bswap32(host.field_0));
    cursor += 4;
    to.Unk_1652de0(&host.field_0);
    Unk_Set32(cursor, __builtin_bswap32(host.field_0));
    cursor += 4;
    Unk_Set16(cursor, __builtin_bswap16(from.m_port));
    cursor += 2;
    Unk_Set16(cursor, __builtin_bswap16(to.m_port));
    cursor += 2;
    Unk_Set32(cursor, __builtin_bswap32(vf16() ^ 0xdb319579));
    cursor += 4;
    Unk_Set32(cursor, __builtin_bswap32(vf18() ^ 0xbee17d2f));
    cursor += 4;
    Unk_Set32(cursor, __builtin_bswap32(vf15()));
    cursor += 4;
    nn::pia::common::Md5Context md5;
    md5.vf0();
    md5.vf1(vf20(), 0x10);
    md5.vf1(packet, 0x1c);
    md5.vf1(data, size < 50 ? size : 50);
    md5.vf4(cursor);
    memcpy(&packet[0x2c], data, size);
    return Unk_165e060Value<0>();
}

// 0x71016d58e0: takes the header off a packet of the relay, if it's a valid one.
Unk_165e060 Unk_245cfa8::vf26(u8* packet, u32* size, Unk_1652c70* from) {
    if (packet[0] != 0xf5) return Unk_165e060Value<0>();
    if (Unk_Get32(packet) != 0xf5d00000 || *size <= 0x2c) return Unk_165e060Value<0x2c09>();
    u32 dataSize = *size - 0x2c;
    nn::pia::common::Md5Context md5;
    u8 digest[0x10];
    md5.vf0();
    md5.vf1(Unk_27fb310->m_relay->vf20(), 0x10);
    md5.vf1(packet, 0x1c);
    md5.vf1(&packet[0x2c], dataSize < 50 ? dataSize : 50);
    md5.vf4(digest);
    if (memcmp(digest, &packet[0x1c], 0x10) != 0) return Unk_165e060Value<0x2c09>();
    u32 time = __builtin_bswap32(Unk_Get32(&packet[0x18]));
    u32 first = Unk_27fb310->m_relay->vf15() - 150;
    u32 last = Unk_27fb310->m_relay->vf15() + 150;
    if (last > first) {
        if (time < first || time > last) return Unk_165e060Value<0x2c09>();
    } else {
        if (time < first && time > last) return Unk_165e060Value<0x2c09>();
    }
    u32 host = __builtin_bswap32(Unk_Get32(&packet[4]));
    u16 port = __builtin_bswap16(Unk_Get16(&packet[0xc]));
    from->Unk_1652d50(host);
    from->m_port = port;
    memmove(packet, &packet[0x2c], dataSize);
    *size = dataSize;
    return Unk_165e060Value<0>();
}

size_t Unk_15bca70(const nn::nex::String* self);
bool Unk_165b880(void* name, u64 service, u32 family, u64 arg3, void* address);
struct Unk_16d4c60_Tag {};
Unk_165e060 Unk_16d4c60(Unk_16d4c60_Tag, const char* text, Unk_1652c70* address);

// 0x71016d4b10: the relay's address, from the host NEX gave.
void Unk_245cfa8::vf10() {
    if (!Unk_27fb310->field_b0) return;
    if (!Unk_16c6880_get(reinterpret_cast<const Unk_16c6880*>(Unk_27fb310))) return;
    Unk_1652c70 address;
    char host[0x100];
    Unk_16d3dc0_Relay* relay = m_relay;
    const char* from = relay->m_host.m_ptr;
    u32 length = 0;
    for (; length < Unk_15bca70(&relay->m_host) && length < sizeof(host) - 1; from++) {
        u8 character = *from;
        if (character >= 0x20 && character <= 0x7e) {
            host[length++] = character;
        }
    }
    host[length] = '\0';
    if (relay->field_40 <= 0) {
        vf13(address);
        return;
    }
    if (relay->field_3c == 1) {
        if (!Unk_165b880(host, 0, 2, 0, &address)) address.Unk_16538d0();
    } else {
        if (Unk_16d4c60(Unk_16d4c60_Tag(), host, &address).m_Value != 0) address.Unk_16538d0();
    }
    address.m_port = relay->m_port == 0 ? 0x30ed : relay->m_port;
    vf13(address);
}

struct Unk_15b4d40;
struct Unk_15d7a30;
struct Unk_15df2b0_Self;
struct Unk_15e3750_Self;
struct Unk_15e47a0;
struct Unk_1618580_Self;
struct Unk_1653890_arg0;
struct Unk_1749cd0;
struct Unk_1749d50;
struct Unk_1749d60;
struct Unk_1749d70;
struct Unk_1749d80;
struct Unk_1749d90;
struct Unk_1749da0;
struct Unk_1749db0;
struct Unk_1749e40;
struct Unk_1749ee0;
struct Unk_1749ef0;
void Unk_15b4d40_call(const Unk_15b4d40* self, void* context, void* urls, void* url);
void Unk_15c90e0(void* context);
void Unk_15c9c60(void* context);
void Unk_15d7a30_call(Unk_15d7a30* self, void* address);
void Unk_15df280(void* self, bool value);
void Unk_15df2b0(Unk_15df2b0_Self* self, const nn::nex::String& value);
void Unk_15df3a0(void* self, u16 value);
void Unk_15dfb20(void* self, u32 value);
void Unk_15e3720(void* self, bool value);
void Unk_15e3750(Unk_15e3750_Self* self, const nn::nex::String& value);
void Unk_15e3840(void* self, u16 value);
void Unk_15e47a0_set(Unk_15e47a0* self, u32 value);
void Unk_15e6390(void* self, u32 value);
void Unk_15e63c0(void* self, u8 value);
void Unk_15e9620(nn::nex::StationURL* self, u64 value);
void Unk_15ea6f0(nn::nex::StationURL* self, u32 value);
void Unk_15ea720(void* self, u32 value);
void Unk_15ea770(void* self, u32 value);
void Unk_15ea820(void* self, u32 value);
nn::nex::String Unk_1618580(const Unk_1618580_Self* self);
bool Unk_1653890(const Unk_1653890_arg0* self);
bool Unk_1653b50(const Unk_1653890_arg0* self, const Unk_1653890_arg0* other);
void Unk_16c5c50(void* from, void* to);
const u8* Unk_1749cd0_get(const Unk_1749cd0* self);
u32 Unk_1749d50_get(const Unk_1749d50* self);
u32 Unk_1749d60_get(const Unk_1749d60* self);
u32 Unk_1749d70_get(const Unk_1749d70* self);
u64 Unk_1749d80_get(const Unk_1749d80* self);
u32 Unk_1749d90_get(const Unk_1749d90* self);
u32 Unk_1749da0_get(const Unk_1749da0* self);
u8 Unk_1749db0_get(const Unk_1749db0* self);
const u8* Unk_1749e40_get(const Unk_1749e40* self);
bool Unk_1749ee0_check(const Unk_1749ee0* self);
bool Unk_1749ef0_check(const Unk_1749ef0* self);
extern Unk_1652c70 Unk_27fb478 __attribute__((visibility("hidden")));  // no address

namespace nn {
namespace pia {
class Unk_1749cf0 {
public:
    Unk_165fb30 Unk_1749cf0_get() const;
};
}  // namespace pia
}  // namespace nn

// transport::StationLocation
class Unk_16d42c0_Location {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const nn::pia::Unk_1653bb0_flags& flags) const;

    template <typename T>
    const T* As() const {
        return reinterpret_cast<const T*>(this);
    }
    const Unk_1652c70* Unk_GetAddress() const {
        return reinterpret_cast<const Unk_1652c70*>(Unk_1749cd0_get(As<Unk_1749cd0>()));
    }
    const Unk_1652c70* Unk_GetRelayAddress() const {
        return reinterpret_cast<const Unk_1652c70*>(Unk_1749e40_get(As<Unk_1749e40>()));
    }
};

static inline bool Unk_IsValid(const Unk_1652c70* address) {
    return Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(address));
}
static inline bool Unk_IsSame(const Unk_1652c70* a, const Unk_1652c70* b) {
    return Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(a), reinterpret_cast<const Unk_1653890_arg0*>(b));
}
static inline void Unk_Convert(const Unk_1652c70& from, nn::nex::InetAddress* to) {
    Unk_16c5c50(const_cast<Unk_1652c70*>(&from), to);
}
static inline nn::nex::String Unk_GetText(const nn::nex::InetAddress* address) {
    return Unk_1618580(reinterpret_cast<const Unk_1618580_Self*>(address));
}
static inline void Unk_SetRelayHost(nn::nex::StationURL* url, const nn::nex::String& host) {
    Unk_15df2b0(reinterpret_cast<Unk_15df2b0_Self*>(url), host);
}
static inline void Unk_SetHost(nn::nex::StationURL* url, const nn::nex::String& host) {
    Unk_15e3750(reinterpret_cast<Unk_15e3750_Self*>(url), host);
}

inline void Unk_245d090::Unk_Request(void* urls, void* url) {
    if (m_context->m_state == 1) Unk_15c90e0(m_context);
    Unk_15c9c60(m_context);
    Unk_15b4d40_call(static_cast<const Unk_15b4d40*>(field_8), m_context, urls, url);
}

// 0x71016d42c0: asks NEX to have the other station try this one, with the URLs of both.
void Unk_245cfa8::vf3(const Unk_16d42c0_Location* own, const Unk_16d42c0_Location* other) {
    if (!Unk_27fb310->field_b0 || m_address == nullptr || m_urls == nullptr) return;
    s8 ownFlags = Unk_1749db0_get(own->As<Unk_1749db0>());
    other->vf4(nn::pia::Unk_1653bb0_flags(0x20000));
    own->vf4(nn::pia::Unk_1653bb0_flags(0x20000));
    {
        nn::nex::StationURL* url = &m_urls->front();
        Unk_Convert(own->As<nn::pia::Unk_1749cf0>()->Unk_1749cf0_get().field_8, m_address);
        Unk_15d7a30_call(reinterpret_cast<Unk_15d7a30*>(url), m_address);
        Unk_15e9620(url, Unk_1749d80_get(own->As<Unk_1749d80>()));
        Unk_15ea6f0(url, Unk_1749d90_get(own->As<Unk_1749d90>()));
        Unk_15dfb20(url, Unk_1749da0_get(own->As<Unk_1749da0>()));
        Unk_15ea720(url, Unk_1749d50_get(own->As<Unk_1749d50>()));
        Unk_15ea770(url, Unk_1749d60_get(own->As<Unk_1749d60>()));
        u8 types = (Unk_1749d60_get(own->As<Unk_1749d60>()) & 0xf) | (Unk_1749d70_get(own->As<Unk_1749d70>()) << 4);
        Unk_15ea770(url, types);
        Unk_15ea820(url, static_cast<u8>(Unk_1749db0_get(own->As<Unk_1749db0>())));
        Unk_15e3720(url, Unk_1749ee0_check(own->As<Unk_1749ee0>()));
        if (Unk_IsValid(own->Unk_GetRelayAddress())) {
            Unk_15df280(url, true);
            Unk_Convert(*own->Unk_GetRelayAddress(), m_address);
            Unk_SetRelayHost(url, Unk_GetText(m_address));
            Unk_15df3a0(url, own->Unk_GetRelayAddress()->m_port);
            Unk_Convert(*own->Unk_GetAddress(), m_address);
            Unk_SetHost(url, Unk_GetText(m_address));
            Unk_15e3840(url, own->Unk_GetAddress()->m_port);
        } else {
            Unk_15df280(url, false);
            Unk_Convert(Unk_27fb478, m_address);
            Unk_SetRelayHost(url, Unk_GetText(m_address));
            Unk_15df3a0(url, 0);
            Unk_SetHost(url, Unk_GetText(m_address));
            Unk_15e3840(url, 0);
        }
        Unk_15e47a0_set(reinterpret_cast<Unk_15e47a0*>(url), 1);
        Unk_15e63c0(url, 30);
        Unk_15e6390(url, 0);
    }
    {
        nn::nex::StationURL* url = m_url;
        Unk_Convert(other->As<nn::pia::Unk_1749cf0>()->Unk_1749cf0_get().field_8, m_address);
        Unk_15d7a30_call(reinterpret_cast<Unk_15d7a30*>(url), m_address);
        Unk_15e9620(url, Unk_1749d80_get(other->As<Unk_1749d80>()));
        Unk_15ea6f0(url, Unk_1749d90_get(other->As<Unk_1749d90>()));
        Unk_15dfb20(url, Unk_1749da0_get(other->As<Unk_1749da0>()));
        Unk_15ea720(url, Unk_1749d50_get(other->As<Unk_1749d50>()));
        u8 types =
            (Unk_1749d60_get(other->As<Unk_1749d60>()) & 0xf) | (Unk_1749d70_get(other->As<Unk_1749d70>()) << 4);
        Unk_15ea770(url, types);
        u8 flags = Unk_1749db0_get(other->As<Unk_1749db0>());
        if (Unk_1749ef0_check(other->As<Unk_1749ef0>())) flags = 0;
        if (ownFlags < 0) flags |= 0x80;
        Unk_15ea820(url, flags);
        Unk_15e3720(url, Unk_1749ee0_check(other->As<Unk_1749ee0>()));
        if (Unk_IsValid(other->Unk_GetRelayAddress())) {
            Unk_15df280(url, true);
            Unk_Convert(*other->Unk_GetRelayAddress(), m_address);
            Unk_SetRelayHost(url, Unk_GetText(m_address));
            Unk_15df3a0(url, other->Unk_GetRelayAddress()->m_port);
            Unk_Convert(*other->Unk_GetAddress(), m_address);
            Unk_SetHost(url, Unk_GetText(m_address));
            Unk_15e3840(url, other->Unk_GetAddress()->m_port);
            bool found = false;
            for (nn::pia::common::Unk_16580b0_node* node = m_pool.m_List.m_Root.next; node != &m_pool.m_List.m_Root;
                 node = node->next) {
                Unk_16d3dc0_Entry& entry = reinterpret_cast<Unk_16cc450_Pool<Unk_16d3dc0_Entry>::Entry*>(node)->data;
                if (Unk_IsSame(&entry.m_address, own->Unk_GetAddress()) ||
                    entry.m_id == Unk_1749da0_get(own->As<Unk_1749da0>())) {
                    if (!Unk_IsValid(&entry.m_relayAddress)) {
                        if (Unk_IsValid(own->Unk_GetRelayAddress())) {
                            entry.m_relayAddress = *own->Unk_GetRelayAddress();
                        } else {
                            entry.m_relayAddress = *other->Unk_GetRelayAddress();
                        }
                    }
                    entry.m_address = *own->Unk_GetAddress();
                    entry.m_id = Unk_1749da0_get(own->As<Unk_1749da0>());
                    entry.m_time = Unk_27fa890->Unk_GetLater(*Unk_165c6b0() * 15000);
                    found = true;
                }
            }
            if (!found && m_pool.m_Pool.m_Count != 0) {
                Unk_16d3dc0_Entry& entry = *m_pool.Unk_Add();
                entry.m_address = *own->Unk_GetAddress();
                entry.m_relayAddress = *other->Unk_GetRelayAddress();
                entry.m_id = Unk_1749da0_get(own->As<Unk_1749da0>());
                entry.m_time = Unk_27fa890->Unk_GetLater(*Unk_165c6b0() * 15000);
            }
        } else {
            Unk_15df280(url, false);
            Unk_Convert(Unk_27fb478, m_address);
            Unk_SetRelayHost(url, Unk_GetText(m_address));
            Unk_15df3a0(url, 0);
            Unk_SetHost(url, Unk_GetText(m_address));
            Unk_15e3840(url, 0);
        }
        Unk_15e47a0_set(reinterpret_cast<Unk_15e47a0*>(url), 1);
        Unk_15e63c0(url, 30);
        Unk_15e6390(url, 0);
    }
    m_interface.Unk_Request(m_urls, m_url);
}
