// Scope: common
// NEX 4.6.8: the static objects of the sockets: the parameter of their sends, the drivers, and
// the table of the drivers by the kind of a socket (this file's initializer).
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/String.h>

#include "SendMultiParameter.h"

namespace nn {
namespace nex {

// N2nn3nex12SocketDriverE
class SocketDriver : public RootObject {
public:
    class Socket;

    virtual Socket* vf2() = 0;
    virtual void vf3(Socket* socket) = 0;
    virtual bool vf4(void* infos, u32 count, u32 timeout) = 0;
    virtual u32 vf5() = 0;
    virtual u64 vf6() = 0;
};

// N2nn3nex20BerkeleySocketDriverE
class BerkeleySocketDriver : public SocketDriver {
public:
    BerkeleySocketDriver() {}
    Socket* vf2() override;
    void vf3(Socket* socket) override;
    bool vf4(void* infos, u32 count, u32 timeout) override;
    u32 vf5() override;
    u64 vf6() override;
};
PKMN_SIZE_ASSERT(BerkeleySocketDriver, 0x8);

// N2nn3nex21ClientWebSocketDriverE
class ClientWebSocketDriver : public SocketDriver {
public:
    ClientWebSocketDriver() : field_8(false) {}
    Socket* vf2() override;
    void vf3(Socket* socket) override;
    bool vf4(void* infos, u32 count, u32 timeout) override;
    u32 vf5() override;
    u64 vf6() override;
    virtual void vf7(bool value);
    virtual u8 vf8();

    bool field_8;
    String field_10;
};
PKMN_OFFSET_ASSERT(ClientWebSocketDriver, field_10, 0x10);
PKMN_SIZE_ASSERT(ClientWebSocketDriver, 0x38);

}  // namespace nex
}  // namespace nn

extern template class nn::nex::PseudoGlobalVariable<SendMultiParameter>;

// The drivers of the kinds of sockets.
extern nn::nex::SocketDriver* Unk_2453388;
extern nn::nex::SocketDriver* Unk_2453390;
extern nn::nex::SocketDriver* Unk_2453398;

extern nn::nex::PseudoGlobalVariable<SendMultiParameter> Unk_27f91a8
    __attribute__((visibility("hidden")));

// 0x7101624cb0: _GLOBAL__sub_I_Unk_1624cb0.cpp
nn::nex::PseudoGlobalVariable<SendMultiParameter> Unk_27f91a8;
nn::nex::BerkeleySocketDriver Unk_27f9458;
nn::nex::ClientWebSocketDriver Unk_27f9460;
nn::nex::SocketDriver* Unk_27f9498[3] = {Unk_2453388, Unk_2453390, Unk_2453398};
