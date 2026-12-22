// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10457e0;
struct Unk_10459c0;
struct Unk_239a418_Handle;
struct Unk_240b460;
struct Unk_fcafe0;
struct Unk_fd7eb0;
struct Unk_fd84e0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_24032c0;
struct Unk_24067f8;
struct Unk_240adf8;
struct Unk_fe2ba0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    u8 field_80[0x8];
    u8 field_88[0x8];
    u8 field_90[0x8];
    void* field_98;
    u64 field_a0;
    s64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fe2ba0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fe2ba0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe2ba0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fe2ba0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fe2ba0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fe2ba0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fe2ba0_Self, field_a8, 0xa8);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_10459c0_get(Unk_10459c0*);
bool Unk_fcb060(void*, u32);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
bool Unk_104fb70(Unk_240b460*);
bool Unk_1050060(void*);
bool Unk_fcafe0_check(const Unk_fcafe0*);
u32 Unk_10457e0_getField6c(const Unk_10457e0*);
void Unk_fd84e0_set(const Unk_fd84e0*, u32);
void Unk_fd8060_setName(Unk_fd7eb0*, const char*);
extern void* Unk_27f0358;
extern u8 Unk_1b0a1cf __attribute__((visibility("hidden")));

// 0x7100fe2ba0
u32 Unk_fe2ba0(void* a0) {
    Unk_fe2ba0_Self* self = static_cast<Unk_fe2ba0_Self*>(a0);
    Unk_24032c0* r0 = Unk_60cb50<Unk_24032c0>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self->field_90));
    Unk_24067f8* r1 = Unk_60cb50<Unk_24067f8>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self->field_80));
    Unk_240adf8* r2 = Unk_60cb50<Unk_240adf8>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self->field_88));
    const char* p2;
    if (r0 != nullptr && r1 != nullptr && r2 != nullptr) {
        Unk_10459c0_get(reinterpret_cast<Unk_10459c0*>(r2));
        u32 v0 = self->field_78;
        switch (v0) {
            case 0:
                if (!Unk_fcb060(r0, 3)) {
                    return 0;
                }
                self->field_a0 = nn::os::ConvertToTimeSpan(
                    nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
                self->field_78 = 2;
                return 0;
            default:
                return 0;
            case 2: {
                void* p0 = Unk_27f0358;
                if (p0 == nullptr) {
                    return 0;
                }
                if (!Unk_104fb70(static_cast<Unk_240b460*>(p0))) {
                    return 0;
                }
                self->field_78 = 3;
                return 0;
            }
            case 3: {
                void* p1 = Unk_27f0358;
                if (p1 == nullptr) {
                    return 0;
                }
                if (!Unk_1050060(p1)) {
                    return 0;
                }
                self->field_78 = 4;
                return 0;
            }
            case 4: {
                u64 v1 = nn::os::ConvertToTimeSpan(
                             nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
                         self->field_a0;
                self->field_a8 = v1;
                if (!(static_cast<f64>(static_cast<s64>(v1)) / 1000000000.0 >= 2.5)) {
                    return 0;
                }
                if (!Unk_fcb060(r0, 4)) {
                    return 0;
                }
                self->field_78 = 5;
                return 0;
            }
            case 5: {
                if (!Unk_fcafe0_check(reinterpret_cast<const Unk_fcafe0*>(r0))) {
                    return 0;
                }
                u32 r3 = Unk_10457e0_getField6c(reinterpret_cast<const Unk_10457e0*>(r2));
                if (r3 != 0) {
                    Unk_fd84e0_set(static_cast<const Unk_fd84e0*>(self->field_98), 3);
                    p2 = reinterpret_cast<const char*>(&Unk_1b0a1cf);
                    Unk_fd8060_setName(static_cast<Unk_fd7eb0*>(self->field_98), p2);
                    return 1;
                }
                return r3;
            }
        }
    }
    p2 = "Error";
    Unk_fd8060_setName(static_cast<Unk_fd7eb0*>(self->field_98), p2);
    return 1;
}
