#pragma once
// session::MeshLayerController (RTTI N2nn3pia7session19MeshLayerControllerE,
// vtable 0x710245f6b8; members in lib/pia/common/Unk_17273b0.cpp): what the
// session keeps of the mesh it runs on (the mesh is the object behind the
// global Unk_27fb2d8). Abstract: its slot 6 is pure. The LAN, local and NEX
// controllers derive from it. Names are placeholders (lib/pia/README.md).
#include "pia/common/Unk_168ef00.h"

// A string over a buffer of its own (placeholder name after its vtable,
// 0x71023a2ca8), as lib/pia/common/Unk_16d34e0.cpp declares it.
class Unk_23a2c98 {
public:
    Unk_23a2c98() : field_18(0) {}
    virtual ~Unk_23a2c98() {}
    virtual nn::pia::Unk_165e060 vf2(const Unk_23a2c98* other);  // copies another string
    virtual void vf3();
    virtual void vf4();
    virtual nn::pia::Unk_165e060 vf5(const void* text, u32 length, u32 encoding);

    char* field_8;  // the text
    u32 field_10;   // the buffer's size
    u32 field_14;   // the text's length in bytes
    u32 field_18;   // its encoding (1 UTF-8, 2 UTF-16)
};
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_18, 0x18);

namespace nn {
namespace pia {
namespace common {

// A string of up to N characters of up to 4 bytes each, in the object.
template <u32 N>
class FixedString : public Unk_23a2c98 {
public:
    FixedString() {
        field_8 = m_Buffer;
        field_10 = N * 4;
        field_14 = 0;
        for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
            m_Buffer[i] = '\0';
        }
        field_14 = 0;
        field_18 = 0;
    }
    virtual ~FixedString() {}
    virtual void vf3();
    virtual Unk_165e060 vf5(const void* text, u32 length, u32 encoding);

    char m_Buffer[N * 4 + 1];
};
PKMN_SIZE_ASSERT(FixedString<20>, 0x70);

// Empties it (FixedString<20>'s is 0x71006af650: gflnet3 keeps it).
template <u32 N>
void FixedString<N>::vf3() {
    for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
        m_Buffer[i] = '\0';
    }
    field_14 = 0;
    field_18 = 0;
}

}  // namespace common
}  // namespace pia
}  // namespace nn

// An address as a packet handler keeps it (lib/pia/common/Unk_173b080.cpp):
// a value and 16 bytes.
struct Unk_1652940 {
    Unk_1652940();

    u32 field_0;
    u8 field_4[0x10];
};
PKMN_SIZE_ASSERT(Unk_1652940, 0x14);

// The object behind the global Unk_27fc2d8 (transport::Unk_174c9f0 in
// lib/pia/common/Unk_174be20.h), as far as the controller uses it.
namespace nn {
namespace pia {
namespace transport {
class Unk_174c9f0 {
public:
    Unk_165e060 Unk_174d6a0(const Unk_1652940& address);

    u8 _0[0xc8];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_174c9f0, field_c8, 0xc8);
}  // namespace transport
}  // namespace pia
}  // namespace nn
extern nn::pia::transport::Unk_174c9f0* Unk_27fc2d8;

// What the session (Unk_27fc0a8) gives the mesh: the functions it calls back
// (placeholders, in lib/pia's session TU) and leaf getters.
bool Unk_172ca40(u64 value);
u8 Unk_172caa0(u32 value1, bool value2);
u32 Unk_172cc30();
u64 Unk_172ca70(Unk_27fc0a8_type* self);
struct Unk_172ca60;
u64 Unk_172ca60_get(const Unk_172ca60* self);

// The entries of the mesh's (placeholder): a name and two values.
struct Unk_17273b0_entry {
    Unk_17273b0_entry() { Clear(); }

    void Clear() {
        field_0.vf3();
        field_70 = 0xff;
        field_78 = 0;
        field_80 = 0;
    }

    nn::pia::common::FixedString<20> field_0;
    u8 field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17273b0_entry, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17273b0_entry, field_78, 0x78);
PKMN_SIZE_ASSERT(Unk_17273b0_entry, 0x88);

// What the mesh is started with (placeholder, Unk_16a5a60's second argument).
struct Unk_16a5a60_arg1 {
    u32 field_0;
    u32 field_4;
    bool field_8;
    Unk_17273b0_entry* field_10;
    u8 field_18;
    bool field_19;
    u64* field_20;
    Unk_1652940* field_28;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    bool field_3c;
    u8* field_40;
    bool field_48;
};
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_48, 0x48);
PKMN_SIZE_ASSERT(Unk_16a5a60_arg1, 0x50);

