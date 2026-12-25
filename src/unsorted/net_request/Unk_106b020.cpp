// Scope: common
// A key kept with a value and the time it came (Unk_1066670.h). Placeholder
// names: rename once the class is known.
#include "unsorted/net_request/Unk_1066670.h"

struct Unk_106e270;
struct Unk_106e270_arg1;
bool Unk_106e270_check(const Unk_106e270* self, const Unk_106e270_arg1* value);

namespace nn {
namespace time {
struct StandardSteadyClock {
    static s64 now();
};
}  // namespace time
}  // namespace nn

inline bool operator!=(const Unk_106e210_Value& a, const Unk_106e210_Value& b) {
    return Unk_106e270_check(reinterpret_cast<const Unk_106e270*>(&a),
                             reinterpret_cast<const Unk_106e270_arg1*>(&b));
}

// 0x710106b020
Unk_1066670::Unk_1066670(const Unk_106dcb0_Return& key, const Unk_106e210_Value& value)
    : field_0(key), field_28(value), field_38(0) {
    field_38 = nn::time::StandardSteadyClock::now();
}

// 0x710106b070
const Unk_106dcb0_Return& Unk_1066670::Unk_106b070() const {
    return field_0;
}

// 0x710106b080
const Unk_106e210_Value& Unk_1066670::Unk_106b080() const {
    return field_28;
}

// 0x710106b090
const s64& Unk_1066670::Unk_106b090() const {
    return field_38;
}

// 0x710106b0a0
bool Unk_1066670::Unk_106b0a0(const Unk_106e210_Value& value) {
    const bool other = field_28 != value;
    if (other) {
        field_28 = value;
        field_38 = nn::time::StandardSteadyClock::now();
    }
    return other;
}

// 0x710106b100
void Unk_1066670::Unk_106b100(const Unk_106dcb0_Return& key, const Unk_106e210_Value& value) {
    *this = Unk_1066670(key, value);
}
