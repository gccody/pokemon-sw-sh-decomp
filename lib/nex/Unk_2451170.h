#pragma once
// NEX's transport adapter: the class of the object Unk_27f38e0
// (lib/nex/Unk_15eb090.cpp), and the network's interfaces it asks about.
#include <list>

#include <nn/nex/MemAllocator.h>
#include <nn/nex/RootObject.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/String.h>

struct Unk_1618570;
struct Unk_1618830;
struct Unk_1618840;
struct Unk_1618850;
struct Unk_1618860;
struct Unk_1618a20;
void Unk_1618570_set(Unk_1618570* self, u32 value);
u32 Unk_1618830_get(const Unk_1618830* self);
u32 Unk_1618840_get(const Unk_1618840* self);
u32 Unk_1618850_get(const Unk_1618850* self);
void Unk_1618860_set(Unk_1618860* self);
u32 Unk_1618a20_get(const Unk_1618a20* self);
void Unk_1618870(void* self);
bool Unk_16188f0(void* self);
u64 Unk_1618a30(void* self, u32 index);

namespace nn {
namespace nex {

class ProtocolCallContext;

typedef std::list<StationURL, MemAllocator<StationURL>> Unk_StationURLList;

// One of the network's interfaces.
struct Unk_1618a30_Interface {
    u32 GetHost() const { return Unk_1618830_get(reinterpret_cast<const Unk_1618830*>(this)); }
    u32 GetField4() const { return Unk_1618840_get(reinterpret_cast<const Unk_1618840*>(this)); }
    u32 GetFlags() const { return Unk_1618850_get(reinterpret_cast<const Unk_1618850*>(this)); }

    u8 _0[0x18];
    char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1618a30_Interface, field_18, 0x18);

// The network's interfaces.
class Unk_1618a20_Interfaces {
public:
    Unk_1618a20_Interfaces() { Unk_1618860_set(reinterpret_cast<Unk_1618860*>(this)); }
    ~Unk_1618a20_Interfaces() { Unk_1618870(this); }
    u32 size() const { return Unk_1618a20_get(reinterpret_cast<const Unk_1618a20*>(this)); }
    Unk_1618a30_Interface* operator[](u32 i) {
        return reinterpret_cast<Unk_1618a30_Interface*>(Unk_1618a30(this, i));
    }

    u32 field_0;
    void* field_8;
};
PKMN_SIZE_ASSERT(Unk_1618a20_Interfaces, 0x10);

struct Unk_2451170_Stations {
    u8 _0[0x50];
    Unk_StationURLList field_50;
};
PKMN_OFFSET_ASSERT(Unk_2451170_Stations, field_50, 0x50);

// RTTI: N2nn3nex16TransportAdapterE
class TransportAdapter : public RootObject {
public:
    virtual bool vf2(Unk_StationURLList* urls) = 0;
    virtual void vf3(ProtocolCallContext* context) = 0;
    virtual void vf4();
    virtual void vf5(Unk_2451170_Stations* stations, Unk_StationURLList* urls) = 0;
    virtual u32 vf6();
    virtual u32 vf7(StationURL* url) = 0;
    virtual void vf8();
    virtual void vf9();
};

// Three addresses.
class Unk_2451170 : public TransportAdapter {
public:
    Unk_2451170() : field_1c0(0) { field_8 = 0; }
    ~Unk_2451170() override;
    bool vf2(Unk_StationURLList* urls) override;
    void vf3(ProtocolCallContext* context) override;
    void vf5(Unk_2451170_Stations* stations, Unk_StationURLList* urls) override;
    u32 vf7(StationURL* url) override;
    virtual bool vf10(Unk_1618a30_Interface* interface);
    virtual bool vf11(Unk_1618a30_Interface* interface);
    virtual bool vf12(u16 port);

    u32 field_8;
    InetAddress field_10;
    InetAddress field_a0;
    InetAddress field_130;
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_2451170, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2451170, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2451170, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2451170, field_1c0, 0x1c0);
PKMN_SIZE_ASSERT(Unk_2451170, 0x1c8);

}  // namespace nex
}  // namespace nn
