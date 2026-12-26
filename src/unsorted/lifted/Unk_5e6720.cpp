// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23994d8 {
    void vf9();
    u8 _0[0x360];
    u8 field_360[0x20];
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_380, 0x380);
namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
}  // namespace os
}  // namespace nn
namespace nn {
namespace os {
struct ConditionVariableType;
void SignalConditionVariable(ConditionVariableType*);
}  // namespace os
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn

// 0x71005e7110
void Unk_5e7110(void* a0) {
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_360));
    static_cast<Unk_23994d8*>(a0)->vf9();
    nn::os::SignalConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(static_cast<Unk_23994d8*>(a0)->field_380));
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23994d8*>(a0)->field_360));
}
