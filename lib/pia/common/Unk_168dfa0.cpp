// Scope: common
// LocalNetworkFactory's destructor, on its vtable's placeholder class
// (Unk_245a3d8: its constructor is in src/unsorted/ctor/Unk_168df70.cpp,
// LdnNetworkFactory's D0 calls its D2). Its body is empty, and the class is
// abstract (its vtable has pure slots): the D2 tail-calls
// SessionNetworkFactory's and the D0 is a trap.
// RTTI: N2nn3pia5local19LocalNetworkFactoryE

namespace nn {
namespace pia {
namespace session {
class SessionNetworkFactory {
public:
    virtual ~SessionNetworkFactory();
    virtual void vf2() = 0;
};
}  // namespace session
}  // namespace pia
}  // namespace nn

class Unk_245a3d8 : public nn::pia::session::SessionNetworkFactory {
public:
    ~Unk_245a3d8() override;
};

// 0x710168dfa0 (D2), 0x710168dfb0 (D0)
Unk_245a3d8::~Unk_245a3d8() {}
