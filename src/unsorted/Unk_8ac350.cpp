// Scope: common
#include <types.h>
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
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
struct Unk_8ac350_Item {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    bool field_18;
    bool field_19[7];
    u64 field_20;
    static u64 now() {
        return nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    }
    void start() {
        field_0 = now();
        field_18 = true;
    }
};
struct Unk_8ac350_Self {
    u8 _0[0x58];
    Unk_8ac350_Item field_58[3];
};
static inline bool Unk_8ac350_held(const Unk_8ac350_Self* self, s32 i) {
    return self->field_58[i].field_19[0] || self->field_58[i].field_19[1];
}

// 0x71008ac350
void Unk_8ac350(u64 a0, u32 a1, u32 a2) {
    Unk_8ac350_Self* self = reinterpret_cast<Unk_8ac350_Self*>(a0);
    s32 i = a1;
    if (i > 2) {
        return;
    }
    self->field_58[i].field_0 = 0;
    self->field_58[i].field_8 = 0;
    self->field_58[i].field_10 = 0;
    self->field_58[i].field_20 = a2;
    self->field_58[i].field_18 = false;
    self->field_58[i].start();
    if (!Unk_8ac350_held(self, i)) {
        Unk_8ac350_Item& it = self->field_58[i];
        u64 now = Unk_8ac350_Item::now();
        it.field_10 = now;
        it.field_8 = now - it.field_0 + it.field_8;
        it.field_0 = 0;
    }
    self->field_58[i].field_19[0] = true;
}

// 0x71008ac420
void Unk_8ac420(u64 a0, u32 a1, u8 a2) {
    Unk_8ac350_Self* self = reinterpret_cast<Unk_8ac350_Self*>(a0);
    s32 i = a1;
    if (i > 2) {
        return;
    }
    if (!self->field_58[i].field_18) {
        self->field_58[i].start();
        return;
    }
    if (Unk_8ac350_held(self, i)) {
        self->field_58[i].field_19[a2] = false;
        if (!Unk_8ac350_held(self, i)) {
            self->field_58[i].field_0 = Unk_8ac350_Item::now();
            self->field_58[i].field_10 = 0;
        }
    }
}

// 0x71008ac500
void Unk_8ac500(u64 a0, u32 a1, u8 a2) {
    Unk_8ac350_Self* self = reinterpret_cast<Unk_8ac350_Self*>(a0);
    s32 i = a1;
    if (i > 2) {
        return;
    }
    if (!Unk_8ac350_held(self, i)) {
        u64 now = Unk_8ac350_Item::now();
        Unk_8ac350_Item& it = self->field_58[i];
        u64 t = now - it.field_0 + it.field_8;
        it.field_10 = now;
        it.field_0 = 0;
        it.field_8 = t;
    }
    self->field_58[i].field_19[a2] = true;
}
