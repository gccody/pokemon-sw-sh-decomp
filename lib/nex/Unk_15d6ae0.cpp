// Scope: common
//
// NEX: the connections' manager is made (vtable 0x71024508d0).
#include <list>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/String.h>

struct Unk_1636380_Self;
struct Unk_Time;
class Unk_15d6e10_Table;
class Unk_15cc9e0_Job;

// 0x71015cc9e0: a step of a component's start.
u32 Unk_15cc9e0(Unk_15cc9e0_Job* component);
void Unk_15d6e10(Unk_15d6e10_Table* self, const Unk_Time* now);
bool Unk_15ece10(void* a0, u32 a1, u8 a2);
bool Unk_15ed0b0(void* a0, void* a1, u32 a2, void* a3);

struct Unk_15d6ae0_Connections {
    u8 _0[0xf0];
    u8 field_f0[1];
};
struct Unk_15d6ae0_Station {
    u8 _0[0x8];
    u32 m_id;
    u8 _c[0x84];
    u8 field_90[0x30];  // (the table 0x71015d6e10 takes)
    Unk_15d6ae0_Connections* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_15d6ae0_Station, field_c0, 0xc0);

struct Unk_15d6ae0_Listener {
    void Unk_Set(bool value) {
        if (value) {
            field_8 = true;
            Unk_15d6ae0_Station* station = field_18;
            if (station->field_c0 != nullptr) {
                field_9 = Unk_15ed0b0(station->field_c0->field_f0, station, 1, nullptr);
            }
        } else {
            field_8 = false;
            if (field_9) {
                Unk_15d6ae0_Station* station = field_18;
                if (station->field_c0 != nullptr) {
                    field_9 = !Unk_15ece10(station->field_c0->field_f0, station->m_id, 1);
                }
            }
        }
    }

    u8 _0[0x8];
    bool field_8;
    bool field_9;
    u8 _a[0xe];
    Unk_15d6ae0_Station* field_18;
};

class Unk_15d6ae0_Object {
public:
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual Unk_15d6ae0_Listener* vf15();
};
struct Unk_15d6ae0_Transport {
    u8 _0[0xe8];
    Unk_15d6ae0_Object* field_e8;
};
struct Unk_15d6ae0_Holder {
    u8 _0[0x10];
    Unk_15d6ae0_Transport* field_10;
};
inline Unk_15d6ae0_Listener* Unk_GetListener() {
    return Unk_GetSingleton<Unk_15d6ae0_Holder, 1>()->field_10->field_e8->vf15();
}

// A component (vtable 0x710244fd50) by its name.
class Unk_244fd40 : public nn::nex::RefCountedObject {
public:
    // 0x71015caa60
    Unk_244fd40(void* name);
    virtual void vf2();

    u8 _10[0x38];
};
PKMN_SIZE_ASSERT(Unk_244fd40, 0x48);
class Unk_2452688 : public Unk_244fd40 {
public:
    Unk_2452688(const nn::nex::String& name) : Unk_244fd40(const_cast<nn::nex::String*>(&name)) {}
    void vf2() override;
};

// Vtable 0x7102451160.
class Unk_2451150 : public nn::nex::RootObject {
public:
    Unk_2451150() {}
    ~Unk_2451150() override;

    std::list<void*, nn::nex::MemAllocator<void*>> field_8;
};

struct Unk_24508c0 : nn::nex::RootObject {
    Unk_24508c0(Unk_1636380_Self* owner, u32 a2, bool a3, bool a4);
    ~Unk_24508c0() override;

    u32 m_instance;  // the calling thread's instance's index
    Unk_2452688 field_10;
    nn::nex::InetAddress field_58;
    u64 field_e8;
    u32 field_f0;
    u32 field_f4;
    bool field_f8;
    Unk_1636380_Self* field_100;
    Unk_2451150 field_108;
    bool field_128;
    bool field_129;
    u32 field_12c;
};
PKMN_OFFSET_ASSERT(Unk_24508c0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24508c0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_24508c0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_24508c0, field_128, 0x128);
PKMN_SIZE_ASSERT(Unk_24508c0, 0x130);

inline u32 Unk_InstanceIndex() { return Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0; }

// 0x71015d6ae0
Unk_24508c0::Unk_24508c0(Unk_1636380_Self* owner, u32 a2, bool a3, bool a4)
    : field_10(nn::nex::String("ConnectionManager")), field_f0(0), field_100(owner), field_128(a3), field_129(a4), field_12c(a2) {
    field_e8 = 0;
    field_f8 = false;
    m_instance = Unk_InstanceIndex();
    Unk_15cc9e0(reinterpret_cast<Unk_15cc9e0_Job*>(&field_10));
    Unk_15d6e10(reinterpret_cast<Unk_15d6e10_Table*>(Unk_GetListener()->field_18->field_90), nullptr);
    Unk_GetListener()->Unk_Set(false);
    bool listens = field_129;
    Unk_GetListener()->Unk_Set(listens);
}