// What the mesh (Unk_27fb2d8) does for the controller (placeholders; the leaf
// functions are in lib/nx_middleware/leaf/Unk_168ab60.cpp).
nn::pia::Unk_165e060 Unk_16a5a60(Unk_16a8390* self, const Unk_16a5a60_arg1* setting);  // starts it
nn::pia::Unk_165e060 Unk_16a5fd0(Unk_16a8390* self, Unk_17273b0_entry* entries, u8 count);
bool Unk_16a8030(Unk_16a8390* self, u32 value1, u32 value2, u32 value3);
void Unk_16a4cc0(Unk_16a8390* self);
nn::pia::Unk_165e060 Unk_16a7b60(Unk_16a8390* self, u64 callback);
struct Unk_16a7e80;
struct Unk_16a7e90;
struct Unk_16a7b40;
struct Unk_16a7b50;
struct Unk_16a7be0;
struct Unk_16a7bf0;
struct Unk_16a7c00;
struct Unk_16a7c40;
struct Unk_16a80e0;
void Unk_16a7e80_set(Unk_16a7e80* self, u64 value);
void Unk_16a7e90_set(Unk_16a7e90* self);
void Unk_16a7b40_set(Unk_16a7b40* self, u64 value);
void Unk_16a7b50_set(Unk_16a7b50* self);
void Unk_16a7be0_set(Unk_16a7be0* self);
void Unk_16a7bf0_set(Unk_16a7bf0* self, u64 value);
void Unk_16a7c00_set(Unk_16a7c00* self);
u32 Unk_16a7c40_get(const Unk_16a7c40* self);
bool Unk_16a80e0_get(const Unk_16a80e0* self);

// What vf2 is given (placeholder).
struct Unk_17276d0_arg1 {
    u32 field_0;
    u32 field_4;
    const u8* field_8;  // 0x20 bytes, or none
};
PKMN_OFFSET_ASSERT(Unk_17276d0_arg1, field_8, 0x8);

namespace nn {
namespace pia {
namespace session {

// claims nn::pia::session::MeshLayerController
class MeshLayerController {
public:
    MeshLayerController();
    // Inline: the copy the executable keeps is the local TU's (0x710168c8e0).
    virtual ~MeshLayerController() {}

    virtual Unk_165e060 vf2(const Unk_17276d0_arg1* setting);
    virtual void vf3();
    virtual Unk_165e060 vf4(void* arg);
    virtual void vf5();
    virtual Unk_165e060 vf6() = 0;
    virtual void vf7();
    // Inline (vf8, vf9, vf13 to vf18, vf21, vf22): the copies the executable
    // keeps are the LAN controller's TU's (lib/pia/common/Unk_166cb00.cpp),
    // vf12's the local controller's.
    virtual void vf8(u32 value);
    virtual void vf9(u32 value);
    virtual u16 vf10();
    virtual u32 vf11();
    virtual bool vf12(u64 value, u64 id);
    virtual Unk_27fc0a8_job* vf13();  // the session's job
    virtual u32 vf14();
    virtual Unk_17273b0_entry* vf15(u8 index);
    virtual u8 vf16();
    virtual bool vf17();
    virtual bool vf18();
    virtual void vf19();
    virtual bool vf20();
    virtual bool vf21();
    virtual bool vf22();

    void Unk_1727940(const Unk_1652940& address);  // sets field_248

    Unk_17273b0_entry field_8[4];
    u8 field_228;  // how many entries
    bool field_229;
    bool field_22a;
    u32 field_22c;
    u32 field_230;
    bool field_234;
    u32 field_238;
    u32 field_23c;
    bool field_240;
    u32 field_244;
    Unk_1652940 field_248;
    u32 field_25c;
    u8 field_260[0x20];
    bool field_280;
    bool field_281;
    u64 field_288[4];
};
PKMN_OFFSET_ASSERT(MeshLayerController, field_8, 0x8);
PKMN_OFFSET_ASSERT(MeshLayerController, field_228, 0x228);
PKMN_OFFSET_ASSERT(MeshLayerController, field_22c, 0x22c);
PKMN_OFFSET_ASSERT(MeshLayerController, field_234, 0x234);
PKMN_OFFSET_ASSERT(MeshLayerController, field_238, 0x238);
PKMN_OFFSET_ASSERT(MeshLayerController, field_240, 0x240);
PKMN_OFFSET_ASSERT(MeshLayerController, field_244, 0x244);
PKMN_OFFSET_ASSERT(MeshLayerController, field_248, 0x248);
PKMN_OFFSET_ASSERT(MeshLayerController, field_25c, 0x25c);
PKMN_OFFSET_ASSERT(MeshLayerController, field_260, 0x260);
PKMN_OFFSET_ASSERT(MeshLayerController, field_280, 0x280);
PKMN_OFFSET_ASSERT(MeshLayerController, field_288, 0x288);
PKMN_SIZE_ASSERT(MeshLayerController, 0x2a8);

}  // namespace session
}  // namespace pia
}  // namespace nn
