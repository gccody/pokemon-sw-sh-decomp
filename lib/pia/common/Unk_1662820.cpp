// Scope: common
// LanNetworkFactory's slot 7, which calls its base's:
// SessionNetworkFactory doesn't override it, so it's MeshNetworkFactory's
// (lib/pia/common/Unk_16a8a60.cpp). Its other slots here only forward to
// SessionNetworkFactory's (Unk_168dfd0.cpp), each a single tail call.
// Placeholder member name vf<slot> (lib/pia/README.md).
// RTTI: N2nn3pia3lan17LanNetworkFactoryE, its base
// N2nn3pia7session21SessionNetworkFactoryE, whose base is
// N2nn3pia4mesh18MeshNetworkFactoryE
#include <types.h>

struct Unk_16a8f30_arg1;
struct Unk_16a8fb0_arg1;
struct Unk_16a9030_arg1;
struct Unk_16a8d30_arg1;
struct Unk_16a8cb0_arg1;
struct Unk_16a8db0_arg1;
struct Unk_16a8eb0_arg1;
struct Unk_245be98;
struct Unk_245bdf8;
struct Unk_245c008;
struct Unk_245b798;
struct Unk_245b808;
struct Unk_245c228;
struct Unk_245b728;

namespace nn {
namespace pia {
namespace mesh {
class MeshNetworkFactory {
public:
    bool vf7(u8 kind);
    Unk_245be98* vf23();
    Unk_245bdf8* vf24();
    Unk_245c008* vf25();
    void vf26(Unk_16a8f30_arg1* object);
    void vf27(Unk_16a8fb0_arg1* object);
    void vf28(Unk_16a9030_arg1* object);
    Unk_245b798* vf39();
    Unk_245b808* vf40();
    Unk_245c228* vf41();
    Unk_245b728* vf43();
    void vf46(Unk_16a8d30_arg1* object);
    void vf47(Unk_16a8cb0_arg1* object);
    void vf48(Unk_16a8db0_arg1* object);
    void vf50(Unk_16a8eb0_arg1* object);
};
}  // namespace mesh

namespace session {
class SessionNetworkFactory : public mesh::MeshNetworkFactory {};
}  // namespace session

namespace lan {
class LanNetworkFactory : public session::SessionNetworkFactory {
public:
    bool vf7(u8 kind);
    Unk_245be98* vf23();
    Unk_245bdf8* vf24();
    Unk_245c008* vf25();
    void vf26(Unk_16a8f30_arg1* object);
    void vf27(Unk_16a8fb0_arg1* object);
    void vf28(Unk_16a9030_arg1* object);
    Unk_245b798* vf39();
    Unk_245b808* vf40();
    Unk_245c228* vf41();
    Unk_245b728* vf43();
    void vf46(Unk_16a8d30_arg1* object);
    void vf47(Unk_16a8cb0_arg1* object);
    void vf48(Unk_16a8db0_arg1* object);
    void vf50(Unk_16a8eb0_arg1* object);
};
}  // namespace lan
}  // namespace pia
}  // namespace nn

// 0x7101662820
bool nn::pia::lan::LanNetworkFactory::vf7(u8 kind) {
    return SessionNetworkFactory::vf7(kind);
}

// 0x7101662c80
Unk_245be98* nn::pia::lan::LanNetworkFactory::vf23() {
    return SessionNetworkFactory::vf23();
}

// 0x7101662c90
void nn::pia::lan::LanNetworkFactory::vf26(Unk_16a8f30_arg1* object) {
    SessionNetworkFactory::vf26(object);
}

// 0x7101662ca0
Unk_245bdf8* nn::pia::lan::LanNetworkFactory::vf24() {
    return SessionNetworkFactory::vf24();
}

// 0x7101662cb0
void nn::pia::lan::LanNetworkFactory::vf27(Unk_16a8fb0_arg1* object) {
    SessionNetworkFactory::vf27(object);
}

// 0x7101662cc0
Unk_245c008* nn::pia::lan::LanNetworkFactory::vf25() {
    return SessionNetworkFactory::vf25();
}

// 0x7101662cd0
void nn::pia::lan::LanNetworkFactory::vf28(Unk_16a9030_arg1* object) {
    SessionNetworkFactory::vf28(object);
}

// 0x7101662e60
Unk_245b798* nn::pia::lan::LanNetworkFactory::vf39() {
    return SessionNetworkFactory::vf39();
}

// 0x7101662e70
void nn::pia::lan::LanNetworkFactory::vf46(Unk_16a8d30_arg1* object) {
    SessionNetworkFactory::vf46(object);
}

// 0x7101662e80
Unk_245b808* nn::pia::lan::LanNetworkFactory::vf40() {
    return SessionNetworkFactory::vf40();
}

// 0x7101662e90
void nn::pia::lan::LanNetworkFactory::vf47(Unk_16a8cb0_arg1* object) {
    SessionNetworkFactory::vf47(object);
}

// 0x7101662ea0
Unk_245c228* nn::pia::lan::LanNetworkFactory::vf41() {
    return SessionNetworkFactory::vf41();
}

// 0x7101662eb0
void nn::pia::lan::LanNetworkFactory::vf48(Unk_16a8db0_arg1* object) {
    SessionNetworkFactory::vf48(object);
}

// 0x7101662f40
Unk_245b728* nn::pia::lan::LanNetworkFactory::vf43() {
    return SessionNetworkFactory::vf43();
}

// 0x7101662f50
void nn::pia::lan::LanNetworkFactory::vf50(Unk_16a8eb0_arg1* object) {
    SessionNetworkFactory::vf50(object);
}
