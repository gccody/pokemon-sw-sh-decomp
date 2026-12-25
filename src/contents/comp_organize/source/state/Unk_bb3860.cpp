// Scope: common
// Starts gflnet3's framework object for a sequence number, for the competition organizer's
// instance: as 0x71011f2320 does (src/contents/pokecamp/source/Unk_11f2320.cpp), with the
// organizer's own two channels. Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "gflnet3/src/p2p/framework/Unk_23b8128.h"
#include "gflnet3/src/p2p/framework/Unk_23b8590.h"

// What 0x71006be8b0 is given: an object's handle, taken over from the object's getter (as in
// src/contents/pokecamp/source/Unk_11490b0.cpp).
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

// The organizer's two channels (Unk_bb74e0.cpp).
class Unk_23d3a80 : public Unk_23a3578 {
public:
    explicit Unk_23d3a80(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
    void vf8(const void* data, int size, u64 peer) override;
    void* field_168;
};
class Unk_23d3b40 : public Unk_23a3578 {
public:
    explicit Unk_23d3b40(u16 id) : Unk_23a3578(id) {}
    const Unk_239a418_Type* vf_type() override;
    void vf8(const void* data, int size, u64 peer) override;
};

// The instance's parameters: the message it keeps at +0x88 isn't touched here.
class Unk_bb3860_Data;
struct Unk_bb3860_Params {
    using Data = Unk_bb3860_Data;
};

// Registers a channel: its handle is passed by value.
static inline void Unk_bb3860_Register(Unk_23a3a80* channels, Unk_6be8b0_Target target, bool flag) {
    Unk_6be8b0(channels, target, flag);
}

// 0x7100bb3860
void Unk_bb3860(void* object, u16 seqNo, bool arg2) {
    Unk_23b8128<Unk_bb3860_Params>* self = static_cast<Unk_23b8128<Unk_bb3860_Params>*>(object);
    Unk_23a3a80* channels = reinterpret_cast<Unk_23a3a80*>(Unk_2778c08);
    self->field_374 = arg2;
    u32 id1 = self->field_372 + 10000;
    self->field_2a8 =
        Unk_239a418_Ref<Unk_23a3578>(Unk_New().Create<Unk_23d3a80>(self->field_78, id1));
    Unk_bb3860_Register(channels, self->field_2a8.Get()->vf2(), true);
    u32 id2 = self->field_372 + 20000;
    self->field_2b0 =
        Unk_239a418_Ref<Unk_239a418>(Unk_New().Create<Unk_23d3b40>(self->field_78, id2));
    Unk_bb3860_Register(channels, self->field_2b0.Get()->vf2(), false);
    u32 id3 = self->field_372 + 30000;
    self->field_2b8 =
        Unk_239a418_Ref<Unk_23b8590>(Unk_New().Create<Unk_23b8590>(self->field_78, id3));
    self->field_2b8.Get()->field_168 = self;
    Unk_bb3860_Register(channels, self->field_2b8.Get()->vf2(), false);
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
