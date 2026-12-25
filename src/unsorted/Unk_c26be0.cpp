// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_23982a8 : public Unk_239a418 {};
struct Unk_59b250_Model;
struct Unk_5b9220_Motion {
    void* field_0;
};
struct Unk_5cfaf0_Name {
    u64 field_0;
};

// Which motion is asked about.
struct Unk_59b330_Key {
    bool field_0;
    u32 field_4;
};

Unk_239a418_Ref<Unk_23982a8> Unk_c35d10(void*, u32);
bool Unk_59b330(void*, void*);
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model* model);
const Unk_5cfaf0_Name& Unk_5b9220(const Unk_5b9220_Motion& motion);

inline u64 Unk_MotionOf(const Unk_239a418_Ref<Unk_23982a8>& model) {
    return Unk_5b9220(Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(model.m_ptr))).field_0;
}

inline bool Unk_IsMoving(const Unk_239a418_Ref<Unk_23982a8>& model, Unk_59b330_Key&& key) {
    return Unk_59b330(model.m_ptr, &key);
}

// 0x7100c26be0
bool Unk_c26be0(void* a0) {
    if (Unk_IsMoving(Unk_c35d10(a0, 1), {true, 0}))
        return false;
    if (Unk_IsMoving(Unk_c35d10(a0, 2), {true, 0}))
        return false;
    if (Unk_MotionOf(Unk_c35d10(a0, 1)) != 0x959257bd5c174632)
        return false;
    return Unk_MotionOf(Unk_c35d10(a0, 2)) == 0x959257bd5c174632;
}
