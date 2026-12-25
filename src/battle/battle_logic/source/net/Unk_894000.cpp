// Scope: common
// Starts gflnet3's framework object for a sequence number, for the battle's instance, with its own
// two channels (Unk_89bca0.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_11f2320.h"

// The battle's two channels (Unk_89bca0.cpp).
class Unk_23b8410 : public Unk_23a3578 {
public:
    explicit Unk_23b8410(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
    void vf8(const void* data, int size, u64 peer) override;
    void* field_168;
};
class Unk_23b84d0 : public Unk_23a3578 {
public:
    explicit Unk_23b84d0(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
    void vf8(const void* data, int size, u64 peer) override;
    void* field_168;
};

// The instance's parameters, with its channels: the message it keeps at +0x88 isn't touched here.
class Unk_894000_Data;
struct Unk_894000_Params {
    using Data = Unk_894000_Data;
    using First = Unk_23b8410;
    using Second = Unk_23b84d0;
};

// 0x7100894000
template void Unk_11f2320<Unk_894000_Params>(void* object, u16 seqNo, bool arg2);
