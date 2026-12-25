// Scope: common
// NEX: a manager's transport and its streams are made and bound to their ports.
#include <map>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/RootObject.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qVector.h>

struct Unk_1636380_Self;

// The connections' manager (vtable 0x71024508c0).
struct Unk_24508c0 : nn::nex::RootObject {
    // 0x71015d6ae0
    Unk_24508c0(Unk_1636380_Self* owner, u32 a2, bool a3, bool a4);

    u8 _8[0xf0];
    bool field_f8;
    u8 _f9[0x37];
};
PKMN_OFFSET_ASSERT(Unk_24508c0, field_f8, 0xf8);
PKMN_SIZE_ASSERT(Unk_24508c0, 0x130);

// A kind of stream's end (vtable 0x7102451550, nn::nex::PRUDPStream's kin).
struct Unk_2451550 : nn::nex::RootObject {
    // 0x71016010d0
    Unk_2451550(u32 kind, u64 ports);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    // listens on a port
    virtual bool vf5(u32 port, void* a2);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    // whether it's ready
    virtual Unk_15bbc10 vf19();

    // (the name isn't the executable's)
    void Unk_SetPort(u32 transport, u16 port) { field_28[transport] = port; }

    u32 field_8;  // its kind
    u8 _c[0x1c];
    std::map<u32, u16, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, u16>>> field_28;  // the ports
    u8 _40[0x180];
};
PKMN_OFFSET_ASSERT(Unk_2451550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2451550, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_2451550, 0x1c0);

// What binds the ports.
struct Unk_1636380_Ports {
    virtual ~Unk_1636380_Ports();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(u32 port, u16* bound, u32 a3, u32 transport, u32 a5, bool a6, bool a7, bool a8);
};

struct Unk_1636380_Self {
    u8 _0[0x10];
    Unk_2451550* field_10;
    Unk_2451550* field_18;
    u8 _20[0x10];
    Unk_24508c0* field_30;
    bool field_38;  // it has started
    Unk_1636380_Ports* field_40;
    u32 field_48;  // the kind of its streams
    u16 field_4c;  // field_10's port
    u16 field_4e;  // field_18's port
    nn::nex::qVector<u32> field_50;  // field_18's transports
};
PKMN_OFFSET_ASSERT(Unk_1636380_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1636380_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1636380_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1636380_Self, field_50, 0x50);

// The settings of each kind of stream.
struct Unk_27f3b38_t {
    u8 _0[0x140];
    u32 field_140;  // its transport
    u8 _144[0x4];
};
PKMN_SIZE_ASSERT(Unk_27f3b38_t, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_27f3b38_t> Unk_27f3b38[];

template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>& variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable.m_instances[index];
    }
    return variable.m_value;
}

// 0x7101636150: stops the transport.
void Unk_1636150(void* self);
// 0x71015d7290: gives the manager a stream.
void Unk_15d7290(void* manager, void* stream, u32 a2);
// 0x71015ebe10, 0x71015ebde0: two of the settings' times (milliseconds).
Unk_15bbc10 Unk_15ebe10(void* settings, u32 time);
Unk_15bbc10 Unk_15ebde0(void* settings, u32 time);

// (inline helper; the name isn't the executable's)
inline void Unk_Ignore(Unk_15bbc10) {}

// 0x7101636380
// NON_MATCHING: `flags & 9` is computed after the second look-up of the settings (its mask before
// it), and the second attempt to bind field_10's port is placed before the first one.
bool Unk_1636380(void* manager, u32 port, u32 firstPort, u32 flags) {
    Unk_1636380_Self* self = static_cast<Unk_1636380_Self*>(manager);
    if (self->field_38) {
        Unk_1636150(self);
    }
    self->field_30 = new Unk_24508c0(self, 2, true, false);
    if (flags & 1) {
        self->field_18 = new Unk_2451550(self->field_48, reinterpret_cast<u64>(self->field_40));
        Unk_15d7290(self->field_30, self->field_18, 1);
        if (!Unk_HasSucceeded(self->field_18->vf19())) {
            return false;
        }
    }
    if (flags & 4) {
        self->field_10 = new Unk_2451550(self->field_48, reinterpret_cast<u64>(self->field_40));
        Unk_15d7290(self->field_30, self->field_10, 1);
        if (!Unk_HasSucceeded(self->field_10->vf19())) {
            return false;
        }
    }
    Unk_Ignore(Unk_15ebe10(&Unk_GetValue(Unk_27f3b38[self->field_48]), 30000));
    u32 transport = Unk_GetValue(Unk_27f3b38[self->field_48]).field_140;
    bool isReliable = (flags & 1) || (flags & 8);
    Unk_27f3b38_t& settings = Unk_GetValue(Unk_27f3b38[self->field_48]);
    if (transport != 0) {
        Unk_Ignore(Unk_15ebde0(&settings, 9000));
    } else {
        Unk_Ignore(Unk_15ebde0(&settings, 5000));
    }
    self->field_30->field_f8 = isReliable;
    if (flags & 1) {
        if (flags & 2) {
            for (auto it = self->field_50.begin(); it != self->field_50.end(); ++it) {
                if (!self->field_40->vf4(port, &self->field_4e, 1, *it, 0, true, true, (flags & 0x10) != 0)) {
                    return false;
                }
                self->field_18->Unk_SetPort(*it, self->field_4e);
            }
        } else {
            for (auto it = self->field_50.begin(); it != self->field_50.end(); ++it) {
                if (!self->field_40->vf4(port, &self->field_4e, 1, *it, 0, true, false, (flags & 0x10) != 0) &&
                    !self->field_40->vf4(0, &self->field_4e, 1, *it, 0, true, false, (flags & 0x10) != 0)) {
                    return false;
                }
                self->field_18->Unk_SetPort(*it, self->field_4e);
            }
        }
    }
    if (flags & 4) {
        bool isBound = false;
        const Unk_27f3b38_t& settings = Unk_GetValue(Unk_27f3b38[self->field_10->field_8]);
        if ((flags & 0x60) != 0 || settings.field_140 == 0) {
            isBound = self->field_40->vf4(port, &self->field_4c, 1,
                                          Unk_GetValue(Unk_27f3b38[self->field_10->field_8]).field_140, 0,
                                          false, false, (flags & 0x60) != 0);
            if ((flags & 0x20) && !isBound) {
                return false;
            }
        }
        if (!isBound) {
            if (!self->field_40->vf4(0, &self->field_4c, 1,
                                     Unk_GetValue(Unk_27f3b38[self->field_10->field_8]).field_140, 0, false,
                                     false, false)) {
                return false;
            }
        }
        self->field_10->Unk_SetPort(Unk_GetValue(Unk_27f3b38[self->field_10->field_8]).field_140, self->field_4c);
    }
    bool isListening = true;
    if (flags & 1) {
        bool canRetry = !(flags & 2);
        bool isBound = self->field_18->vf5(firstPort, nullptr);
        if (!canRetry) {
            isListening = isBound;
        } else if (!isBound) {
            isListening = self->field_18->vf5(0, nullptr);
        }
    }
    if (flags & 4) {
        isListening = isListening && self->field_10->vf5(0, nullptr);
    }
    if (!isListening) {
        return false;
    }
    self->field_38 = true;
    return true;
}
