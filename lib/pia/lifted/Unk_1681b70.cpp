// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct Tick {
    s64 tick;
}; } }
namespace nn { namespace os { u64 ConvertToTimeSpan(nn::os::Tick); }}
namespace nn { namespace os { u64 GetSystemTick(); }}

// 0x7101681b70
u32 Unk_1681b70() {
    u64 r0 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    u64 v0 = r0 & 0xffffffff;
    s64 v1 = static_cast<s64>(r0) >> 0x20;
    u64 v2 = v1 * 0xe353f7cf + (v0 * 0xe353f7cf >> 0x20);
    s64 v3 = v1 * 0x20c49ba5;
    u64 v4 = v0 * 0x20c49ba5 + static_cast<u64>(static_cast<u32>(v2));
    return static_cast<u32>((static_cast<s64>(v2) >> 0x20) + v3 + (v4 >> 0x20) >> 7) + static_cast<u32>(r0 >> 0x3f);
}
