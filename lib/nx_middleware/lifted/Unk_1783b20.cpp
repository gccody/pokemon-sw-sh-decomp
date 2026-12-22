// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1783b20_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual s32 vf11();
};
struct Unk_1783b20_Self {
    u64 _0[0x2];
    f32 field_10;
    u8 _14[0x14];
    Unk_1783b20_Self_28* field_28;
    u8 _30[0x14];
    f32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_1783b20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1783b20_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1783b20_Self, field_44, 0x44);
struct Unk_246aa70 {
    Unk_246aa70();
};
struct Unk_27fc638_Data {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_27fc638_Data, field_0, 0x0);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_177dd60(void*);
extern Unk_27fc638_Data Unk_27fc638;
extern Unk_246aa70 Unk_27fc628;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7101783b20
f32 Unk_1783b20(void* a0) {
    Unk_1783b20_Self* self = static_cast<Unk_1783b20_Self*>(a0);
    Unk_1783b20_Self_28* p0 = self->field_28;
    f32 v0;
    if (p0 != nullptr) {
        v0 = static_cast<f32>(p0->vf11());
    } else {
        v0 = 0.0f;
    }
    return v0 * self->field_10 + self->field_44;
}

// 0x7101785140
void Unk_1785140() {
    if (Unk_27fc638.field_0 & 1) {
        return;
    }
    new (&Unk_27fc628) Unk_246aa70();
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_177dd60), &Unk_27fc628, &__dso_handle);
    *reinterpret_cast<u64*>(&Unk_27fc638) = 1;
}
