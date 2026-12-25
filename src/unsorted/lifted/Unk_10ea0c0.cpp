// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10e4280_Listener;
struct Unk_6a4020;
namespace nn {
namespace nex {
template <typename>
struct MemAllocator;
}
}  // namespace nn
namespace nn {
namespace nex {
template <typename>
struct qVector;
}
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_10ea0c0_Self_18 {
    virtual void vf0();
    virtual void vf1(u64);
    u8 _8[0x4c];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self_18, field_54, 0x54);
struct Unk_10ea0c0_Self {
    u32 _0[0x5];
    u32 field_14;
    Unk_10ea0c0_Self_18* field_18;
    Unk_10ea0c0_Self_18* field_20;
    u64 field_28;
    u8 field_30[0x8];
    u8 field_38[0x8];
    u8 field_40;
    u8 field_41;
    u8 field_42;
    u8 _43[0x1];
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_10ea0c0_Self, field_44, 0x44);
template <>
struct std::__1::vector<u64, nn::nex::MemAllocator<u64>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
bool Unk_6a3fa0(Unk_6a4020*);
u64 Unk_6a4020_getFieldb8(const Unk_6a4020*);
bool Unk_6a6fa0(u64, Unk_10e4280_Listener*);
u32 Unk_6a7920(u64, const nn::nex::qVector<u64>&);
void Unk_15b9390(void*);
void Unk_6a7050(u64, Unk_10e4280_Listener*);
void Unk_6a4030(Unk_6a4020*);
extern void* Unk_2778bf8;

// 0x71010ea0c0
bool Unk_10ea0c0(void* a0) {
    Unk_10ea0c0_Self* self = static_cast<Unk_10ea0c0_Self*>(a0);
    Unk_10ea0c0_Self_18* p0 = self->field_18;
    Unk_10ea0c0_Self_18* p2;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_10ea0c0_Self_18* p1 = self->field_20;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = p0;
    }
    Unk_10ea0c0_Self_18* p3 =
        p2 == nullptr ? reinterpret_cast<Unk_10ea0c0_Self_18*>(self->field_30) : p2;
    u32 v0 = self->field_14;
    if (v0 != 2) {
        if (v0 != 0) {
            return false;
        }
        void* p4 = Unk_2778bf8;
        bool r0 = Unk_6a3fa0(static_cast<Unk_6a4020*>(p4));
        self->field_40 = r0;
        if (r0) {
            u64 r1 = Unk_6a4020_getFieldb8(static_cast<const Unk_6a4020*>(p4));
            bool r2 = Unk_6a6fa0(r1, reinterpret_cast<Unk_10e4280_Listener*>(self->field_38));
            self->field_41 = r2;
            if (r2) {
                u64 v1 = self->field_28;
                u64 l1;
                std::__1::vector<u64, nn::nex::MemAllocator<u64>> l0;
                l0.field_8 = 0;
                l0.field_10 = 0;
                l1 = v1;
                l0.field_0 = 0;
                (&l0)->__push_back_slow_path<const u64&>(*&l1);
                u32 r3 = Unk_6a7920(r1, *reinterpret_cast<nn::nex::qVector<u64>*>(&l0));
                self->field_42 = r3 & 1;
                self->field_14 = (r3 & 1) == 0 ? 2 : 1;
                u64 v2 = l0.field_0;
                if (v2 != 0) {
                    l0.field_8 = v2;
                    Unk_15b9390(reinterpret_cast<void*>(v2));
                }
                return false;
            }
        }
        self->field_14 = 2;
        return false;
    }
    void* p5 = Unk_2778bf8;
    u64 r4 = Unk_6a4020_getFieldb8(static_cast<const Unk_6a4020*>(p5));
    if (self->field_41 != 0) {
        Unk_6a7050(r4, reinterpret_cast<Unk_10e4280_Listener*>(self->field_38));
    }
    if (self->field_40 != 0) {
        Unk_6a4030(static_cast<Unk_6a4020*>(p5));
    }
    if (self->field_42 != 0) {
        p3->vf0();
        return true;
    }
    p3->vf1(1 | (static_cast<u64>(self->field_44) & 0xffffffff) << 0x20);
    return true;
}
