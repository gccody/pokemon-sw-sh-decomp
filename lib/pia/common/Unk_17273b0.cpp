// Scope: common
// session::MeshLayerController (lib/pia/common/Unk_17273b0.h): its
// constructor, its deleting destructor (a trap: the class is abstract), its
// slots 2 to 5, 7, 10, 11, 19 and 20, and the setter of field_248. Names are
// placeholders (lib/pia/README.md).
#include "pia/common/Unk_17273b0.h"

#include <string.h>

namespace nn {
namespace pia {
namespace session {

// 0x71017273b0
MeshLayerController::MeshLayerController()
    : field_228(0), field_229(false), field_22a(false), field_22c(0), field_230(0),
      field_234(false), field_238(0), field_23c(0), field_240(true), field_244(0), field_25c(0),
      field_280(false), field_281(false) {
    for (s32 i = 0; i < 4; ++i) {
        field_8[i].Clear();
        field_288[i] = 0;
    }
    memset(field_260, 0, sizeof(field_260));
    field_248.field_0 = 0;
    memset(field_248.field_4, 0, sizeof(field_248.field_4));
}

// 0x71017276d0
Unk_165e060 MeshLayerController::vf2(const Unk_17276d0_arg1* setting) {
    if (!field_240 && !Unk_16a8030(Unk_27fb2d8, field_238, field_23c, field_244)) {
        return Unk_165e060Value<0x10c07>();
    }
    if (field_280 && Unk_16a80e0_get(reinterpret_cast<Unk_16a80e0*>(Unk_27fb2d8))) {
        Unk_165e060 result =
            Unk_16a5fd0(Unk_27fb2d8, field_229 ? field_8 : nullptr, field_228);
        if (result.m_Value != 0) {
            return result;
        }
    }
    field_22c = setting->field_0;
    field_230 = setting->field_4;
    memset(field_260, 0, sizeof(field_260));
    if (setting->field_8 != nullptr) {
        memcpy(field_260, setting->field_8, sizeof(field_260));
    }
    transport::Unk_174c9f0* transport = Unk_27fc2d8;
    transport->field_c8 = Unk_172ca70(Unk_27fc0a8);
    field_281 = true;
    return Unk_165e060Value<0>();
}

// 0x7101727820
void MeshLayerController::vf3() {
    Unk_27fc2d8->field_c8 = 0;
    field_228 = 0;
    field_229 = false;
    field_22a = false;
    field_22c = 0;
    field_230 = 0;
    field_234 = false;
    field_238 = 0;
    field_23c = 0;
    field_240 = true;
    field_244 = 0;
    field_248.field_0 = 0;
    memset(field_248.field_4, 0, sizeof(field_248.field_4));
    field_25c = 0;
    field_280 = false;
    field_281 = false;
    for (s32 i = 0; i < 4; ++i) {
        field_8[i].Clear();
        field_288[i] = 0;
    }
    memset(field_260, 0, sizeof(field_260));
}

// 0x7101727510
Unk_165e060 MeshLayerController::vf4(void* arg) {
    Unk_16a7e80_set(reinterpret_cast<Unk_16a7e80*>(Unk_27fb2d8),
                    Unk_172ca60_get(reinterpret_cast<Unk_172ca60*>(Unk_27fc0a8)));
    Unk_16a7b40_set(reinterpret_cast<Unk_16a7b40*>(Unk_27fb2d8),
                    reinterpret_cast<u64>(&Unk_172ca40));
    if (Unk_16a7c40_get(reinterpret_cast<Unk_16a7c40*>(Unk_27fb2d8)) == 2) {
        Unk_16a7b60(Unk_27fb2d8, reinterpret_cast<u64>(&Unk_172caa0));
    }
    Unk_16a7bf0_set(reinterpret_cast<Unk_16a7bf0*>(Unk_27fb2d8), reinterpret_cast<u64>(&Unk_172cc30));
    Unk_16a5a60_arg1 setting;
    setting.field_0 = field_22c;
    setting.field_4 = field_230;
    setting.field_8 = field_234;
    setting.field_10 = field_229 ? field_8 : nullptr;
    setting.field_18 = field_228;
    setting.field_19 = field_22a;
    setting.field_20 = field_229 ? field_288 : nullptr;
    setting.field_28 = &field_248;
    setting.field_30 = field_238;
    setting.field_34 = field_23c;
    setting.field_38 = field_244;
    setting.field_3c = field_240;
    setting.field_40 = field_260;
    setting.field_48 = field_280;
    Unk_165e060 result = Unk_16a5a60(Unk_27fb2d8, &setting);
    if (result.m_Value != 0) {
        vf5();
    }
    return result;
}

// 0x7101727660
void MeshLayerController::vf5() {
    if (Unk_27fb2d8 != nullptr) {
        Unk_16a4cc0(Unk_27fb2d8);
        Unk_16a7e90_set(reinterpret_cast<Unk_16a7e90*>(Unk_27fb2d8));
        Unk_16a7b50_set(reinterpret_cast<Unk_16a7b50*>(Unk_27fb2d8));
        if (Unk_16a7c40_get(reinterpret_cast<Unk_16a7c40*>(Unk_27fb2d8)) == 2) {
            Unk_16a7be0_set(reinterpret_cast<Unk_16a7be0*>(Unk_27fb2d8));
        }
        Unk_16a7c00_set(reinterpret_cast<Unk_16a7c00*>(Unk_27fb2d8));
    }
}

// 0x71017278f0
void MeshLayerController::vf19() {}

// 0x7101727900
bool MeshLayerController::vf20() {
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    return Unk_172c050_call(reinterpret_cast<Unk_172c050*>(session)) ==
           Unk_172be60_get(reinterpret_cast<Unk_172be60*>(session));
}

// 0x7101727940
void MeshLayerController::Unk_1727940(const Unk_1652940& address) {
    field_248.field_0 = address.field_0;
    memcpy(field_248.field_4, address.field_4, sizeof(field_248.field_4));
    Unk_27fc2d8->Unk_174d6a0(field_248);
}

// 0x7101727990
void MeshLayerController::vf7() {}

// 0x71017279b0
u16 MeshLayerController::vf10() {
    return 0;
}

// 0x71017279c0
u32 MeshLayerController::vf11() {
    return 0;
}

}  // namespace session
}  // namespace pia
}  // namespace nn
