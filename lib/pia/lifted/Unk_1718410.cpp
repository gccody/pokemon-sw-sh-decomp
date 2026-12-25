// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_27fb9a8_obj;
namespace nn { namespace os { struct TlsSlot {
    u32 _innerValue;
}; } }
namespace pead { struct IDisposer; }
struct Unk_1718410_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1718410_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1718410_Self, field_38, 0x38);
struct pead::IDisposer {
    ~IDisposer();
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(pead::IDisposer, field_8, 0x8);
struct Unk_245ea78 {
    virtual ~Unk_245ea78();
    Unk_245ea78() {}
};
struct Unk_171a950_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_171a950_Self, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x15];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_a8, 0xa8);
struct Unk_27fc098_Data_0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_27fc098_Data_0, field_88, 0x88);
void Unk_17198d0(void*, u64);
namespace nn { namespace os { Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot); }}
extern Unk_27fc098_Data_0* Unk_27fc098;

// 0x7101718410
u64 Unk_1718410(void* a0) {
    Unk_1718410_Self* self = static_cast<Unk_1718410_Self*>(a0);
    u64 v0 = self->field_30;
    u64 v1 = self->field_38;
    return v1 + v0;
}

// 0x71017191f0
bool Unk_17191f0(u64 a0, u64 a1) {
    return a0 == a1;
}

// 0x710171a8f0
pead::IDisposer::~IDisposer() {
    new (this) Unk_245ea78;
    void* p0 = field_8;
    if (p0 != nullptr) {
        if (reinterpret_cast<u64>(p0) == 1) {
            return;
        }
        Unk_17198d0(p0, reinterpret_cast<u64>(this));
    }
    field_8 = reinterpret_cast<void*>(0x1);
}

// 0x710171a950
void Unk_171a950(void* a0) {
    Unk_171a950_Self* self = static_cast<Unk_171a950_Self*>(a0);
    new (self) Unk_245ea78;
    void* p0 = self->field_8;
    if (p0 != nullptr) {
        if (reinterpret_cast<u64>(p0) == 1) {
            operator delete(self);
            return;
        }
        Unk_17198d0(p0, reinterpret_cast<u64>(self));
    }
    self->field_8 = reinterpret_cast<void*>(0x1);
    operator delete(self);
}

// 0x710171ae70
u64 Unk_171ae70(Unk_27fb9a8_obj*) {
    return nn::os::GetTlsValue(nn::os::TlsSlot{Unk_27fc098->field_88})->field_a8;
}
