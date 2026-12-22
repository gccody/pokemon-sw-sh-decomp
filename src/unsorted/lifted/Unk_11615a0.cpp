// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>

struct Unk_113e990_Flags;
struct Unk_1161cb0;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct LightEventType;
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
struct vector;
}
}  // namespace std
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_11615a0_Self {
    u64 _0[0x30];
    struct {
        u8 field_180[0x10];
    };
    struct {
        u64 field_190;
        u64 field_198;
    };
    u8 field_1a0[0x8];
    void* field_1a8;
    void* field_1b0;
    u64 field_1b8;
    u8 _1c0[0x104];
    u8 field_2c4[0xc];
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_11615a0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11615a0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11615a0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11615a0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11615a0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_11615a0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_11615a0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_11615a0_Self, field_2c4, 0x2c4);
PKMN_OFFSET_ASSERT(Unk_11615a0_Self, field_2d0, 0x2d0);
template <>
struct std::__1::vector<Unk_1161cb0, Unk_2771620_Allocator<Unk_1161cb0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
bool Unk_113e990(const Unk_113e990_Flags*, s32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_113ea20(Unk_113e990_Flags*, s32, bool);
void Unk_5cf8e0(nn::os::LightEventType*);
extern u32 Unk_2771620;

// 0x71011615a0
void Unk_11615a0(void* a0) {
    Unk_11615a0_Self* self = static_cast<Unk_11615a0_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_2d0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_2c4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_2d0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    bool r1 = Unk_113e990(reinterpret_cast<const Unk_113e990_Flags*>(&self->field_190), 4);
    if (!r1 || !Unk_113e990(reinterpret_cast<const Unk_113e990_Flags*>(self->field_180), 0)) {
        bool r2 = Unk_113e990(reinterpret_cast<const Unk_113e990_Flags*>(&self->field_190), 1);
        if (r2 && !Unk_113e990(reinterpret_cast<const Unk_113e990_Flags*>(self->field_180), 0)) {
            void* p0 = self->field_1a8;
            if (p0 != self->field_1b0) {
                u64 v0 = self->field_1b8;
                Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                u64 v1 = r3->field_80;
                if (v1 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r3)[v1] = v0;
                ++r3->field_80;
                *static_cast<Unk_Block<0x10>*>(p0) =
                    *reinterpret_cast<Unk_Block<0x10>*>(self->field_180);
                --r3->field_80;
                self->field_1a8 = static_cast<u8*>(self->field_1a8) + 0x10;
            } else {
                reinterpret_cast<
                    std::__1::vector<Unk_1161cb0, Unk_2771620_Allocator<Unk_1161cb0>>*>(
                    self->field_1a0)
                    ->__push_back_slow_path<const Unk_1161cb0&>(
                        *reinterpret_cast<Unk_1161cb0*>(self->field_180));
            }
        }
        Unk_113ea20(reinterpret_cast<Unk_113e990_Flags*>(&self->field_190), 1, false);
        void* p1 = self->field_1a8;
        if (p1 != self->field_1b0) {
            u64 v2 = self->field_1b8;
            Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v3 = r4->field_80;
            if (v3 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r4)[v3] = v2;
            ++r4->field_80;
            *static_cast<Unk_Block<0x10>*>(p1) =
                *reinterpret_cast<Unk_Block<0x10>*>(&self->field_190);
            --r4->field_80;
            self->field_1a8 = static_cast<u8*>(self->field_1a8) + 0x10;
        } else {
            reinterpret_cast<std::__1::vector<Unk_1161cb0, Unk_2771620_Allocator<Unk_1161cb0>>*>(
                self->field_1a0)
                ->__push_back_slow_path<const Unk_1161cb0&>(
                    *reinterpret_cast<Unk_1161cb0*>(&self->field_190));
        }
        self->field_190 = 0x7812cfa83cd0147f;
        self->field_198 = 0;
    }
    __atomic_exchange_n(&*&self->field_2d0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_2c4));
}
