// Scope: common
// NexNetworkFactory's slot 7, which calls its base's:
// SessionNetworkFactory doesn't override it, so it's MeshNetworkFactory's
// (lib/pia/common/Unk_16a8a60.cpp). Its other slots here only forward to
// SessionNetworkFactory's (Unk_168dfd0.cpp), each a single tail call.
// Placeholder member name vf<slot> (lib/pia/README.md).
// RTTI: N2nn3pia3nex17NexNetworkFactoryE, its base
// N2nn3pia7session21SessionNetworkFactoryE, whose base is
// N2nn3pia4mesh18MeshNetworkFactoryE
#include <types.h>

struct Unk_16a8f30_arg1;
struct Unk_16a8fb0_arg1;
struct Unk_16a9030_arg1;
struct Unk_16a8d30_arg1;
struct Unk_16a8cb0_arg1;
struct Unk_245be98;
struct Unk_245bdf8;
struct Unk_245c008;
struct Unk_245b798;
struct Unk_245b808;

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
    void vf46(Unk_16a8d30_arg1* object);
    void vf47(Unk_16a8cb0_arg1* object);
};
}  // namespace mesh

namespace session {
class SessionNetworkFactory : public mesh::MeshNetworkFactory {};
}  // namespace session

namespace nex {
class NexNetworkFactory : public session::SessionNetworkFactory {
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
    void vf46(Unk_16a8d30_arg1* object);
    void vf47(Unk_16a8cb0_arg1* object);
};
}  // namespace nex
}  // namespace pia
}  // namespace nn

// 0x71016d6bc0
bool nn::pia::nex::NexNetworkFactory::vf7(u8 kind) {
    return SessionNetworkFactory::vf7(kind);
}

// 0x71016d6ff0
Unk_245be98* nn::pia::nex::NexNetworkFactory::vf23() {
    return SessionNetworkFactory::vf23();
}

// 0x71016d7000
void nn::pia::nex::NexNetworkFactory::vf26(Unk_16a8f30_arg1* object) {
    SessionNetworkFactory::vf26(object);
}

// 0x71016d7010
Unk_245bdf8* nn::pia::nex::NexNetworkFactory::vf24() {
    return SessionNetworkFactory::vf24();
}

// 0x71016d7020
void nn::pia::nex::NexNetworkFactory::vf27(Unk_16a8fb0_arg1* object) {
    SessionNetworkFactory::vf27(object);
}

// 0x71016d7030
Unk_245c008* nn::pia::nex::NexNetworkFactory::vf25() {
    return SessionNetworkFactory::vf25();
}

// 0x71016d7040
void nn::pia::nex::NexNetworkFactory::vf28(Unk_16a9030_arg1* object) {
    SessionNetworkFactory::vf28(object);
}

// 0x71016d7150
Unk_245b798* nn::pia::nex::NexNetworkFactory::vf39() {
    return SessionNetworkFactory::vf39();
}

// 0x71016d7160
void nn::pia::nex::NexNetworkFactory::vf46(Unk_16a8d30_arg1* object) {
    SessionNetworkFactory::vf46(object);
}

// 0x71016d7170
Unk_245b808* nn::pia::nex::NexNetworkFactory::vf40() {
    return SessionNetworkFactory::vf40();
}

// 0x71016d7180
void nn::pia::nex::NexNetworkFactory::vf47(Unk_16a8cb0_arg1* object) {
    SessionNetworkFactory::vf47(object);
}
