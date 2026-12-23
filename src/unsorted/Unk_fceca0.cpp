// Scope: common
#include <functional>

#include "gflib3/Unk_239a418.h"

void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
class Unk_24034f8;
void Unk_fcd0e0(Unk_24034f8* self,
                int slot,
                std::function<void(Unk_239a418_Ref<Unk_239a418>)> callback);
void Unk_fcd190(Unk_24034f8* self);

class Unk_24034f8 {
public:
    u8 _0[0x5d0];
    Unk_239a418_Ref<Unk_239a418> field_5d0;
};
static_assert(__builtin_offsetof(Unk_24034f8, field_5d0) == 0x5d0, "Unk_24034f8::field_5d0");

// 0x7100fceca0
void Unk_fceca0(Unk_24034f8* self, u32 mode) {
    switch (mode) {
        case 0:
            Unk_fcd0e0(self, 1, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5d0.m_ptr;
                u64 key = 0x4cd3ae07141d9bb7;
                Unk_67d450(target, &key, object.m_ptr);
            });
            break;
        case 1:
            Unk_fcd0e0(self, 1, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5d0.m_ptr;
                u64 key = 0x4cd3ae07141d9bb7;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_fcd0e0(self, 0, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5d0.m_ptr;
                u64 key = 0x4cd3b007141d9f1d;
                Unk_67d450(target, &key, object.m_ptr);
            });
            break;
        case 2:
            Unk_fcd0e0(self, 1, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5d0.m_ptr;
                u64 key = 0x4cd3ae07141d9bb7;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_fcd0e0(self, 0, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5d0.m_ptr;
                u64 key = 0x4cd3b007141d9f1d;
                Unk_67d450(target, &key, object.m_ptr);
            });
            Unk_fcd0e0(self, 2, [self](Unk_239a418_Ref<Unk_239a418> object) {
                Unk_239a418* target = self->field_5d0.m_ptr;
                u64 key = 0x4cd3af07141d9d6a;
                Unk_67d450(target, &key, object.m_ptr);
            });
            break;
        default:
            return;
    }
    Unk_fcd190(self);
}
