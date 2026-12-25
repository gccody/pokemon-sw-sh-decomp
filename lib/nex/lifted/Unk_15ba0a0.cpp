// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <nn/nex/Unk_ThreadVariable.h>

namespace nn { namespace os { struct ThreadType; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_15ba0a0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 _8[0x28];
    void** field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0xe];
    bool field_52;
};
PKMN_OFFSET_ASSERT(Unk_15ba0a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15ba0a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15ba0a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15ba0a0_Self, field_52, 0x52);
struct Unk_27f35d8_Data_0 {
    u64 _0[0x27];
    u8 field_138[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27f35d8_Data_0, field_138, 0x138);
namespace nn { namespace nex { class ObjectThreadRoot; } }
namespace nn { namespace os { void ChangeThreadPriority(nn::os::ThreadType*, s32); }}
namespace nn { namespace os { u64 GetThreadId(const nn::os::ThreadType*); }}
namespace nn { namespace os { void* GetCurrentThread(); }}
extern Unk_27f35d8_Data_0* Unk_27f35d8;
extern u32 Unk_27f2ad4;

// 0x71015ba0a0
void Unk_15ba0a0(void* a0) {
    Unk_15ba0a0_Self* self = static_cast<Unk_15ba0a0_Self*>(a0);
    Unk_27f35d8_Data_0* p0 = Unk_27f35d8;
    Unk_15ba0a0_Self* l0;
    l0 = self;
    *reinterpret_cast<Unk_ThreadVariable<nn::nex::ObjectThreadRoot*>*>(p0->field_138) = reinterpret_cast<nn::nex::ObjectThreadRoot*&>(l0);
    Unk_15ba0a0_Self* p1 = l0;
    void** p2 = p1->field_30;
    u32 v0 = p1->field_40;
    void* p3 = *p2;
    nn::os::ChangeThreadPriority(static_cast<nn::os::ThreadType*>(p3), v0);
    u64 r0 = nn::os::GetThreadId(static_cast<const nn::os::ThreadType*>(nn::os::GetCurrentThread()));
    p1->field_52 = false;
    p1->field_38 = r0;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(Unk_27f2ad4), 1);
    p1->vf2();
    p1->field_52 = true;
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(Unk_27f2ad4), -1);
}
