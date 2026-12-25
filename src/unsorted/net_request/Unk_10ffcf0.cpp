// Scope: common
// Unk_2418100's virtuals (the request step of src/unsorted/net_request/
// Unk_10ff800.cpp holding ids and items): its vf2 is the class's key
// function, so its vtable and destructors (0x7101100240, 0x71011002f0) come
// from this file. The other steps' destructors in this range (0x71010ffde0 to
// 0x71011001a0) are Unk_10ff800.cpp's, where their vtables are.
// Placeholder types: rename and move once the classes are known.
#include "unsorted/net_request/Unk_10ff800.h"

// The object's slot 13, which Unk_10ff440.h's Unk_2417c28 doesn't declare.
class Unk_2417c28_Slot13 : public Unk_2417c28 {
public:
    virtual void vf13(bool value,
                      const nn::nex::qVector<u64>& ids,
                      const nn::nex::qVector<Unk_24181e0_Item>& items);
};

extern Unk_2417dc8* Unk_27e4f70;

struct Unk_10fdac0;
void Unk_10fdac0_call(Unk_10fdac0* self);

// 0x71010ffd00
void Unk_2418100::vf2(u64 value, const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_2418090::vf2(value, object);
    if (Unk_27e4f70 != nullptr)
        Unk_27e4f70->Unk_10fda60();
}

// 0x71010ffd30
void Unk_2418100::vf3() {
    if (Unk_27e4f70 != nullptr)
        Unk_10fdac0_call(reinterpret_cast<Unk_10fdac0*>(Unk_27e4f70));
    Unk_2418090::vf3();
}

// 0x71010ffd70
void Unk_2418100::vf4(bool value) {
    Unk_239a418_Ref<Unk_2417c28> object = Unk_10ff530();
    if (object.m_ptr != nullptr)
        static_cast<Unk_2417c28_Slot13*>(object.m_ptr)->vf13(value, field_18, field_30);
}
