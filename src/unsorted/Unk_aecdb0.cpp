// Scope: common
#include <functional>

#include "gflib3/Unk_239a418.h"

void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
void Unk_ace570(void* self, u32 slot, std::function<void(Unk_239a418_Ref<Unk_239a418>)> callback);
void Unk_ace620(void* self);
void Unk_ace880(void* self);

struct Unk_aecdb0_Self {
    u8 _0[0x5e0];
    Unk_239a418_Ref<Unk_239a418> field_5e0;
};
static_assert(__builtin_offsetof(Unk_aecdb0_Self, field_5e0) == 0x5e0,
              "Unk_aecdb0_Self::field_5e0");

// 0x7100aecdb0
void Unk_aecdb0(Unk_aecdb0_Self* self, u32 mode) {
    if (mode != 0)
        return;
    Unk_ace570(self, 7, [self](Unk_239a418_Ref<Unk_239a418> object) {
        Unk_239a418* target = self->field_5e0.m_ptr;
        u64 key = 0xd79d84f0c1ba5fc2;
        Unk_67d450(target, &key, object.m_ptr);
    });
    Unk_ace570(self, 1, [self](Unk_239a418_Ref<Unk_239a418> object) {
        Unk_239a418* target = self->field_5e0.m_ptr;
        u64 key = 0xd79d80f0c1ba58f6;
        Unk_67d450(target, &key, object.m_ptr);
    });
    Unk_ace620(self);
    Unk_ace880(self);
}
