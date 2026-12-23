// Scope: common
#include <functional>

#include "gflib3/Unk_239a418.h"

void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
void Unk_ace570(void* self, u32 slot, std::function<void(Unk_239a418_Ref<Unk_239a418>)> callback);
void Unk_ace620(void* self);
void Unk_ace880(void* self);

struct Unk_aeaa50_Self {
    u8 _0[0x5e0];
    Unk_239a418_Ref<Unk_239a418> field_5e0;
};
static_assert(__builtin_offsetof(Unk_aeaa50_Self, field_5e0) == 0x5e0,
              "Unk_aeaa50_Self::field_5e0");

// 0x7100aeaa50
void Unk_aeaa50(Unk_aeaa50_Self* self, u32 mode) {
    switch (mode) {
        case 0:
            Unk_ace570(self, 0, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79d86f0c1ba6328;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_ace570(self, 2, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79a18f0c1b77267;
                Unk_67d450(target, &key, object.m_ptr);
            });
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
            break;
        case 1:
            Unk_ace570(self, 2, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5e0.m_ptr;
                u64 key = 0xd79a18f0c1b77267;
                Unk_67d450(target, &key, object.m_ptr);
            });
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
            break;
        default:
            return;
    }
    Unk_ace620(self);
    Unk_ace880(self);
}
