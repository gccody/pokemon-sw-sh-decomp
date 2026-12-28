#pragma once
// NEX's packets: what both kinds have (Unk_2451a00) and the one that's sent.
#include "Unk_2452af8.h"

#include <string.h>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/RefCountedObject.h>

#include "socket/Unk_1611330.h"

void* Unk_15bbf80(size_t size, u32 a1);
void Unk_15b6e10(void* p);

class Unk_2453128 : public nn::nex::RootObject {
public:
    Unk_2453128() : field_8(0), field_48(false) {}
    u64 field_8;
    u8 _10[0x38];
    bool field_48;
};
class Unk_24530e8 : public nn::nex::RootObject {
public:
    Unk_24530e8() {
        field_8 = 0;
        field_10.field_48 = false;
    }
    u64 field_8;
    Unk_2453128 field_10;
};
class Unk_2451b78 : public nn::nex::RootObject {
public:
    Unk_2451b78() : field_8(0), field_10(0), field_18(0), field_20(0) {
        Unk_Instance* instance = GetInstance();
        field_28 = instance != nullptr ? instance->m_holder : nullptr;
    }
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void* operator new(size_t size, u32 a1) noexcept { return Unk_15bbf80(size, a1); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
    void Unk_Set8(u32 value) { field_8 = value; }

    u32 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_CoreHolder* field_28;
};

template <class T>
inline void Unk_Set(T*& to, T* object) {
    object->AddRef();
    if (to != nullptr) to->Release();
    to = object;
}

// An end of a stream: whose it is, and which one. (The destructor: with fewer
// of its members' to call, the packet's would be inline in 0x71015fdf50.)
struct Unk_2451a00_Port {
    Unk_2451a00_Port() : field_0(0), field_1(0) {}
    Unk_2451a00_Port(u8 a, u8 b) : field_0(a), field_1(b) {}
    ~Unk_2451a00_Port() {}

    u8 field_0;
    u8 field_1;
};

// Up to 16 bytes, and how many.
struct Unk_2451a00_Signature {
    Unk_2451a00_Signature() : field_10(0) {}
    Unk_2451a00_Signature& operator=(const Unk_2451a00_Signature& other) {
        u64 size = other.field_10;
        memcpy(field_0, other.field_0, size);
        field_10 = size;
        return *this;
    }

    u8 field_0[0x10];
    u64 field_10;
};

// The start of a message over a stream (PRUDP Lite).
struct Unk_2451a00_LiteHeader {
    u8 field_0;  // 0x80
    u8 field_1;  // the options' size
    u16 field_2;  // the data's size
    u8 field_4;  // the ends' kinds
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u16 field_8;
    u16 field_a;
};
PKMN_SIZE_ASSERT(Unk_2451a00_LiteHeader, 0xc);

class Unk_2451a00 : public nn::nex::RefCountedObject {
public:
    Unk_2451a00()
        : field_10(0), field_18(0), field_20(0), field_28(0), field_30(0), field_38(0), field_40(0), field_60(0), field_a0(0), field_a1{}, field_a4(0), field_a8(0), field_ac(0), field_cc(false), field_cd(false), field_d0(0),
          field_138(nullptr), field_1d0(0), field_1d8(0), field_1e0(0), field_1e8(-1) {}
    ~Unk_2451a00() override {
        if (field_138 != nullptr) field_138->Release();
    }

    u64 field_10, field_18, field_20, field_28, field_30, field_38;
    u8 field_40;
    u8 _41;
    Unk_2451a00_Port field_42;
    Unk_2451a00_Port field_44;
    Unk_2451a00_Signature field_48;
    u16 field_60;
    Unk_2452af8 field_68;
    Unk_2452af8 field_78;
    Unk_2451a00_Signature field_88;
    u8 field_a0;
    u8 field_a1[3];
    u8 field_a4;  // the channel
    u32 field_a8;
    u16 field_ac;
    u8 _ae[2];
    Unk_2451a00_LiteHeader field_b0;
    u8 _bc[0x10];
    bool field_cc;
    bool field_cd;  // field_b0 has been read
    u32 field_d0;
    Unk_24530e8 field_d8;
    nn::nex::RefCountedObject* field_138;
    nn::nex::InetAddress field_140;
    u64 field_1d0, field_1d8, field_1e0;
    s32 field_1e8;
};
// A packet.
class Unk_2451a60 : public Unk_2451a00 {
public:
    // 0x710160d450
#ifdef UNK_2451A60_DECLARED  // where it isn't inline
    Unk_2451a60(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5);
#else
    Unk_2451a60(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5) : field_208(0), field_228(0) {
        Unk_Init(a1, a2, a3, a4, a5, a3 & 0x40 ? new Unk_2451b78 : nullptr);
    }
#endif
    ~Unk_2451a60() override {
        if (field_1f0 != nullptr) {
            delete field_1f0;
            field_1f0 = nullptr;
        }
    }
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void operator delete(void* p) { Unk_15b6e10(p); }

protected:
    Unk_2451a60() : field_208(0), field_228(0) {}
    void Unk_Init(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5, Unk_2451b78* data) {
        field_60 |= a2 & 0xf;
        field_60 |= a3 & 0xfff0;
        field_200 = 0;
        field_202 = 0;
        field_228 = 0;
        field_208 = 0;
        field_1f8 = a1;
        field_230 = a5;
        nn::nex::RefCountedObject* object = reinterpret_cast<nn::nex::RefCountedObject*>(a4);
        if (object != nullptr) {
            Unk_Set(field_138, object);
        }
        field_1f0 = data;
        field_210 = false;
        field_211 = false;
        field_218 = 0;
        field_220 = 0;
    }

public:
    u32 Unk_Type() const { return field_60 & 0xf; }

    Unk_2451b78* field_1f0;
    u64 field_1f8;
    u16 field_200;
    u16 field_202;
    u64 field_208;
    bool field_210;
    bool field_211;
    u64 field_218;
    u32 field_220;
    u64 field_228;
    u32 field_230;
};

// The same, null where there's no memory for its object.
class Unk_2452778 : public Unk_2451a60 {
public:
    // 0x71015d9c30
    Unk_2452778(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5) {
        Unk_Init(a1, a2, a3, a4, a5, a3 & 0x40 ? new (0u) Unk_2451b78 : nullptr);
    }
    ~Unk_2452778() override {}
    static void* operator new(size_t size, u32 a1) noexcept { return Unk_15bbf80(size, a1); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
};
PKMN_OFFSET_ASSERT(Unk_2451a60, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_202, 0x202);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_230, 0x230);
