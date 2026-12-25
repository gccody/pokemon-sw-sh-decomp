#pragma once
#include <list>

#include <nn/nex/MemAllocator.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qVector.h>

// The objects a call owns: a vector allocated with NEX's operator new.
struct Unk_244f928_Objects : nn::nex::qVector<nn::nex::RootObject*>, nn::nex::Unk_15b6dc0_Object {};

// N2nn3nex11CallContextE (vtable 0x710244f928): a call and its result.
class Unk_244f928 : public nn::nex::RefCountedObject {
public:
    Unk_244f928()
        : field_10(0), m_state(0), m_callId(0), m_objects(nullptr), m_result(0x80010001),
          field_70(0), field_78(0), field_80(nullptr), field_88(0) {}
    ~Unk_244f928() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    u32 field_10;
    u32 m_state;  // 2: the call succeeded
    u32 m_callId;
    std::list<std::pair<void*, void*>, nn::nex::MemAllocator<std::pair<void*, void*>>> m_callbacks;
    nn::nex::qVector<u64> field_38;
    Unk_244f928_Objects* m_objects;  // deleted with the call
    Unk_15bbc10 m_result;
    u64 field_70;
    u32 field_78;
    nn::nex::RootObject* field_80;
    u64 field_88;

    // (inline; the names aren't the executable's)
    void Unk_DeleteObjects() {
        if (m_objects != nullptr) {
            for (auto it = m_objects->begin(); it != m_objects->end(); ++it) {
                delete *it;
            }
            m_objects->clear();
            delete m_objects;
            m_objects = nullptr;
        }
    }
    void Unk_DeleteField80() {
        if (field_80 != nullptr) {
            delete field_80;
            field_80 = nullptr;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_244f928, m_state, 0x14);
PKMN_OFFSET_ASSERT(Unk_244f928, m_objects, 0x50);
PKMN_OFFSET_ASSERT(Unk_244f928, m_callbacks, 0x20);
PKMN_OFFSET_ASSERT(Unk_244f928, m_result, 0x58);
PKMN_SIZE_ASSERT(Unk_244f928, 0x90);
