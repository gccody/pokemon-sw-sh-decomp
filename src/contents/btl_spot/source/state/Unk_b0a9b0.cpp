// Scope: common
// What the battle spot's matching state does when it starts: its name, the view it needs, and the
// channel it hears the other player's answer on. Placeholder names: rename once the classes are
// known.
#include <types.h>
#include "contents/btl_spot/source/state/Unk_acd660.h"
#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "contents/btl_spot/source/state/Unk_b2a070.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "nn/os.h"
#include "unsorted/Unk_d0c0.h"

namespace contents {
namespace btl_spot {
namespace protocol_buffers {
class BtlSpotMathingOK;
}
}  // namespace btl_spot
}  // namespace contents

// What 0x71006be8b0 is given: an object's handle, taken over from the object's getter (as in
// src/contents/pokecamp/source/Unk_11490b0.cpp).
class Unk_23a3a80;
class Unk_6be8b0_Target {
public:
    Unk_6be8b0_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
void Unk_6be8b0(Unk_23a3a80*, const Unk_6be8b0_Target&, bool);
extern Unk_23a3a80* Unk_2778c08;

struct Unk_aba260;
void* Unk_b0acb0(void*);
void Unk_aba280_clear(Unk_aba260*);

// The channel and its listener (Unk_b0d8c0.cpp).
class Unk_23cdab8_Listener {
public:
    virtual void vf0(const contents::btl_spot::protocol_buffers::BtlSpotMathingOK& m, u64 peer);
};
class Unk_23cdab8 : public Unk_23a3578 {
public:
    explicit Unk_23cdab8(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
    void vf8(const void* data, int size, u64 peer) override;
    Unk_23cdab8_Listener* field_168;
};

// The state.
class Unk_23cd948 : public Unk_23c93a0, public Unk_23ce028_Base88, public Unk_23cdab8_Listener {
public:
    ~Unk_23cd948() override;
    void vf7() override;
    Unk_239a418_Ref<Unk_239a418> field_98;
    u32 field_a0;
    bool field_a4;
    u32 field_a8;
    u8 field_ac;
    u8 field_ad;
    u8 _ae[0x140 - 0xae];
    Unk_239a418_Ref<Unk_239a418> field_140;
    u8 _148[0x250 - 0x148];
    u8 field_250;
    u8 field_251;
    Unk_239a418_Ref<Unk_23cdab8> field_258;
};
PKMN_OFFSET_ASSERT(Unk_23cd948, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cd948, field_258, 0x258);

// Registers a channel: its handle is passed by value.
static inline void Unk_b0a9b0_Register(Unk_23a3a80* channels, Unk_6be8b0_Target target, bool flag) {
    Unk_6be8b0(channels, target, flag);
}

// 0x7100b0a9b0
void Unk_23cd948::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotCommonMatching");
    field_140 = Unk_b2a070_App(this)->Unk_afb660();
    if (field_140.Get() == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    field_98 = Unk_b2a070_App(this)->Unk_afb760();
    field_a0 = 0;
    field_ac = 0;
    field_ad = 0;
    field_250 = 0;
    field_251 = 0;
    field_258 = Unk_239a418_Ref<Unk_23cdab8>(Unk_New().Create<Unk_23cdab8>(field_8, 6000));
    field_258.Get()->field_168 = this;
    Unk_b0a9b0_Register(Unk_2778c08, field_258.Get()->vf2(), false);
    if (void* data = Unk_b0acb0(this))
        Unk_aba280_clear(static_cast<Unk_aba260*>(data));
}
