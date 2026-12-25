// Scope: common
// Starts gflnet3's framework object for a sequence number, for the battle watch's instance, with
// its own two channels (Unk_8b2fa0.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_11f2320.h"

// The watch's two channels (Unk_8b2fa0.cpp).
class Unk_23b9f40 : public Unk_23a3578 {
public:
    explicit Unk_23b9f40(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
    void vf8(const void* data, int size, u64 peer) override;
    void* field_168;
};
class Unk_23ba000 : public Unk_23a3578 {
public:
    explicit Unk_23ba000(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
    void vf8(const void* data, int size, u64 peer) override;
    void* field_168;
};

// The instance's parameters, with its channels: the message it keeps at +0x88 isn't touched here.
class Unk_8ae3a0_Data;
struct Unk_8ae3a0_Params {
    using Data = Unk_8ae3a0_Data;
    using First = Unk_23b9f40;
    using Second = Unk_23ba000;
};

// 0x71008ae3a0
template void Unk_11f2320<Unk_8ae3a0_Params>(void* object, u16 seqNo, bool arg2);
