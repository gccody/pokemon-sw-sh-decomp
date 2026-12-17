// Scope: common
// lan::LanMatchMeshLayerController (RTTI
// N2nn3pia3lan27LanMatchMeshLayerControllerE, vtable 0x7102457ff8), on
// session::MeshLayerController (lib/pia/common/Unk_17273b0.h): its
// constructor, destructor and the slots it overrides (its slots 2, 11 and 12
// aren't decompiled yet), and the inline slots of session::MeshLayerController
// whose copies the executable keeps from this TU. Names are placeholders
// (lib/pia/README.md).
#include "pia/common/Unk_17273b0.h"

// The LAN session (placeholder; leaf functions in lib/nx_middleware/leaf).
struct Unk_1662360;
struct Unk_1662320;
struct Unk_1662140;
const Unk_1662360* Unk_16620c0_get();
void Unk_1662320_call(const Unk_1662320* self);
void Unk_1662140_call(const Unk_1662140* self);

namespace nn {
namespace pia {
namespace lan {

// claims nn::pia::lan::LanMatchMeshLayerController
class LanMatchMeshLayerController : public session::MeshLayerController {
public:
    LanMatchMeshLayerController();
    ~LanMatchMeshLayerController() override;

    Unk_165e060 vf2(const Unk_17276d0_arg1* setting) override;
    void vf3() override;
    Unk_165e060 vf4(void* arg) override;
    void vf5() override;
    Unk_165e060 vf6() override;
    void vf7() override;
    u16 vf10() override;
    u32 vf11() override;
    bool vf12(u64 value, u64 id) override;

    void* field_2a8;  // what vf4 was given
    u32 field_2b0;
};
PKMN_OFFSET_ASSERT(LanMatchMeshLayerController, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(LanMatchMeshLayerController, field_2b0, 0x2b0);
PKMN_SIZE_ASSERT(LanMatchMeshLayerController, 0x2b8);

// 0x710166cb00
LanMatchMeshLayerController::LanMatchMeshLayerController() : field_2a8(nullptr) {}

// 0x710166cb40 (and 0x710166cb50, deleting)
LanMatchMeshLayerController::~LanMatchMeshLayerController() {}

// 0x710166d070
Unk_165e060 LanMatchMeshLayerController::vf4(void* arg) {
    field_2a8 = arg;
    return MeshLayerController::vf4(arg);
}

// 0x710166d080
Unk_165e060 LanMatchMeshLayerController::vf6() {
    if (field_2b0 == 3) {
        return Unk_165e060Value<0xc406>();
    }
    return Unk_165e060Value<0>();
}

// 0x710166d100
void LanMatchMeshLayerController::vf5() {
    MeshLayerController::vf5();
    field_2a8 = nullptr;
}

// 0x710166d130
void LanMatchMeshLayerController::vf3() {
    if (Unk_16620c0_get() != nullptr) {
        Unk_1662320_call(reinterpret_cast<const Unk_1662320*>(Unk_16620c0_get()));
        Unk_1662140_call(reinterpret_cast<const Unk_1662140*>(Unk_16620c0_get()));
    }
    MeshLayerController::vf5();
    field_2a8 = nullptr;
    MeshLayerController::vf3();
}

// 0x710166d180
u16 LanMatchMeshLayerController::vf10() {
    return Unk_172be60_get(reinterpret_cast<Unk_172be60*>(Unk_27fc0a8));
}

// 0x710166d2d0
void LanMatchMeshLayerController::vf7() {}

}  // namespace lan

namespace session {

// 0x710166d2e0
void MeshLayerController::vf8(u32 value) {
    if (Unk_27fc0a8 != nullptr) {
        Unk_172e120(Unk_27fc0a8, value);
    }
}

// 0x710166d300
void MeshLayerController::vf9(u32 value) {
    if (Unk_27fc0a8 != nullptr) {
        Unk_172e100(Unk_27fc0a8, value);
    }
}

// 0x710166d320
Unk_27fc0a8_job* MeshLayerController::vf13() {
    if (Unk_27fc0a8 != nullptr) {
        return Unk_27fc0a8->field_70;
    }
    return nullptr;
}

// 0x710166d340
u32 MeshLayerController::vf14() {
    return 0;
}

// 0x710166d350
Unk_17273b0_entry* MeshLayerController::vf15(u8 index) {
    return &field_8[index];
}

// 0x710166d370
u8 MeshLayerController::vf16() {
    return field_228;
}

// 0x710166d380
bool MeshLayerController::vf17() {
    return field_22a;
}

// 0x710166d390
bool MeshLayerController::vf18() {
    return field_229;
}

// 0x710166d3a0
bool MeshLayerController::vf21() {
    return field_234;
}

// 0x710166d3b0
bool MeshLayerController::vf22() {
    return field_281;
}

}  // namespace session
}  // namespace pia
}  // namespace nn
