// Scope: common
// Starts gflnet3's framework object for a sequence number, for the competition organizer's
// instance, with its own two channels (Unk_bb74e0.cpp). Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_11f2320.h"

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

// The instance's parameters, with its channels: the message it keeps at +0x88 isn't touched here.
class Unk_bb3860_Data;
struct Unk_bb3860_Params {
    using Data = Unk_bb3860_Data;
    using First = Unk_23d3a80;
    using Second = Unk_23d3b40;
};

// 0x7100bb3860
template void Unk_11f2320<Unk_bb3860_Params>(void* object, u16 seqNo, bool arg2);
