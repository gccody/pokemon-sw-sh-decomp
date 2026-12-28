// Scope: common
// The lists of items (Unk_e4afa0.h): one that's there already, one that goes.
// Placeholder names: rename once the classes are known.
#include <algorithm>

#include "unsorted/Unk_e4afa0.h"

struct Unk_10783f0;
struct Unk_106deb0;
struct Unk_2417bd8;
bool Unk_106dda0(void* a, void* b);
Unk_106dcb0_Return* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
u64 Unk_106deb0_getField20(const Unk_106deb0*);
bool Unk_10f67c0(Unk_2417bd8*);
void Unk_10f7a20(void*, u64);
void Unk_1063760(void*, void*);
void Unk_10489f0(void*, void*);
void Unk_10f7b90(void*, u64);
Unk_e4afa0_Vector* Unk_1064d50(void*);
extern void* Unk_27e1870;
extern void* Unk_24ba5b8;

struct Unk_e4dd60_Self {
    u8 _0[0xc8];
    Unk_e4afa0_Vector field_c8;
};
PKMN_OFFSET_ASSERT(Unk_e4dd60_Self, field_c8, 0xc8);

// 0x7100e4cdc0
void Unk_e4cdc0(void* a0, void* a1) {
    Unk_e4dd60_Self* self = static_cast<Unk_e4dd60_Self*>(a0);
    const u64& id = *static_cast<const u64*>(a1);
    void* net = Unk_27e1870;
    if (net == nullptr || !Unk_10f67c0(static_cast<Unk_2417bd8*>(net)))
        return;
    Unk_10f7b90(net, id);
    if (Unk_27e1870 == nullptr || !Unk_10f67c0(static_cast<Unk_2417bd8*>(Unk_27e1870)))
        return;
    if (Unk_24ba5b8 == nullptr)
        return;
    for (Unk_e4afa0_Item& item : *Unk_1064d50(Unk_24ba5b8)) {
        if (Unk_106deb0_getField20(reinterpret_cast<Unk_106deb0*>(&Unk_1048890(item))) == id) {
            if (self->field_c8.size() >= self->field_c8.capacity()) {
                auto first = self->field_c8.begin();
                Unk_10489f0(&*first, const_cast<char*>(
                                         "Remove Because over max InernetPrevTargetConnection"));
                self->field_c8.erase(first);
            }
            self->field_c8.push_back(item);
            return;
        }
    }
}

// 0x7100e4dd60
bool Unk_e4dd60(void* a0, void* a1) {
    Unk_e4dd60_Self* self = static_cast<Unk_e4dd60_Self*>(a0);
    Unk_e4afa0_Item& item = *static_cast<Unk_e4afa0_Item*>(a1);
    for (auto it = self->field_c8.begin(); it != self->field_c8.end(); ++it) {
        if (Unk_106dda0(&Unk_1048890(*it), &Unk_1048890(item)))
            continue;
        if (!Unk_10488b0(*it).Has() || !(Unk_10488b0(*it) == Unk_10488b0(item))) {
            self->field_c8.erase(it);
            return false;
        }
        return true;
    }
    return false;
}

// 0x7100e51600
void Unk_e51600(void* a0, void* a1) {
    Unk_e4dd60_Self* self = static_cast<Unk_e4dd60_Self*>(a0);
    Unk_10783f0* record = static_cast<Unk_10783f0*>(a1);
    void* net = Unk_27e1870;
    if (net == nullptr || !Unk_10f67c0(static_cast<Unk_2417bd8*>(net)))
        return;
    Unk_10f7a20(net, Unk_106deb0_getField20(
                         reinterpret_cast<Unk_106deb0*>(Unk_10783f0_getField1e8Ptr(record))));
    Unk_e4afa0_Item item(*static_cast<Unk_10783c0_Record*>(a1));
    Unk_1063760(Unk_24ba5b8, &item);
    auto it =
        std::find_if(self->field_c8.begin(), self->field_c8.end(), [record](Unk_e4afa0_Item& item) {
            return Unk_106dd10(*Unk_10783f0_getField1e8Ptr(record), Unk_1048890(item));
        });
    if (it != self->field_c8.end())
        self->field_c8.erase(it);
}

struct Unk_10f9c50_Self {
    u8 _0[0x58];
    u64 field_58;  // how many ids are kept
    Unk_e4afa0_Vector* field_60;
    u8 _68[0x60];
    std::vector<u64, Unk_2771620_Allocator<u64>> field_c8;
};
// 0x71010f9c50
void Unk_10f9c50(void* a0, u64 a1) {
    Unk_10f9c50_Self* self = static_cast<Unk_10f9c50_Self*>(a0);
    auto it =
        std::find_if(self->field_60->begin(), self->field_60->end(), [a1](Unk_e4afa0_Item& item) {
            return Unk_106deb0_getField20(reinterpret_cast<Unk_106deb0*>(&Unk_1048890(item))) == a1;
        });
    if (it != self->field_60->end())
        self->field_60->erase(it);
    if (self->field_c8.size() < self->field_58)
        self->field_c8.push_back(a1);
}
