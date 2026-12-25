// Scope: common
//
// NEX's packets: what both kinds have, and the constructors of the two, which
// only differ in how they get the memory for the object of an answer.
#include <string.h>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/RefCountedObject.h>

void* Unk_15bbf80(size_t size, u32 a1);
void* Unk_15b6dc0(size_t size);
void Unk_15b6e10(void* p);

namespace nn {
namespace nex {

// lib/nex/socket/InetAddress.cpp
class InetAddress : public RootObject {
public:
    InetAddress();
    virtual ~InetAddress();

    u8 _8[0x88];
};

}  // namespace nex
}  // namespace nn

class Unk_2452af8 : public nn::nex::RootObject {
public:
    Unk_2452af8() : field_8(0) {}
    u16 field_8;
};
class Unk_2453128 : public nn::nex::RootObject {
public:
    Unk_2453128() : field_8(0), field_48(false) {}
    u64 field_8;
    u8 _10[0x38];
    bool field_48;
};
class Unk_24530e8 : public nn::nex::RootObject {
public:
    Unk_24530e8() { field_8 = 0; }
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

class Unk_2451a00 : public nn::nex::RefCountedObject {
public:
    Unk_2451a00()
        : field_10(0), field_18(0), field_20(0), field_28(0), field_30(0), field_38(0), field_40(false), field_42(0), field_44(0), field_58(0), field_60(0), field_98(0), field_a0(0), field_a1{}, field_a8(0), field_ac(0), field_cc(0), field_d0(0),
          field_138(nullptr), field_1d0(0), field_1d8(0), field_1e0(0), field_1e8(-1) {}
    ~Unk_2451a00() override;

    u64 field_10, field_18, field_20, field_28, field_30, field_38;
    bool field_40;
    u16 field_42;
    u16 field_44;
    u64 _48, _50;
    u64 field_58;
    u16 field_60;
    Unk_2452af8 field_68;
    Unk_2452af8 field_78;
    u64 _88, _90;
    u64 field_98;
    u8 field_a0;
    u8 field_a1[4];
    u32 field_a8;
    u16 field_ac;
    u8 _ae[0x1e];
    u16 field_cc;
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
    Unk_2451a60(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5);
    ~Unk_2451a60() override;

protected:
    Unk_2451a60() : field_208(0), field_228(0) {}
    void Unk_Init(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5, Unk_2451b78* data) {
        field_60 |= a2 & 0xf;
        field_60 |= a3 & 0xfff0;
        field_200 = 0;
        field_228 = 0;
        field_208 = 0;
        field_1f8 = a1;
        field_230 = a5;
        nn::nex::RefCountedObject* object = reinterpret_cast<nn::nex::RefCountedObject*>(a4);
        if (object != nullptr) {
            Unk_Set(field_138, object);
        }
        field_1f0 = data;
        field_210 = 0;
        field_218 = 0;
        field_220 = 0;
    }

public:
    Unk_2451b78* field_1f0;
    u64 field_1f8;
    u32 field_200;
    u64 field_208;
    u16 field_210;
    u64 field_218;
    u32 field_220;
    u64 field_228;
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_2451a60, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2451a60, field_230, 0x230);

// The same, null where there's no memory for its object.
class Unk_2452778 : public Unk_2451a60 {
public:
    Unk_2452778(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5);
    ~Unk_2452778() override;
};

// 0x710160d450
Unk_2451a60::Unk_2451a60(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5) : field_208(0), field_228(0) {
    Unk_Init(a1, a2, a3, a4, a5, a3 & 0x40 ? new Unk_2451b78 : nullptr);
}

// 0x71015d9c30
Unk_2452778::Unk_2452778(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5) {
    Unk_Init(a1, a2, a3, a4, a5, a3 & 0x40 ? new (0u) Unk_2451b78 : nullptr);
}
