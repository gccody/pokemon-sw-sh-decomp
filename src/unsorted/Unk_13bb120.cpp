// Scope: common
#include "gflib3/Unk_Lock.h"
struct Unk_d0e090_Self;
void Unk_d0e090(Unk_d0e090_Self* self, u32 a1);

class Unk_23de150 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e7b38 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
    u8 _60[0x440];
    u8 field_4a0;
};
struct Unk_27d6178_Data {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418_Handle> field_60;
};
extern Unk_27d6178_Data* Unk_27d6178;
struct Unk_13bb120_Event {
    u64 field_0;
    u64 field_8;
};

// 0x71013bb120
bool Unk_13bb120(u64, void* a1) {
    const Unk_13bb120_Event* event = static_cast<const Unk_13bb120_Event*>(a1);
    u64 value = event->field_8;
    const Unk_239a418_Ref<Unk_239a418_Handle>& weak = Unk_27d6178->field_60;
    if (weak.m_ptr == nullptr)
        return true;
    Unk_239a418_Ref<Unk_239a418_Handle> handle(weak);
    if (handle.m_ptr->field_54.load(std::memory_order_acquire) != 0)
        Unk_d0e090(reinterpret_cast<Unk_d0e090_Self*>(Unk_Lock<Unk_23e7b38>(handle.m_ptr).m_ptr),
                   static_cast<u32>(value));
    return true;
}
