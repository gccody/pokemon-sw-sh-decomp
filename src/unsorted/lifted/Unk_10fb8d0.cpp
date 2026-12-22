// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_10fe660;
struct Unk_23f4660_Deleter;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct unique_ptr;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <>
struct std::__1::vector<
    std::__1::unique_ptr<Unk_10fe660, Unk_23f4660_Deleter>,
    Unk_2771620_Allocator<std::__1::unique_ptr<Unk_10fe660, Unk_23f4660_Deleter>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_10fb8d0_Arg1 {
    u64 field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_10fb8d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fb8d0_Arg1, field_8, 0x8);
struct Unk_10fb8d0_Self_80 {
    u64 field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_10fb8d0_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fb8d0_Self_80, field_8, 0x8);
struct Unk_10fb8d0_Self {
    u64 _0[0xf];
    u64 field_78;
    Unk_10fb8d0_Self_80* field_80;
    Unk_10fb8d0_Self_80* field_88;
    u64 field_90;
    u8 _98[0x10];
    u8 field_a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10fb8d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10fb8d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10fb8d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_10fb8d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10fb8d0_Self, field_a8, 0xa8);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71010fb8d0
void Unk_10fb8d0(void* a0, void* a1) {
    Unk_10fb8d0_Self* self = static_cast<Unk_10fb8d0_Self*>(a0);
    Unk_10fb8d0_Arg1* p1_ = static_cast<Unk_10fb8d0_Arg1*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_a8));
    std::__1::vector<std::__1::unique_ptr<Unk_10fe660, Unk_23f4660_Deleter>,
                     Unk_2771620_Allocator<std::__1::unique_ptr<Unk_10fe660, Unk_23f4660_Deleter>>>*
        p0 = reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_10fe660, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_10fe660, Unk_23f4660_Deleter>>>*>(
            &self->field_78);
    u64 v0 = self->field_78;
    Unk_10fb8d0_Self_80* p1 = self->field_80;
    Unk_10fb8d0_Self_80* p2 = self->field_88;
    if (reinterpret_cast<u64>(p1) - v0 < reinterpret_cast<u64>(p2) - v0) {
        if (p1 < p2) {
            u64 v1 = self->field_90;
            u32 v2 = Unk_2771620;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
            u64 v3 = r0->field_80;
            if (v3 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v3] = v1;
            u64 v4 = r0->field_80;
            r0->field_80 = v4 + 1;
            u64 v5 = p1_->field_0;
            p1_->field_0 = 0;
            p1->field_0 = v5;
            *reinterpret_cast<Unk_Block<0x18>*>(p1->field_8) =
                *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_8);
            u64 v6 = r0->field_80;
            r0->field_80 = v6 - 1;
            Unk_10fb8d0_Self_80* p3 = self->field_80;
            self->field_80 = p3 + 1;
        } else {
            p0->__push_back_slow_path<std::__1::unique_ptr<Unk_10fe660, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_10fe660, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_10fe660, Unk_23f4660_Deleter>*>(
                        p1_)));
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_a8));
}
