// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace nn { namespace pia { namespace nex { struct NexSessionInfoPrivate; } } }
namespace nn { namespace pia { namespace session { template <typename> struct SessionInfoList; } } }
namespace pead { struct Heap; }
template <> struct nn::pia::session::SessionInfoList<nn::pia::nex::NexSessionInfoPrivate> {
    SessionInfoList(u16);
};
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();

// 0x71016d7820
nn::pia::session::SessionInfoList<nn::pia::nex::NexSessionInfoPrivate>* Unk_16d7820(void*, u32 a1) {
    void* r0 = operator new(0x18, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) nn::pia::session::SessionInfoList<nn::pia::nex::NexSessionInfoPrivate>(static_cast<u16>(a1));
        return static_cast<nn::pia::session::SessionInfoList<nn::pia::nex::NexSessionInfoPrivate>*>(r0);
    }
    return static_cast<nn::pia::session::SessionInfoList<nn::pia::nex::NexSessionInfoPrivate>*>(r0);
}
