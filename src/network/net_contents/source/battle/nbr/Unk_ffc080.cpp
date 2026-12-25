// Scope: common
// Starts gflnet3's framework object for a sequence number, for the link battle's instance, with its
// own two channels (Unk_ff91e0.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_11f2320.h"

// The link battle's two channels (Unk_ff91e0.cpp).
class Unk_24071f8 : public Unk_23a3578 {
public:
    explicit Unk_24071f8(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
    void vf8(const void* data, int size, u64 peer) override;
    void* field_168;
};
class Unk_24072b8 : public Unk_23a3578 {
public:
    explicit Unk_24072b8(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
    void vf8(const void* data, int size, u64 peer) override;
    void* field_168;
};

// The instance's parameters, with its channels: the message it keeps at +0x88 isn't touched here.
class Unk_ffc080_Data;
struct Unk_ffc080_Params {
    using Data = Unk_ffc080_Data;
    using First = Unk_24071f8;
    using Second = Unk_24072b8;
};

// 0x7100ffc080
template void Unk_11f2320<Unk_ffc080_Params>(void* object, u16 seqNo, bool arg2);
