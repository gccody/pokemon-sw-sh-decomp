// Scope: common
// nn::pia::mesh::MeshProtocol (RTTI): its windows of reliable messages, one for each other
// station, and what it does when stations come and go. The members' names are placeholders.
#include "pia/common/Unk_1716330.h"
#include "pia/common/Unk_165fb10.h"
#include "pia/transport/ReliableSlidingWindow.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::transport::ReliableSlidingWindow;

struct Unk_165c600 {
    u64 m_Value;
};
void Unk_165c600_call(Unk_165c600*);

struct Unk_16a7ea0;
extern void* Unk_27fb2d8;  // the mesh
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);  // this station's index

struct Unk_16ab000_Station {
    u64 _0[2];
    nn::pia::Unk_165fb30 field_10;
    u8 field_38;  // its index
    nn::pia::transport::Station* field_40;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_16ab000_Station, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16ab000_Station, field_40, 0x40);
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_16ab000_Station* vf9(u8 index);
    virtual void vf10();
    virtual Unk_16ab000_Station* vf11(const nn::pia::Unk_165fb30& address);
};
struct Unk_174de50;
struct Unk_27fc2d8_Data {
    u8 _0[0x70];
    u16 field_70;  // the stations there may be
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data, field_70, 0x70);
extern Unk_27fc2d8_Data* Unk_27fc2d8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);

template <typename T>
inline T* Unk_NewArray(u32 count, pead::Heap* heap) {
    T* array = static_cast<T*>(operator new(count * sizeof(T), heap));
    if (array == nullptr)
        return nullptr;
    for (u32 i = 0; i < count; ++i)
        new (&array[i]) T();
    return array;
}

namespace nn {
namespace pia {
namespace transport {
struct Unk_173d270_arg1 {
    u32 field_0;          // 0, 1 or 2
    Unk_165fb30 field_8;  // the station's address
};
class Protocol {
public:
    virtual ~Protocol();
    virtual void vf2();
    virtual u32 vf3();
    virtual u8 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_165e060 vf9();
    virtual Unk_165e060 vf10(const Unk_173d270_arg1* event);
    virtual u32 vf11();
    virtual Station* vf12();  // this station

    ReliableSlidingWindow::Buffer* field_8;
    void* field_10;
    u8 _18[0x20];
    u8 field_38;  // this station's index (0xfd: none)
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Protocol, field_38, 0x38);
}  // namespace transport
namespace mesh {
class MeshProtocol : public transport::Protocol {
public:
    Unk_165e060 vf9() override;
    Unk_165e060 vf10(const transport::Unk_173d270_arg1* event) override;

    // The window for a station's index: there is none for this station.
    ReliableSlidingWindow* Unk_Window(u8 index, u8 self) const { return &field_80[index - (index >= self ? 1 : 0)]; }

    u8 _48[0x24];
    s32 field_6c;
    u64 field_70;
    bool field_78;
    u16 field_7a;  // how many windows
    ReliableSlidingWindow* field_80;
    u32 field_88;
    u32 field_8c;
    void* field_90;
    bool field_98;
    u32 field_9c;
    void* field_a0;
    u8 _a8[2];
    u16 field_aa;  // how many times
    Unk_165c600* field_b0;
    bool field_b8;
    bool field_b9;
};
PKMN_OFFSET_ASSERT(MeshProtocol, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(MeshProtocol, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(MeshProtocol, field_80, 0x80);
PKMN_OFFSET_ASSERT(MeshProtocol, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(MeshProtocol, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(MeshProtocol, field_b8, 0xb8);
}  // namespace mesh
}  // namespace pia
}  // namespace nn
using nn::pia::mesh::MeshProtocol;

struct Unk_16ab000_Time : Unk_165c600 {
    Unk_16ab000_Time() { m_Value = 0; }
};

void Unk_16ab2e0(void* protocol);  // frees them

// Allocates the windows, the times and the two buffers.
// 0x71016ab000
Unk_165e060 Unk_16ab000(void* object) {
    MeshProtocol* self = static_cast<MeshProtocol*>(object);
    self->field_7a = Unk_27fc2d8->field_70 - 1;
    self->field_80 = Unk_NewArray<ReliableSlidingWindow>(self->field_7a, Unk_1652bd0());
    for (u32 i = 0; i < self->field_7a; ++i) {
        Unk_165e060 result = self->field_80[i].vf2(4, 4, Unk_27fc2d8->field_70, Unk_1739e40_id{1 | static_cast<u32>(self->vf4()) << 24});
        if (result.m_Value != 0) {
            Unk_16ab2e0(self);
            return result;
        }
    }
    self->field_aa = Unk_27fc2d8->field_70 - 1;
    self->field_b0 = Unk_NewArray<Unk_16ab000_Time>(self->field_aa, Unk_1652bd0());
    for (u32 i = 0; i < self->field_aa; ++i) {
        Unk_165c600 now;
        now.m_Value = 0;
        Unk_165c600_call(&now);
        self->field_b0[i] = now;
    }
    self->field_9c = self->field_8c = (Unk_27fc2d8->field_70 << 6) + 0x10;
    self->field_90 = Unk_NewCleared(self->field_8c, 4);
    self->field_a0 = Unk_NewCleared(self->field_9c, 4);
    self->field_98 = false;
    return Unk_165e060Value<0>();
}

// 0x71016ab3e0
// NON_MATCHING: the two identical returns of 0 are merged at the later one, and the two of 0x10c07
// at the earlier one; the original has them the other way round.
Unk_165e060 MeshProtocol::vf10(const nn::pia::transport::Unk_173d270_arg1* event) {
    Protocol::vf10(event);
    Unk_16ab000_Station* station = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8))->vf11(event->field_8);
    if (field_38 == 0xfd) {
        return Unk_165e060Value<0>();
    }
    if (vf12() == station->field_40) {
        return Unk_165e060Value<0>();
    }
    const u8 self = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    Unk_16ab000_Station* own = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8))->vf9(self);
    if (self >= 32) {
        return Unk_165e060Value<0x10c08>();
    }
    const u8 index = station->field_38;
    if (index >= static_cast<u8>(field_7a + 1)) {
        return Unk_165e060Value<0x10c07>();
    }
    if (index == self) {
        return Unk_165e060Value<0x10c07>();
    }
    ReliableSlidingWindow* window = Unk_Window(index, self);
    if (event->field_0 == 0) {
        nn::pia::transport::Station* me = own->field_40;
        Unk_165e060 result = window->Unk_1743f20(field_8, field_10, me, self);
        window->Unk_17440f0(station->field_40, station->field_38);
        return result;
    } else if (event->field_0 == 1) {
        window->Unk_1744290(station->field_40, index);
        window->Unk_1744090();
        return Unk_165e060Value<0>();
    } else if (event->field_0 == 2) {
        return Unk_165e060Value<0>();
    }
    return Unk_165e060Value<0x10c07>();
}
