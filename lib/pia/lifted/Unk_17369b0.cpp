// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_1652d50.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_174de50;
namespace Unk_16aa1b0_Ring { struct Pool; }
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_171e0e0; } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace transport { struct ReliableSlidingWindow; } } }
namespace nn { namespace pia { namespace transport { struct TransportThreadStream; } } }
namespace nn { namespace pia { namespace transport { template <typename> struct Unk_1747510; } } }
namespace pead { struct Event; }
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
// A member that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};

struct Unk_17369b0_Self {
    u64 _0[0x9];
    u8 field_48;
    u8 _49[0x7];
    u8 field_50;
    bool field_51;
    u8 _52[0x16];
    u32 field_68;
    u32 field_6c;
    u32 field_70;
    s32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_17369b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17369b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17369b0_Self, field_51, 0x51);
PKMN_OFFSET_ASSERT(Unk_17369b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17369b0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_17369b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17369b0_Self, field_74, 0x74);
struct Unk_27fa8b8_Data {
    u64 _0[0x21];
    u16 field_108;
    u8 _10a[0x2];
    u32 field_10c;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_10c, 0x10c);
struct Unk_174de50_Result_98;
struct Unk_174de50_Result {
    u64 _0[0x13];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_27fa878_Data_0 {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27fa878_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fa878_Data_0, field_10, 0x10);
struct Unk_174de50_Result_98 {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_18, 0x18);
struct nn::pia::transport::ReliableSlidingWindow {
    struct MessageHeader;
    struct ReceivedMessage;
    void Unk_1744d50(const nn::pia::transport::ReliableSlidingWindow::MessageHeader&, u32);
};
struct Unk_1744d50_S1 {
    u64 _0[0x96];
    u8 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_1744d50_S1, field_4b0, 0x4b0);
template <> struct nn::pia::transport::Unk_1747510<nn::pia::transport::ReliableSlidingWindow::ReceivedMessage> {
    void Flush();
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::Unk_1747510<nn::pia::transport::ReliableSlidingWindow::ReceivedMessage>, field_0, 0x0);
struct Unk_1744d50_S0 {
    u8 _0[0x17];
    u8 field_17;
};
PKMN_OFFSET_ASSERT(Unk_1744d50_S0, field_17, 0x17);
struct Unk_1744d50_Arg1 {
    u8 _0[0x9];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_1744d50_Arg1, field_9, 0x9);
struct Unk_1744d50_S2 {
    u8 _0[0x16];
    u8 field_16;
    u8 _17[0x1];
};
PKMN_OFFSET_ASSERT(Unk_1744d50_S2, field_16, 0x16);
struct Unk_1744d50_S3 {
    u64 _0[0x2];
    u16 field_10;
    u8 _12[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1744d50_S3, field_10, 0x10);
struct Unk_1744d50_S4 {
    u8 _0[0x12];
    u16 field_12;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1744d50_S4, field_12, 0x12);
struct nn::pia::transport::TransportThreadStream {
    virtual void vf0();
    virtual void vf1();
    TransportThreadStream();
    u8 field_8[0x50];
    nn::pia::transport::TransportThreadStream* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 field_78[0x48];
    u32 field_c0;
    Unk_Shared<u32> field_c4;
    u8 field_c8[0x10];
    u64 field_d8;
    u8 field_e0[0x8];
    nn::pia::common::Unk_16580b0* field_e8;
    u8 _f0[0x8];
    u8 field_f8[0x10];
    u32 field_108;
    s32 field_10c;
    u8 _110[0x3c8];
    u8 field_4d8[0x10];
    bool field_4e8;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_70, 0x70);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_78, 0x78);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_108, 0x108);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(nn::pia::transport::TransportThreadStream, field_4e8, 0x4e8);
struct Unk_16aa1b0_Ring::Pool {
    Pool();
};
struct pead::Event {
    Event(bool);
};
struct nn::pia::Unk_171e0e0 {
    Unk_171e0e0();
};
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 Unk_16581f0();
    void Unk_16580c0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct Unk_174ee40_S0 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u16 field_30;
};
PKMN_OFFSET_ASSERT(Unk_174ee40_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_174ee40_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174ee40_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_174ee40_S0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_174ee40_S0, field_30, 0x30);
struct nn::pia::Unk_1652c70 {
    Unk_1652c70();
    void Unk_1652d50(nn::pia::Unk_1652d50_Host);
};
struct Unk_2461080 {
    virtual void vf0();
    virtual void vf1();
    Unk_2461080() {}
};
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
bool Unk_1652f90(void*);
extern void* Unk_27fc2d8;
extern Unk_27fa878_Data_0* Unk_27fa878;
extern Unk_27fa8b8_Data Unk_27fa8b8;
void Unk_174efa0(void*, void*);
void Unk_174f190(void*);

