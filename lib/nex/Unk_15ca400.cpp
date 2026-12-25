// Scope: common
#include <types.h>
#include <atomic>
namespace nn { namespace nex { struct CallContext; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_15ca400_Self_80;
struct Unk_15ca400_Self {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x7];
    u32 field_14;
    u8 _18[0x68];
    Unk_15ca400_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_15ca400_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ca400_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15ca400_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_15ca400_Self, field_80, 0x80);
struct Unk_15ca400_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);

// 0x71015ca400
bool Unk_15ca400(void* a0) {
    Unk_15ca400_Self* self = static_cast<Unk_15ca400_Self*>(a0);
    u32 v0 = self->field_14;
    switch (v0) {
    case 1: {
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(self->field_8), 1);
        Unk_15c95d0(reinterpret_cast<nn::nex::CallContext*>(self), 4, Unk_15bbc10(0x80010013), true);
        Unk_15ca400_Self_80* p0 = self->field_80;
        if (p0 != nullptr) {
            p0->vf2();
        }
        u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(*&self->field_8), -1);
        if (v1 == 0) {
            if (self->field_c != 0) {
                return true;
            }
            self->field_c = 1;
            self->vf1();
            return true;
        }
        return true;
    }
    case 2:
    case 3:
    case 4:
        return true;
    default:
        return false;
    }
}
