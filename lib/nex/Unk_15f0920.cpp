// Scope: common
// NEX's socket transport (Unk_2451358.h) is made and unmade.
#include <string.h>

#include <nn/nex/InstanceTable.h>

#include "Unk_2451358.h"

void Unk_15f1240(void*);
void Unk_1616910();
void Unk_15cd770();
void Unk_15cd920();
struct Unk_16180d0;
Unk_16180d0* Unk_16180d0_get();

// The instance the calling thread is of, 0 without more than one.
inline u32 Unk_GetContext() { return Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0; }

// 0x71015f0920
Unk_2451358::Unk_2451358()
    : field_2c8(2),
      field_358(const_cast<char*>("Transport Job"), 1000, const_cast<char*>("")), field_508(0), field_518(field_98, 0) {
    Unk_15cd770();
    field_328 = new Unk_2451a80;
    field_2e0 = false;
    field_2b0 = nullptr;
    field_2b8 = 0;
    field_430 = Unk_GetContext();
    field_510 = nullptr;
    field_438.Unk_SetTransport(this);
    field_458.Unk_SetTransport(this);
    memset(field_550, 0, sizeof(field_550));
    Unk_1616910();
}

// 0x71015f0cc0
Unk_2451358::~Unk_2451358() {
    Unk_15f1240(this);
    if (field_120 != 0) {
        Unk_ScopedCoreLock lock;
        field_120 = 0;
    }
    vf10();
    if (field_510 != nullptr) {
        delete field_510;
        field_510 = nullptr;
    }
    field_328->vf2();
    delete field_328;
    for (Unk_2452e38_Element* element = field_330.m_chain.m_first; field_330.m_chain.m_end != element;) {
        Unk_2452e38_Element* next = field_330.m_chain.Remove(element);
        element->Release();
        element = next;
    }
    field_2f8.vf2();
    Unk_16180d0_get();
    Unk_15cd920();
}

// Drops the packets whose buffers have the flag 4.
// 0x71015f5f30
void Unk_2451358::vf20() {
    for (Unk_2451a80_Iterator it(field_328->field_8.m_chain.m_first); field_328->field_8.m_chain.m_end != it.m_element;) {
        if (it.m_element->Unk_IsDropped()) {
            it = field_328->vf5(it);
        } else {
            it.m_element = it.m_element->m_chainNext;
        }
    }
    auto& chain = field_330.m_chain;
    for (auto it = chain.Begin(); chain.End() != it;) {
        nn::nex::Buffer* data = (*it)->field_138;
        if (data != nullptr) {
            if (data->field_30 & 4) {
                (*it)->Release();
                it = chain.Erase(it);
            } else {
                ++it;
            }
        } else {
            ++it;
        }
    }
    for (Unk_2451a80_Iterator it(field_2f8.field_8.m_chain.m_first); field_2f8.field_8.m_chain.m_end != it.m_element;) {
        if (it.m_element->Unk_IsDropped()) {
            it.m_element->Release();
            it = field_2f8.vf5(it);
        } else {
            it.m_element = it.m_element->m_chainNext;
        }
    }
}
