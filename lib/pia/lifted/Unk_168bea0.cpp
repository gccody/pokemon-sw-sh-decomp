// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace session { struct JoinSessionSetting; } } }
struct nn::pia::session::JoinSessionSetting {
    ~JoinSessionSetting();
};
struct Unk_245a0a8 {
    virtual ~Unk_245a0a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_245a0a8() {}
};

// 0x710168bea0
void Unk_168bea0(void* a0) {
    new (a0) Unk_245a0a8;
    static_cast<nn::pia::session::JoinSessionSetting*>(a0)->~JoinSessionSetting();
}
