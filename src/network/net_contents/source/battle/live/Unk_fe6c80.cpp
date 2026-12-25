// Scope: common
// Starts gflnet3's framework object for a sequence number, for the live battle's instance, with its
// own two channels (Unk_fe3340.cpp and Unk_bb74e0.cpp). Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_11f2320.h"

// The live battle's channel (Unk_fe3340.cpp) and the competition organizer's second one
// (src/contents/comp_organize/source/state/Unk_bb74e0.cpp).
class Unk_24059d8 : public Unk_23a3578 {
public:
    explicit Unk_24059d8(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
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
class Unk_fe6c80_Data;
struct Unk_fe6c80_Params {
    using Data = Unk_fe6c80_Data;
    using First = Unk_24059d8;
    using Second = Unk_23d3b40;
};

// 0x7100fe6c80
template void Unk_11f2320<Unk_fe6c80_Params>(void* object, u16 seqNo, bool arg2);
