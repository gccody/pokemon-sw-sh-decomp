// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <unordered_map>

struct Unk_792b60;
struct Unk_792f30;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
template <typename T, typename K>
inline T* Unk_FindNode(void* map, const K& key) {
    auto it = static_cast<std::unordered_map<K, u64>*>(map)->find(key);
    return *reinterpret_cast<T**>(&it);
}
struct Unk_791a00_S0 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_791a00_S0, field_18, 0x18);
template <>
struct std::__1::unordered_map<u64,
                               Unk_792b60,
                               std::__1::hash<u64>,
                               std::__1::equal_to<u64>,
                               Unk_2771620_Allocator<std::__1::pair<const u64, Unk_792b60>>> {
    u64* operator[](u64&&);
};
template <>
struct std::__1::unordered_map<u64,
                               Unk_792f30,
                               std::__1::hash<u64>,
                               std::__1::equal_to<u64>,
                               Unk_2771620_Allocator<std::__1::pair<const u64, Unk_792f30>>> {
    u64* operator[](u64&&);
};
struct Unk_791a00_Self {
    u64 _0[0xb];
    u8 field_58[0x58];
    u8 field_b0[0x80];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_791a00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_791a00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_791a00_Self, field_130, 0x130);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern u64 Unk_27ce858;

// 0x7100791a00
u64 Unk_791a00(void* a0, const void* a1, bool a2) {
    Unk_791a00_Self* self = static_cast<Unk_791a00_Self*>(a0);
    u64 l0;
    l0 = reinterpret_cast<u64>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_130));
    std::__1::unordered_map<u64, Unk_792b60, std::__1::hash<u64>, std::__1::equal_to<u64>,
                            Unk_2771620_Allocator<std::__1::pair<const u64, Unk_792b60>>>* p0 =
        reinterpret_cast<
            std::__1::unordered_map<u64, Unk_792b60, std::__1::hash<u64>, std::__1::equal_to<u64>,
                                    Unk_2771620_Allocator<std::__1::pair<const u64, Unk_792b60>>>*>(
            self->field_58);
    Unk_791a00_S0* p1 = Unk_FindNode<Unk_791a00_S0, u64>(
        static_cast<void*>(
            reinterpret_cast<std::__1::unordered_map<
                u64, Unk_792b60, std::__1::hash<u64>, std::__1::equal_to<u64>,
                Unk_2771620_Allocator<std::__1::pair<const u64, Unk_792b60>>>*>(self->field_58)),
        reinterpret_cast<u64>(a1));
    u64 v1;
    if (p1 != nullptr) {
        u64 v0 = p1->field_18;
        v1 = v0;
    } else {
        if (a2) {
            u64 v2 = Unk_27ce858;
            u64 l1;
            l1 = v2;
            Unk_27ce858 = v2 + 1;
            *p0->operator[](static_cast<u64&&>(l0)) = v2;
            u64 v3 = l0;
            *reinterpret_cast<std::__1::unordered_map<
                u64, Unk_792f30, std::__1::hash<u64>, std::__1::equal_to<u64>,
                Unk_2771620_Allocator<std::__1::pair<const u64, Unk_792f30>>>*>(self->field_b0)
                 ->operator[](static_cast<u64&&>(l1)) = v3;
            u64 v4 = l1;
            v1 = v4;
        } else {
            v1 = static_cast<u64>(-1);
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_130));
    return v1;
}
