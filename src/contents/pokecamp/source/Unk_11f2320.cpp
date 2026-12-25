// Scope: common
// Starts gflnet3's framework object (src/gflnet3/src/p2p/framework/
// Unk_23b8128.h) for a sequence number, for its two instances in
// game/pokecamp: makes its three channels, with ids of their own after the
// object's (+0x372), registers them with the object at Unk_2778c08, gives the
// session its listener and the sync data object the session's peers. The two
// functions' code is the same. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "gflnet3/src/p2p/framework/Unk_23b8128.h"
#include "gflnet3/src/p2p/framework/Unk_23b8590.h"

// What 0x71006be8b0 is given: an object's handle, taken over from the
// object's getter (as in Unk_11490b0.cpp).
class Unk_6be8b0_Target {
public:
    Unk_6be8b0_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

class Unk_23a3a80;
void Unk_6be8b0(Unk_23a3a80* self, const Unk_6be8b0_Target& target, bool flag);

struct Unk_6d0a20_Self;
struct Unk_6d1530;
void Unk_6d0a20(Unk_6d0a20_Self* self, u16 seqNo);
void Unk_6d1530_setFielda0(Unk_6d1530* self, u64 listener);
void Unk_6d1540(void* self, u64 peer);
void Unk_6d7840(void* session, u64 listener);

// The two instances' parameters (src/gflnet3/src/p2p/framework/gen/): the
// message each keeps at +0x88 isn't touched here.
class Unk_11f5c80_Data;
struct Unk_11f4ee0 {
    using Data = Unk_11f5c80_Data;
};
struct Unk_120b710 {
    using Data = Unk_11f5c80_Data;
};

// Registers a channel: its handle is passed by value.
inline void Unk_11f2320_Register(Unk_23a3a80* channels, Unk_6be8b0_Target target, bool flag) {
    Unk_6be8b0(channels, target, flag);
}

// Each instance has its own copy (its channels' handles don't share the stack
// slots they would if this were inlined into two functions).
template <class T>
void Unk_11f2320(void* object, u16 seqNo, bool arg2) {
    Unk_23b8128<T>* self = static_cast<Unk_23b8128<T>*>(object);
    Unk_23a3a80* channels = reinterpret_cast<Unk_23a3a80*>(Unk_2778c08);
    self->field_374 = arg2;
    u32 id1 = self->field_372 + 10000;
    self->field_2a8 =
        Unk_239a418_Ref<Unk_23a3578>(Unk_New().Create<Unk_241a398>(self->field_78, id1));
    Unk_11f2320_Register(channels, self->field_2a8.Get()->vf2(), true);
    u32 id2 = self->field_372 + 20000;
    self->field_2b0 =
        Unk_239a418_Ref<Unk_239a418>(Unk_New().Create<Unk_241a398>(self->field_78, id2));
    Unk_11f2320_Register(channels, self->field_2b0.Get()->vf2(), false);
    u32 id3 = self->field_372 + 30000;
    self->field_2b8 =
        Unk_239a418_Ref<Unk_23b8590>(Unk_New().Create<Unk_23b8590>(self->field_78, id3));
    self->field_2b8.Get()->field_168 = self;
    Unk_11f2320_Register(channels, self->field_2b8.Get()->vf2(), false);
    self->field_370 = 0;
    if (Unk_2778c08)
        Unk_2778c08->Unk_6bee70(0);
    Unk_6d7840(self->field_2a0.Get(), reinterpret_cast<u64>(static_cast<Unk_23b8128_60*>(self)));
    const Unk_23a4be8_c0* peers =
        Unk_6d7aa0_getFieldc0Ptr(reinterpret_cast<Unk_6d7aa0*>(self->field_2a0.Get()));
    for (u64 peer : *peers)
        Unk_6d1540(&self->field_d0, peer);
    self->field_84 = seqNo;
    Unk_6d0a20(reinterpret_cast<Unk_6d0a20_Self*>(&self->field_d0), seqNo);
    Unk_6d1530_setFielda0(reinterpret_cast<Unk_6d1530*>(&self->field_d0),
                          reinterpret_cast<u64>(static_cast<Unk_23b8260*>(self)));
    self->SetState(1);
}

// 0x71011f2320 (shield 0x71011f2350)
template void Unk_11f2320<Unk_11f4ee0>(void* object, u16 seqNo, bool arg2);
// 0x71012097b0 (shield 0x71012097e0)
template void Unk_11f2320<Unk_120b710>(void* object, u16 seqNo, bool arg2);
