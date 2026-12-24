// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct InetAddress; } }
namespace std { inline namespace __1 { template <bool> struct __vector_base_common; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct nn::nex::InetAddress {
    InetAddress();
};
struct Unk_161e310_Self_88;
template <> struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
};
struct Unk_161e310_Self_88_10 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
    u8 _18[0x10];
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88_10, field_38, 0x38);
struct Unk_161e310_Self_88 {
    u64 _0[0x2];
    Unk_161e310_Self_88_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_161e310_Self_88, field_10, 0x10);
