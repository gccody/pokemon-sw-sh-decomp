// Scope: common
// The structures' models: a new structure by its type's name.
#include <nn/nex/String.h>
#include <nn/nex/qList.h>

// 0x71015bc5d0: whether two strings are the same.
bool Unk_15bc5d0(const char* a, const char* b);

// A structure whose type isn't known (vtable 0x7102450ce0's kind).
struct Unk_162e980_Data {
    void SetName(const nn::nex::String& name) { m_name = name; }
    void SetNoHeader(bool noHeader) { m_noHeader = noHeader; }

    u8 _0[0x48];
    nn::nex::String m_name;
    bool m_noHeader;
};
PKMN_OFFSET_ASSERT(Unk_162e980_Data, m_name, 0x48);
PKMN_OFFSET_ASSERT(Unk_162e980_Data, m_noHeader, 0x70);

struct Unk_162e6c0_Model {
    virtual ~Unk_162e6c0_Model();
    // a new structure of the type
    virtual void* vf2() const;
    // the type's name
    virtual nn::nex::String vf3() const;
};
extern nn::nex::qList<Unk_162e6c0_Model*>* Unk_27f9a40 __attribute__((visibility("hidden")));

inline Unk_162e6c0_Model* Unk_FindModel(const nn::nex::String& name) {
    for (auto it = Unk_27f9a40->begin(); it != Unk_27f9a40->end(); ++it) {
        if (Unk_15bc5d0((*it)->vf3().m_ptr, name.m_ptr)) {
            return *it;
        }
    }
    return nullptr;
}

// 0x710162e980: a type that isn't known gives a DynamicData.
void* Unk_162e980(u64, void* typeName, bool noHeader) {
    const nn::nex::String& name = *static_cast<nn::nex::String*>(typeName);
    Unk_162e6c0_Model* model = Unk_FindModel(name);
    if (model != nullptr) {
        return model->vf2();
    }
    model = Unk_FindModel(nn::nex::String("DynamicData"));
    if (model == nullptr) {
        return nullptr;
    }
    Unk_162e980_Data* data = static_cast<Unk_162e980_Data*>(model->vf2());
    data->SetName(name);
    data->SetNoHeader(noHeader);
    return data;
}
