#pragma once
// NEX's root transport (N2nn3nex13RootTransportE, vtable 0x7102450fe0) and its members. The names are
// placeholders but for those from RTTI.
#include <atomic>
#include <list>
#include <set>
#include <vector>

#include <nn/nex/ByteStream.h>
#include <nn/nex/CriticalSection.h>
#include <nn/nex/InetAddress.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/StringStream.h>

#include "Unk_15f1fc0_Map.h"

// 0x71015ece10
bool Unk_15ece10(void* a0, u32 a1, u8 a2);
// 0x71015ed0b0
bool Unk_15ed0b0(void* a0, void* a1, u32 a2, void* a3);

// The end of a stream as a map's key: whose it is, and which one.
struct Unk_15ed300_Key {
    Unk_15ed300_Key() : field_0(0) {}
    Unk_15ed300_Key(u8 a, u8 b) : field_0(a | b << 8) {}
    Unk_15ed300_Key(const Unk_15ed300_Key& other) : field_0(0) { field_0 = other.field_0; }
    Unk_15ed300_Key& operator=(const Unk_15ed300_Key& other) {
        field_0 = other.field_0;
        return *this;
    }
    bool operator<(const Unk_15ed300_Key& other) const { return field_0 < other.field_0; }

    union {
        u16 field_0;
        u8 m_bytes[2];
    };
};
PKMN_SIZE_ASSERT(Unk_15ed300_Key, 0x2);

// A flag that several threads use, stored as it's made.
class Unk_Flag {
public:
    Unk_Flag() { m_value.store(false, std::memory_order_relaxed); }

    union {
        std::atomic<bool> m_value;
    };
};
PKMN_SIZE_ASSERT(Unk_Flag, 0x1);

class Unk_2450fd0;
class Unk_24519a8;
class Unk_2451a60;

// (vtable 0x71024511f8) The ends of the transport's streams.
class Unk_24511e8 : public nn::nex::RootObject {
public:
    Unk_24511e8() { m_ends.reserve(32); }
    // 0x71015ecd90
    ~Unk_24511e8() override {
        while (m_ends.begin() != m_ends.end()) {
            Unk_15ed300_Key key = m_ends.begin()->first;
            Unk_15ece10(this, key.m_bytes[0], key.m_bytes[1]);
        }
    }

    u64 field_8;
    Unk_15f1fc0_Map<Unk_15ed300_Key, void*> m_ends;
    Unk_2450fd0* m_transport;
};
PKMN_SIZE_ASSERT(Unk_24511e8, 0x30);

// What the emulated network does to the packets in one direction
// (N2nn3nex21OutputEmulationDeviceE names the class of its slot 2).
class Unk_24527f8_Base : public nn::nex::RootObject {
public:
    Unk_24527f8_Base() : field_8(false), field_10(0), field_18(0xffffffff), field_20(0) {}
    ~Unk_24527f8_Base() override {}
    // 0x710160fdc0
    virtual void vf2();

    bool field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_SIZE_ASSERT(Unk_24527f8_Base, 0x28);

class Unk_24527f8 : public Unk_24527f8_Base {
public:
    Unk_24527f8() {}
    ~Unk_24527f8() override {}
};
class Unk_2452838 : public Unk_24527f8_Base {
public:
    Unk_2452838() {}
    ~Unk_2452838() override {}
};

// Two texts and their numbers.
class Unk_2450d00 : public nn::nex::RootObject {
public:
    Unk_2450d00() : field_8(""), field_30(0), field_38(""), field_60(0) , field_64(0), field_68(0), field_6c(0), field_70(false) {}
    // 0x71015de4c0 (D2), 0x71015de510 (D0)
    ~Unk_2450d00() override {}

    nn::nex::String field_8;
    u16 field_30;
    nn::nex::String field_38;
    u16 field_60;
    u32 field_64;
    u32 field_68;
    u32 field_6c;
    bool field_70;
};
PKMN_SIZE_ASSERT(Unk_2450d00, 0x78);

// N2nn3nex14UPnPPropertiesE
class Unk_2451208 : public nn::nex::RootObject {
public:
    Unk_2451208() : field_8(false), field_a(0), field_10(1) {}
    // 0x71015ed920 (D2), 0x71015ed930 (D0)
    ~Unk_2451208() override {}

    bool field_8;
    u16 field_a;
    u8 _c[4];
    u32 field_10;
    Unk_Flag field_14;
    Unk_Flag field_15;
};
PKMN_OFFSET_ASSERT(Unk_2451208, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_2451208, 0x18);

// What the table keeps (only its virtual destructor is known).
class Unk_2450fd0_Element {
public:
    virtual ~Unk_2450fd0_Element();
    bool operator<(const Unk_2450fd0_Element& other) const;
};
struct Unk_2450fd0_Table : public nn::nex::Unk_15b6dc0_Object {
    Unk_2450fd0_Table() : field_0(0) {}

    u64 field_0;
    // 0x7101610970: its tree's destroy.
    std::set<Unk_2450fd0_Element, std::less<Unk_2450fd0_Element>, nn::nex::MemAllocator<Unk_2450fd0_Element>> field_8;
};
PKMN_SIZE_ASSERT(Unk_2450fd0_Table, 0x20);

// N2nn3nex13RootTransportE
class Unk_2450fd0 : public nn::nex::RootObject {
public:
    // 0x71015e8560
    Unk_2450fd0();
    // 0x71015e88a0 (D2), 0x71015e8a60 (D0)
    ~Unk_2450fd0() override;
    // 0x710160fe20
    virtual void vf2();
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual bool vf13(u32 a1, u32 a2, u32 kind, u8 a4, u8 a5, Unk_2451a60* packet, bool a7) = 0;
    virtual bool vf14(u32 a1, u32 a2, nn::nex::Buffer* data, const nn::nex::InetAddress* from) = 0;
    // 0x71015e8a70
    virtual Unk_24519a8* vf15();
    // 0x71015e8a80
    virtual void* vf16();
    virtual void* vf17() = 0;
    virtual void* vf18() = 0;
    // 0x710160fe50
    virtual void vf19();
    // 0x710160fe80
    virtual void vf20();
    virtual void vf21() = 0;

    nn::nex::CriticalSection field_8;
    nn::nex::CriticalSection field_50;
    u32 field_98;
    bool field_9c;
    Unk_24527f8 field_a0;
    Unk_2452838 field_c8;
    Unk_24511e8 field_f0;
    u64 field_120;
    u16 field_128;
    std::list<void*, nn::nex::MemAllocator<void*>> field_130;
    Unk_2450d00 field_148;
    Unk_2451208 field_1c0;
    Unk_2450fd0_Table* field_1d8;
    std::vector<nn::nex::StringStream*, nn::nex::MemAllocator<nn::nex::StringStream*>> field_1e0;
    nn::nex::InetAddress field_1f8;
    nn::nex::String field_288;
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_2450fd0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2450fd0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2450fd0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2450fd0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2450fd0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_2450fd0, field_2b0, 0x2b0);
PKMN_SIZE_ASSERT(Unk_2450fd0, 0x2c8);
