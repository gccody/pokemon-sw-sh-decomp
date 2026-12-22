// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9b30;
struct Unk_7e9b60;
struct Unk_7e9bb0;
struct Unk_7eaf40;
struct Unk_7ebf80;
struct Unk_7fe240;
struct Unk_7e8f70_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x68];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_7e8f70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e8f70_Self, field_78, 0x78);
struct Unk_27cec64_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27cec64_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27cec64_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27cec64_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27cec64_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27cec64_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27cec64_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27cec64_Data, field_18, 0x18);
void* Unk_7eaf40_getField1588(const Unk_7eaf40*);
void* Unk_7fe240_getField88(const Unk_7fe240*);
void* Unk_7e9060(void*, u16, u8, bool, void*);
void* Unk_7e9bb0_get(const Unk_7e9bb0*);
void* Unk_7e9b30_getField18(const Unk_7e9b30*);
void Unk_7e9b60_setField3c(Unk_7e9b60*, u16);
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_7ebf80_call(Unk_7ebf80*);
extern Unk_27cec64_Data Unk_27cec64 __attribute__((visibility("hidden")));
extern u64 Unk_27cec58;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x71007e8f70
void* Unk_7e8f70(void* a0, u32 a1, u32 a2, bool a3) {
    Unk_7e8f70_Self* self = static_cast<Unk_7e8f70_Self*>(a0);
    ++self->field_78;
    void* r0 = Unk_7eaf40_getField1588(static_cast<const Unk_7eaf40*>(
        Unk_7fe240_getField88(static_cast<const Unk_7fe240*>(self->field_8))));
    void* p1;
    if (r0 != nullptr) {
        void* p0 = r0;
        do {
            void* r1 =
                Unk_7e9060(self, static_cast<u16>(a1), static_cast<u8>(a2), (a3 & 1) != 0, p0);
            if (r1 == nullptr) {
                p1 = nullptr;
                break;
            }
            void* r2 = Unk_7e9bb0_get(static_cast<const Unk_7e9bb0*>(r1));
            void* p2;
            void* p3;
            if (!(static_cast<u32>(reinterpret_cast<u64>(r2)) & 1)) {
                void* r3 = Unk_7e9b30_getField18(static_cast<const Unk_7e9b30*>(p0));
                p2 = r3;
                p3 = r3;
            } else {
                p2 = r1;
                p3 = r2;
            }
            p1 = p3;
            p0 = p2;
        } while (p0 != nullptr);
    } else {
        p1 = nullptr;
    }
    u32 v0 = self->field_78 - 1;
    self->field_78 = v0;
    if (v0 != 0) {
        return p1;
    }
    void* r4 = Unk_7eaf40_getField1588(static_cast<const Unk_7eaf40*>(
        Unk_7fe240_getField88(static_cast<const Unk_7fe240*>(self->field_8))));
    if (r4 == nullptr) {
        return nullptr;
    }
    void* p4 = r4;
    do {
        Unk_7e9b60_setField3c(static_cast<Unk_7e9b60*>(p4), 0);
        void* r5 = Unk_7e9b30_getField18(static_cast<const Unk_7e9b30*>(p4));
        p4 = r5;
    } while (p4 != nullptr);
    return nullptr;
}

// 0x71007ed710
void Unk_7ed710() {
    Unk_27cec64.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27cec64.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    u32 r0 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27cec64.field_10 = 0;
    Unk_27cec64.field_8 = r0;
    Unk_27cec64.field_c = 0;
    Unk_27cec64.field_18 = -1;
    Unk_27cec64.field_14 = static_cast<u32>(-1);
    Unk_27cec58 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_7ebf80_call), &Unk_27cec58, &__dso_handle);
}
