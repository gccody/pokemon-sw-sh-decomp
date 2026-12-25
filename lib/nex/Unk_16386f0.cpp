// Scope: common
// Nintendo's notification events: they own the object at 0x20.
#include <nn/nex/RootObject.h>
#include <types.h>

// Vtable 0x7102454f68.
class Unk_2454f68 : public nn::nex::RootObject {
public:
    ~Unk_2454f68() override { delete field_20; }

    u64 field_8;
    u64 field_10;
    u64 field_18;
    nn::nex::RootObject* field_20;
};
PKMN_OFFSET_ASSERT(Unk_2454f68, field_20, 0x20);

namespace nn {
namespace nex {

class _DDL_NintendoNotificationEvent : public Unk_2454f68 {
public:
    ~_DDL_NintendoNotificationEvent() override;
};

class NintendoNotificationEvent : public Unk_2454f68 {
public:
    ~NintendoNotificationEvent() override;
};

// 0x71016386f0
// 0x7101638770
_DDL_NintendoNotificationEvent::~_DDL_NintendoNotificationEvent() {}

// 0x7101638720
NintendoNotificationEvent::~NintendoNotificationEvent() {}

}  // namespace nex
}  // namespace nn
