// Scope: common
// The structures' models: removing them all, by their type names.
#include <nn/nex/String.h>
#include <nn/nex/qList.h>

bool Unk_15bc5d0(const char* a, const char* b);

struct Unk_162e6c0_Model {
    virtual ~Unk_162e6c0_Model();
    virtual void vf2();
    virtual nn::nex::String vf3() const;
};
extern nn::nex::qList<Unk_162e6c0_Model*>* Unk_27f9a40 __attribute__((visibility("hidden")));

inline void Unk_RemoveModel(const nn::nex::String& name) {
    for (auto it = Unk_27f9a40->begin(); it != Unk_27f9a40->end(); ++it) {
        if (Unk_15bc5d0((*it)->vf3().m_ptr, name.m_ptr)) {
            delete *it;
            Unk_27f9a40->erase(it);
            return;
        }
    }
}

// 0x710162e6c0
void Unk_162e6c0(u64) {
    while (Unk_27f9a40->begin() != Unk_27f9a40->end()) {
        Unk_RemoveModel((*Unk_27f9a40->begin())->vf3());
    }
}
