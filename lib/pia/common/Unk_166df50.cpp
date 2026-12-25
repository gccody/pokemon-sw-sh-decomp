// Scope: common
//
// The destructor of a stream with sixteen addresses.
#include <types.h>

namespace nn {
namespace pia {

class Unk_1652c70 {
public:
    ~Unk_1652c70();

    u8 _0[0x20];
};
PKMN_SIZE_ASSERT(Unk_1652c70, 0x20);

namespace common {

class SocketStreamBase {
public:
    virtual ~SocketStreamBase();

    u8 _8[0x10];
};

class IPacketOutput {
public:
    virtual ~IPacketOutput() {}
};

}  // namespace common
}  // namespace pia
}  // namespace nn

struct Unk_24582a8 : nn::pia::common::SocketStreamBase, nn::pia::common::IPacketOutput {
    virtual ~Unk_24582a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();

    nn::pia::Unk_1652c70 field_20[16];
};
PKMN_OFFSET_ASSERT(Unk_24582a8, field_20, 0x20);

// 0x710166df50
Unk_24582a8::~Unk_24582a8() {}
