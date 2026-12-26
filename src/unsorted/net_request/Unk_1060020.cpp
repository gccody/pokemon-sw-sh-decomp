// Scope: common
// What a class does with a peer's data as it comes in (a slot of its interface
// at +0x60): copies its five blocks into new objects, keeps those at the
// peer's place and tells its listener. Placeholder names: rename once the
// classes are known.
#include <string.h>

#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23a7be8 : public Unk_239a418 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);

    u8 _60[0x30];
};
PKMN_SIZE_ASSERT(Unk_23a7be8, 0x90);
class Unk_2432540 : public Unk_236d378 {
public:
    Unk_2432540();
};
class Unk_240c928 : public Unk_236d378 {
public:
    Unk_240c928();
};
extern template Unk_2432540* Unk_New::Create<Unk_2432540>(Unk_239a418_Allocator*);
extern template Unk_240c928* Unk_New::Create<Unk_240c928>(Unk_239a418_Allocator*);

// What the last four factories make: a block of data at +0x60.
class Unk_1060020_Data : public Unk_239a418 {
public:
    u8 field_60[0x188];
};
void* Unk_b08840(void* factory, void* allocator);
void* Unk_10538c0(void* factory, void* allocator);
void Unk_785320_call(void* self, void* data);
struct Unk_136b8b0;
void Unk_136b8b0_set(Unk_136b8b0* self, const void* data);

// A new object from a factory whose class isn't known.
inline Unk_1060020_Data* Unk_1060020_Make(void* (*make)(void*, void*),
                                          Unk_239a418_Allocator* allocator) {
    Unk_New factory;
    return static_cast<Unk_1060020_Data*>(make(&factory, allocator));
}

using Unk_1060020_DataRef = Unk_239a418_Ref<Unk_1060020_Data>;

// Stores a reference to an object in a slot, adding one and dropping the old one's.
template <class T>
inline void Unk_1060020_Store(T*& slot, T* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    T* old = slot;
    slot = object;
    if (old != nullptr)
        static_cast<Unk_239a458*>(old)->vf5();
}

// What's kept for a peer.
struct Unk_1060020_Peer {
    Unk_239a418_Ref<Unk_23a7be8> field_0;
    Unk_1060020_DataRef field_8;
    Unk_1060020_DataRef field_10;
    Unk_1060020_DataRef field_18;
    Unk_1060020_DataRef field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_1060020_Peer, 0x30);

class Unk_1060020_Listener {
public:
    virtual void vf0(u64 peer,
                     Unk_239a418_Ref<Unk_23a7be8> a2,
                     Unk_1060020_DataRef a3,
                     Unk_1060020_DataRef a4,
                     Unk_1060020_DataRef a5,
                     Unk_1060020_DataRef a6);
};

// The data that comes in: five packed blocks.
struct Unk_1060020_Packet {
    u8 field_0[0x814];
    u8 field_814[0x110];
    u8 field_924[0x1c8];
    u8 field_aec[0xfe];
    u8 field_bea[0x188];
};
PKMN_OFFSET_ASSERT(Unk_1060020_Packet, field_bea, 0xbea);

// The interface at +0x60 (vtable 0x710240c868).
class Unk_240c868 {
public:
    virtual void vf0(u64 peer, u8 index, void* data);
};

// The class (vtable 0x710240c7a8).
class Unk_240c798 : public Unk_239a418, public Unk_240c868 {
public:
    ~Unk_240c798() override;
    void vf0(u64 peer, u8 index, void* data) override;

    void SetPeer(u8 index, u64 peer) { field_78[index].field_28 = peer; }
    void SetFirst(u8 index, const Unk_239a418_Ref<Unk_23a7be8>& ref) {
        Unk_1060020_Store(field_78[index].field_0.m_ptr, ref.m_ptr);
    }
    void SetSecond(u8 index, const Unk_1060020_DataRef& ref) {
        Unk_1060020_Store(field_78[index].field_8.m_ptr, ref.m_ptr);
    }
    void SetThird(u8 index, const Unk_1060020_DataRef& ref) {
        Unk_1060020_Store(field_78[index].field_10.m_ptr, ref.m_ptr);
    }
    void SetFourth(u8 index, const Unk_1060020_DataRef& ref) {
        Unk_1060020_Store(field_78[index].field_18.m_ptr, ref.m_ptr);
    }
    void SetFifth(u8 index, const Unk_1060020_DataRef& ref) {
        Unk_1060020_Store(field_78[index].field_20.m_ptr, ref.m_ptr);
    }

    Unk_239a418_Allocator* field_68;
    u8 _70[0x8];
    Unk_1060020_Peer field_78[8];
    Unk_1060020_Listener* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_240c798, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240c798, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240c798, field_1f8, 0x1f8);

// 0x7101060020
// 0x7101060480: for the interface at +0x60
void Unk_240c798::vf0(u64 peer, u8 index, void* data) {
    Unk_1060020_Packet* packet = static_cast<Unk_1060020_Packet*>(data);
    Unk_239a418_Ref<Unk_23a7be8> first(Unk_New().Create<Unk_23a7be8>(field_68, field_68));
    Unk_785320_call(first.m_ptr, packet);
    Unk_1060020_DataRef second(
        reinterpret_cast<Unk_1060020_Data*>(Unk_New().Create<Unk_2432540>(field_68)));
    Unk_136b8b0_set(reinterpret_cast<Unk_136b8b0*>(second.m_ptr), packet->field_814);
    Unk_1060020_DataRef third(Unk_1060020_Make(Unk_b08840, field_68));
    memcpy(third.m_ptr->field_60, packet->field_924, 0x1c8);
    Unk_1060020_DataRef fourth(
        reinterpret_cast<Unk_1060020_Data*>(Unk_New().Create<Unk_240c928>(field_68)));
    memcpy(fourth.m_ptr->field_60, packet->field_aec, 0xfe);
    Unk_1060020_DataRef fifth(Unk_1060020_Make(Unk_10538c0, field_68));
    memcpy(fifth.m_ptr->field_60, packet->field_bea, 0x188);
    SetPeer(index, peer);
    SetFirst(index, first);
    SetSecond(index, second);
    SetThird(index, third);
    SetFourth(index, fourth);
    SetFifth(index, fifth);
    if (field_1f8 != nullptr)
        field_1f8->vf0(peer, first, second, third, fourth, fifth);
}
