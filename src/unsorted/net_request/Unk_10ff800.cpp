// Scope: common
// The functions of the request steps derived from Unk_2418090 (Unk_10ff800.h).
#include "unsorted/net_request/Unk_10ff800.h"

struct Unk_10fd8d0;
struct Unk_10fd900;
struct Unk_10fd9a0;
struct Unk_10fda30;
void Unk_10fd8d0_call(Unk_10fd8d0* self);
void Unk_10fd900_call(Unk_10fd900* self);
void Unk_10fd9a0_call(Unk_10fd9a0* self);
void Unk_10fda30_call(Unk_10fda30* self);

// 0x71010ff800
Unk_24180c8::Unk_24180c8(bool arg1, bool arg2) : field_18(arg1), field_19(arg2) {}

// 0x71010ff830
void Unk_24180c8::vf2(u64 value, const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_2418090::vf2(value, object);
    if (Unk_27e4f70 != nullptr)
        Unk_27e4f70->Unk_10fd870();
}

// 0x71010ff860
void Unk_24180c8::vf3() {
    if (Unk_27e4f70 != nullptr)
        Unk_10fd8d0_call(reinterpret_cast<Unk_10fd8d0*>(Unk_27e4f70));
    Unk_2418090::vf3();
}

// 0x71010ff8a0
void Unk_24180c8::vf4(bool value) {
    if (value && !field_19 && field_18 && Unk_27e4f70 != nullptr)
        Unk_10fd900_call(reinterpret_cast<Unk_10fd900*>(Unk_27e4f70));
    Unk_239a418_Ref<Unk_2417c28> object = Unk_10ff530();
    if (object.m_ptr != nullptr)
        object.m_ptr->vf7(value, field_18, field_19);
}

// 0x71010ff950
void Unk_2418138::vf4(bool value) {
    Unk_239a418_Ref<Unk_2417c28> object = Unk_10ff530();
    if (object.m_ptr != nullptr)
        object.m_ptr->vf9(value, field_18);
}

// 0x71010ff9d0
void Unk_2418170::vf4(bool value) {
    Unk_239a418_Ref<Unk_2417c28> object = Unk_10ff530();
    if (object.m_ptr != nullptr)
        object.m_ptr->vf10(value, field_18);
}

// 0x71010ffa40
void Unk_24181a8::vf2(u64 value, const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_2418090::vf2(value, object);
    if (Unk_27e4f70 != nullptr)
        Unk_27e4f70->Unk_10fd940();
}

// 0x71010ffa70
void Unk_24181a8::vf3() {
    if (Unk_27e4f70 != nullptr)
        Unk_10fd9a0_call(reinterpret_cast<Unk_10fd9a0*>(Unk_27e4f70));
    Unk_2418090::vf3();
}

// 0x71010ffab0
void Unk_24181a8::vf4(bool value) {
    Unk_239a418_Ref<Unk_2417c28> object = Unk_10ff530();
    if (object.m_ptr != nullptr)
        object.m_ptr->vf11(value);
}

// 0x71010ffb20
void Unk_24181e0::vf2(u64 value, const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_2418090::vf2(value, object);
    if (Unk_27e4f70 != nullptr)
        Unk_27e4f70->Unk_10fd9d0();
}

// 0x71010ffb50
void Unk_24181e0::vf3() {
    if (Unk_27e4f70 != nullptr)
        Unk_10fda30_call(reinterpret_cast<Unk_10fda30*>(Unk_27e4f70));
    Unk_2418090::vf3();
}

// 0x71010ffb90
void Unk_24181e0::vf4(bool value) {
    Unk_239a418_Ref<Unk_2417c28> object = Unk_10ff530();
    if (object.m_ptr != nullptr)
        object.m_ptr->vf12(value, field_18);
}

// 0x71010ffc00
Unk_2418100::Unk_2418100(const nn::nex::qVector<Unk_2418100_Id>& ids) : field_18(ids) {}
