// Scope: common
// LocalNetworkFactory's overrides that call the function in the same vtable
// slot of its base, SessionNetworkFactory, which has MeshNetworkFactory's
// there (Local slot N -> Mesh slot N): its slot 7 (lib/pia/common/Unk_16a8a60.cpp)
// and the creators of lib/pia/gen's nn_pia_mesh_MeshNetworkFactory.cpp and
// their destroyers. Placeholder
// member names vf<slot> (lib/pia/README.md), as in LdnNetworkFactory's
// (lib/pia/common/Unk_167ca70.cpp).
// RTTI: N2nn3pia5local19LocalNetworkFactoryE, its base
// N2nn3pia7session21SessionNetworkFactoryE, whose base is
// N2nn3pia4mesh18MeshNetworkFactoryE
#include <types.h>

class Unk_245b5c8;
class Unk_245b638;
class Unk_245b6a8;
class Unk_245b728;
class Unk_245b808;
class Unk_245bdf8;
class Unk_245be98;
class Unk_245c008;
class Unk_245c228;
struct Unk_16a8bb0_arg1;
struct Unk_16a8c30_arg1;
struct Unk_16a8cb0_arg1;
struct Unk_16a8db0_arg1;
struct Unk_16a8e30_arg1;
struct Unk_16a8eb0_arg1;
struct Unk_16a8f30_arg1;
struct Unk_16a8fb0_arg1;
struct Unk_16a9030_arg1;

namespace nn {
namespace pia {
namespace mesh {
class MeshNetworkFactory {
public:
    bool vf7(u8 kind);
    Unk_245b638* vf37();
    void vf44(Unk_16a8bb0_arg1* object);
    Unk_245b6a8* vf38();
    void vf45(Unk_16a8c30_arg1* object);
    Unk_245b808* vf40();
    void vf47(Unk_16a8cb0_arg1* object);
    Unk_245c228* vf41();
    void vf48(Unk_16a8db0_arg1* object);
    Unk_245b5c8* vf42();
    void vf49(Unk_16a8e30_arg1* object);
    Unk_245b728* vf43();
    void vf50(Unk_16a8eb0_arg1* object);
    Unk_245be98* vf23();
    void vf26(Unk_16a8f30_arg1* object);
    Unk_245bdf8* vf24();
    void vf27(Unk_16a8fb0_arg1* object);
    Unk_245c008* vf25();
    void vf28(Unk_16a9030_arg1* object);
};
}  // namespace mesh

namespace session {
class SessionNetworkFactory : public mesh::MeshNetworkFactory {};
}  // namespace session

namespace local {
class LocalNetworkFactory : public session::SessionNetworkFactory {
public:
    bool vf7(u8 kind);
    Unk_245be98* vf23();
    void vf26(Unk_16a8f30_arg1* object);
    Unk_245bdf8* vf24();
    void vf27(Unk_16a8fb0_arg1* object);
    Unk_245c008* vf25();
    void vf28(Unk_16a9030_arg1* object);
    Unk_245b638* vf37();
    void vf44(Unk_16a8bb0_arg1* object);
    Unk_245b6a8* vf38();
    void vf45(Unk_16a8c30_arg1* object);
    Unk_245b808* vf40();
    void vf47(Unk_16a8cb0_arg1* object);
    Unk_245c228* vf41();
    void vf48(Unk_16a8db0_arg1* object);
    Unk_245b5c8* vf42();
    void vf49(Unk_16a8e30_arg1* object);
    Unk_245b728* vf43();
    void vf50(Unk_16a8eb0_arg1* object);
};
}  // namespace local
}  // namespace pia
}  // namespace nn

// 0x710168dfd0
bool nn::pia::local::LocalNetworkFactory::vf7(u8 kind) {
    return SessionNetworkFactory::vf7(kind);
}

// 0x710168e150
Unk_245be98* nn::pia::local::LocalNetworkFactory::vf23() {
    return SessionNetworkFactory::vf23();
}

// 0x710168e160
void nn::pia::local::LocalNetworkFactory::vf26(Unk_16a8f30_arg1* object) {
    SessionNetworkFactory::vf26(object);
}

// 0x710168e170
Unk_245bdf8* nn::pia::local::LocalNetworkFactory::vf24() {
    return SessionNetworkFactory::vf24();
}

// 0x710168e180
void nn::pia::local::LocalNetworkFactory::vf27(Unk_16a8fb0_arg1* object) {
    SessionNetworkFactory::vf27(object);
}

// 0x710168e190
Unk_245c008* nn::pia::local::LocalNetworkFactory::vf25() {
    return SessionNetworkFactory::vf25();
}

// 0x710168e1a0
void nn::pia::local::LocalNetworkFactory::vf28(Unk_16a9030_arg1* object) {
    SessionNetworkFactory::vf28(object);
}

// 0x710168e1b0
Unk_245b638* nn::pia::local::LocalNetworkFactory::vf37() {
    return SessionNetworkFactory::vf37();
}

// 0x710168e1c0
void nn::pia::local::LocalNetworkFactory::vf44(Unk_16a8bb0_arg1* object) {
    SessionNetworkFactory::vf44(object);
}

// 0x710168e1d0
Unk_245b6a8* nn::pia::local::LocalNetworkFactory::vf38() {
    return SessionNetworkFactory::vf38();
}

// 0x710168e1e0
void nn::pia::local::LocalNetworkFactory::vf45(Unk_16a8c30_arg1* object) {
    SessionNetworkFactory::vf45(object);
}

// 0x710168e280
Unk_245b808* nn::pia::local::LocalNetworkFactory::vf40() {
    return SessionNetworkFactory::vf40();
}

// 0x710168e290
void nn::pia::local::LocalNetworkFactory::vf47(Unk_16a8cb0_arg1* object) {
    SessionNetworkFactory::vf47(object);
}

// 0x710168e2a0
Unk_245c228* nn::pia::local::LocalNetworkFactory::vf41() {
    return SessionNetworkFactory::vf41();
}

// 0x710168e2b0
void nn::pia::local::LocalNetworkFactory::vf48(Unk_16a8db0_arg1* object) {
    SessionNetworkFactory::vf48(object);
}

// 0x710168e2c0
Unk_245b5c8* nn::pia::local::LocalNetworkFactory::vf42() {
    return SessionNetworkFactory::vf42();
}

// 0x710168e2d0
void nn::pia::local::LocalNetworkFactory::vf49(Unk_16a8e30_arg1* object) {
    SessionNetworkFactory::vf49(object);
}

// 0x710168e2e0
Unk_245b728* nn::pia::local::LocalNetworkFactory::vf43() {
    return SessionNetworkFactory::vf43();
}

// 0x710168e2f0
void nn::pia::local::LocalNetworkFactory::vf50(Unk_16a8eb0_arg1* object) {
    SessionNetworkFactory::vf50(object);
}
