// Scope: common
// session::CreateSessionSetting (RTTI N2nn3pia7session20CreateSessionSettingE,
// vtable 0x710245f308): its constructor, its destructor (empty; the class is
// abstract, so its deleting destructor is a trap) and its slots 2, 3, 8 and 9,
// which the classes on it inherit. Its fields' getters sit between them as
// leaves (lib/nx_middleware/leaf). Member names are placeholders (vf<slot>,
// lib/pia/README.md); lib/pia/common/Unk_1688680.cpp declares it the same way.
#include <types.h>

namespace nn {
namespace pia {
namespace session {

// claims nn::pia::session::CreateSessionSetting
class CreateSessionSetting {
public:
    CreateSessionSetting();
    virtual ~CreateSessionSetting();

    virtual void vf2(u16 value);
    virtual void vf3(u16 value);
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8();  // resets it
    virtual void vf9();

    u16 field_8;
    bool field_a;  // whether field_8 is set
    u16 field_c;
    bool field_e;  // whether field_c is set
};
PKMN_OFFSET_ASSERT(CreateSessionSetting, field_8, 0x8);
PKMN_OFFSET_ASSERT(CreateSessionSetting, field_a, 0xa);
PKMN_OFFSET_ASSERT(CreateSessionSetting, field_c, 0xc);
PKMN_OFFSET_ASSERT(CreateSessionSetting, field_e, 0xe);
PKMN_SIZE_ASSERT(CreateSessionSetting, 0x10);

// 0x71017232f0
CreateSessionSetting::CreateSessionSetting()
    : field_8(0), field_a(false), field_c(0), field_e(false) {}

// 0x7101723320 (and 0x7101723330, deleting)
CreateSessionSetting::~CreateSessionSetting() {}

// 0x7101723340
void CreateSessionSetting::vf2(u16 value) {
    field_8 = value;
    field_a = true;
}

// 0x7101723370
void CreateSessionSetting::vf3(u16 value) {
    field_c = value;
    field_e = true;
}

// 0x71017233d0
void CreateSessionSetting::vf8() {
    field_8 = 0;
    field_a = false;
    field_c = 0;
    field_e = false;
}

// 0x71017233f0
void CreateSessionSetting::vf9() {}

}  // namespace session
}  // namespace pia
}  // namespace nn
