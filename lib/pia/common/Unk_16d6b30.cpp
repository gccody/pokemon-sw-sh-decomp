// Scope: common
// NexNetworkFactory's destructor, on its vtable's placeholder class
// (Unk_245d2a8: its constructor is in src/unsorted/ctor/Unk_16d6b00.cpp).
// Its body is empty: the D2 tail-calls SessionNetworkFactory's, and the D0
// calls that one and the global operator delete.
// RTTI: N2nn3pia3nex17NexNetworkFactoryE

namespace nn {
namespace pia {
namespace session {
class SessionNetworkFactory {
public:
    virtual ~SessionNetworkFactory();
};
}  // namespace session
}  // namespace pia
}  // namespace nn

class Unk_245d2a8 : public nn::pia::session::SessionNetworkFactory {
public:
    ~Unk_245d2a8() override;
};

// 0x71016d6b30 (D2), 0x71016d6b40 (D0)
Unk_245d2a8::~Unk_245d2a8() {}
