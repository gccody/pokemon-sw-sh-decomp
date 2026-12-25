// Scope: common
#include <types.h>
namespace nn {
struct Result {
    u32 value;
    bool IsFailure() const { return value != 0; }
    bool IsSuccess() const { return value == 0; }
};
namespace time {
struct PosixTime {
    u64 value;
};
struct StandardNetworkSystemClock {
    static Result GetCurrentTime(PosixTime*) noexcept;
};
}  // namespace time
}  // namespace nn
struct Unk_15b7d30 {
    u64 field_0;
};
void Unk_15b7b30(void*, void*);
u64 Unk_15b7d30_get(const Unk_15b7d30*);

// 0x710138bf00
bool Unk_138bf00(void* a0) {
    nn::time::PosixTime time;
    nn::Result result = nn::time::StandardNetworkSystemClock::GetCurrentTime(&time);
    if (result.IsSuccess()) {
        Unk_15b7d30 date;
        Unk_15b7b30(&date, &time);
        if (a0 != nullptr)
            *static_cast<u64*>(a0) = Unk_15b7d30_get(&date);
    }
    return result.IsSuccess();
}