// 0x71017369b0
nn::pia::Unk_165e060 Unk_17369b0(void* a0, u32 a1, u32 a2, bool a3, u32 a4) {
    Unk_17369b0_Self* self = static_cast<Unk_17369b0_Self*>(a0);
    if (a1 - 1 <= 0xf423f && (a2 & 3) == 0) {
        Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        u32 v0;
        if (r0 != nullptr) {
            Unk_174de50_Result_98* p0 = r0->field_98;
            if (p0 != nullptr) {
                bool r1 = Unk_1652f90(p0->field_18);
                v0 = r1 ? 0x30 : 0x1c;
            } else {
                v0 = 0x1c;
            }
        } else {
            v0 = 0x1c;
        }
        Unk_27fa878_Data_0* p1 = Unk_27fa878;
        if (p1->field_0 + v0 >= a2) {
            u32 v1 = p1->field_10;
            Unk_174de50_Result* r2 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
            u32 v2;
            if (r2 != nullptr) {
                Unk_174de50_Result_98* p2 = r2->field_98;
                if (p2 != nullptr) {
                    v2 = Unk_1652f90(p2->field_18) ? 0x78 : 0x64;
                } else {
                    v2 = 0x64;
                }
            } else {
                v2 = 0x64;
            }
            if (static_cast<s32>(a4) >= 1 && v2 + v1 <= a2) {
                if (self->field_48 != 0) {
                    self->field_68 = a1;
                    Unk_27fa8b8.field_10c = a1;
                    self->field_6c = a2;
                    Unk_27fa8b8.field_108 = a2;
                    self->field_70 = a4 + 0xfa;
                    self->field_51 = a3;
                    self->field_74 = a4;
                    self->field_50 = 1;
                    return nn::pia::Unk_165e060Value<0>();
                }
                return nn::pia::Unk_165e060Value<0x10c0c>();
            }
        }
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x710174ee40
nn::pia::transport::TransportThreadStream::TransportThreadStream() {
    new (reinterpret_cast<Unk_16aa1b0_Ring::Pool*>(field_8)) Unk_16aa1b0_Ring::Pool();
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_2461080;
    field_58 = this;
    pead::Event* p0 = reinterpret_cast<pead::Event*>(field_78);
    field_60 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_174efa0));
    field_68 = 0;
    field_70 = 0;
    new (p0) pead::Event(false);
    field_c0 = 4;
    field_c4 = 5;
    new (reinterpret_cast<nn::pia::Unk_165e060*>(field_c8)) nn::pia::Unk_165e060Value<0>();
    field_d8 = 0;
    Unk_174f190(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_e0));
    new (reinterpret_cast<nn::pia::Unk_171e0e0*>(field_4d8)) nn::pia::Unk_171e0e0();
    nn::pia::common::Unk_16580b0* p1 = field_e8;
    field_4e8 = false;
    nn::pia::common::Unk_16580b0* p2 = p1;
    while (p2 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_e0)) {
        nn::pia::common::Unk_16580b0* p3 = p2->field_8;
        p2->field_0 = 0;
        p2->field_8 = nullptr;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_f8)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_f8)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(field_10c + reinterpret_cast<u64>(p2)));
        p2 = p3;
    }
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_e0)->Unk_16580b0_init();
    if (field_108 == 0) {
        return;
    }
    u64 r0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_f8)->Unk_16581f0();
    Unk_174ee40_S0* p4;
    if (r0 != 0) {
        p4 = reinterpret_cast<Unk_174ee40_S0*>(r0 - field_10c);
    } else {
        p4 = nullptr;
    }
    p4->field_28 = 0;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(p4) + 0x30) = nullptr;
    p4->field_18 = 0;
    p4->field_20 = 0;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(p4) + 0x10) = nullptr;
    new (reinterpret_cast<nn::pia::Unk_1652c70*>(&p4->field_18)) nn::pia::Unk_1652c70();
    reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_e0)->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(field_e0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p4));
    p4->field_10 = 0;
    reinterpret_cast<nn::pia::Unk_1652c70*>(&p4->field_18)->Unk_1652d50(static_cast<u32>(-1));
    p4->field_30 = 0;
}
