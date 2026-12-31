// Scope: common
//
// Gives the script its camera commands (0x71013b2fa0, called by 0x71013a7ed0). Placeholder names:
// rename once the classes are known.
#include "gflib3/Unk_239a418.h"

// The commands' functions: what calls each, then what destroys, copies and moves what it keeps.
#pragma GCC visibility push(hidden)
void Unk_13b4440(void*);
void Unk_13b4450_update();
void Unk_13b4460_set(const struct Unk_13b4460*, struct Unk_13b4460_arg1*);
void Unk_13b4470_set(const struct Unk_13b4470*, struct Unk_13b4470_arg1*);
void Unk_13b4480(void*, void*);
void Unk_13b45b0_update();
void Unk_13b45c0_set(const struct Unk_13b45c0*, struct Unk_13b45c0_arg1*);
void Unk_13b45d0_set(const struct Unk_13b45d0*, struct Unk_13b45d0_arg1*);
void Unk_13b45e0(void*);
void Unk_13b4660_update();
void Unk_13b4670_set(const struct Unk_13b4670*, struct Unk_13b4670_arg1*);
void Unk_13b4680_set(const struct Unk_13b4680*, struct Unk_13b4680_arg1*);
void Unk_13b4690(void*, void*);
void Unk_13b4990_update();
void Unk_13b49a0_set(const struct Unk_13b49a0*, struct Unk_13b49a0_arg1*);
void Unk_13b49b0_set(const struct Unk_13b49b0*, struct Unk_13b49b0_arg1*);
void Unk_13b49c0(void*, void*);
void Unk_13b4be0_update();
void Unk_13b4bf0_set(const struct Unk_13b4bf0*, struct Unk_13b4bf0_arg1*);
void Unk_13b4c00_set(const struct Unk_13b4c00*, struct Unk_13b4c00_arg1*);
void Unk_13b4c10(void*, void*);
void Unk_13b4e30_update();
void Unk_13b4e40_set(const struct Unk_13b4e40*, struct Unk_13b4e40_arg1*);
void Unk_13b4e50_set(const struct Unk_13b4e50*, struct Unk_13b4e50_arg1*);
void Unk_13b4e60(void*, void*);
void Unk_13b50e0_update();
void Unk_13b50f0_set(const struct Unk_13b50f0*, struct Unk_13b50f0_arg1*);
void Unk_13b5100_set(const struct Unk_13b5100*, struct Unk_13b5100_arg1*);
void Unk_13b5110(void*, void*);
void Unk_13b5470_update();
void Unk_13b5480_set(const struct Unk_13b5480*, struct Unk_13b5480_arg1*);
void Unk_13b5490_set(const struct Unk_13b5490*, struct Unk_13b5490_arg1*);
void Unk_13b54a0(void*, void*);
void Unk_13b5730_update();
void Unk_13b5740_set(const struct Unk_13b5740*, struct Unk_13b5740_arg1*);
void Unk_13b5750_set(const struct Unk_13b5750*, struct Unk_13b5750_arg1*);
void Unk_13b5760(void*, void*);
void Unk_13b5a60_update();
void Unk_13b5a70_set(const struct Unk_13b5a70*, struct Unk_13b5a70_arg1*);
void Unk_13b5a80_set(const struct Unk_13b5a80*, struct Unk_13b5a80_arg1*);
void Unk_13b5a90(void*, void*);
void Unk_13b5d10_update();
void Unk_13b5d20_set(const struct Unk_13b5d20*, struct Unk_13b5d20_arg1*);
void Unk_13b5d30_set(const struct Unk_13b5d30*, struct Unk_13b5d30_arg1*);
void Unk_13b5d40(void*, void*);
void Unk_13b5fc0_update();
void Unk_13b5fd0_set(const struct Unk_13b5fd0*, struct Unk_13b5fd0_arg1*);
void Unk_13b5fe0_set(const struct Unk_13b5fe0*, struct Unk_13b5fe0_arg1*);
void Unk_13b5ff0(void*, void*);
void Unk_13b6360_update();
void Unk_13b6370_set(const struct Unk_13b6370*, struct Unk_13b6370_arg1*);
void Unk_13b6380_set(const struct Unk_13b6380*, struct Unk_13b6380_arg1*);
void Unk_13b6390(void*, void*);
void Unk_13b6700_update();
void Unk_13b6710_set(const struct Unk_13b6710*, struct Unk_13b6710_arg1*);
void Unk_13b6720_set(const struct Unk_13b6720*, struct Unk_13b6720_arg1*);
void Unk_13b6730(void*, void*);
void Unk_13b6b20_update();
void Unk_13b6b30_set(const struct Unk_13b6b30*, struct Unk_13b6b30_arg1*);
void Unk_13b6b40_set(const struct Unk_13b6b40*, struct Unk_13b6b40_arg1*);
void Unk_13b6b50(void*, void*);
void Unk_13b6f40_update();
void Unk_13b6f50_set(const struct Unk_13b6f50*, struct Unk_13b6f50_arg1*);
void Unk_13b6f60_set(const struct Unk_13b6f60*, struct Unk_13b6f60_arg1*);
void Unk_13b6f70(void*, void*);
void Unk_13b7360_update();
void Unk_13b7370_set(const struct Unk_13b7370*, struct Unk_13b7370_arg1*);
void Unk_13b7380_set(const struct Unk_13b7380*, struct Unk_13b7380_arg1*);
void Unk_13b7390(void*);
void Unk_13b73c0_update();
void Unk_13b73d0_set(const struct Unk_13b73d0*, struct Unk_13b73d0_arg1*);
void Unk_13b73e0_set(const struct Unk_13b73e0*, struct Unk_13b73e0_arg1*);
void Unk_13b73f0(void*, void*);
void Unk_13b7590_update();
void Unk_13b75a0_set(const struct Unk_13b75a0*, struct Unk_13b75a0_arg1*);
void Unk_13b75b0_set(const struct Unk_13b75b0*, struct Unk_13b75b0_arg1*);
void Unk_13b75c0(void*);
void Unk_13b7640_update();
void Unk_13b7650_set(const struct Unk_13b7650*, struct Unk_13b7650_arg1*);
void Unk_13b7660_set(const struct Unk_13b7660*, struct Unk_13b7660_arg1*);
void Unk_13b7670(void*, void*);
void Unk_13b7960_update();
void Unk_13b7970_set(const struct Unk_13b7970*, struct Unk_13b7970_arg1*);
void Unk_13b7980_set(const struct Unk_13b7980*, struct Unk_13b7980_arg1*);
void Unk_13b7990(void*, void*);
void Unk_13b7a70_update();
void Unk_13b7a80_set(const struct Unk_13b7a80*, struct Unk_13b7a80_arg1*);
void Unk_13b7a90_set(const struct Unk_13b7a90*, struct Unk_13b7a90_arg1*);
void Unk_13b7aa0(void*, void*);
void Unk_13b7b40_update();
void Unk_13b7b50_set(const struct Unk_13b7b50*, struct Unk_13b7b50_arg1*);
void Unk_13b7b60_set(const struct Unk_13b7b60*, struct Unk_13b7b60_arg1*);
void Unk_13b7b70(void*, void*);
void Unk_13b7c10_update();
void Unk_13b7c20_set(const struct Unk_13b7c20*, struct Unk_13b7c20_arg1*);
void Unk_13b7c30_set(const struct Unk_13b7c30*, struct Unk_13b7c30_arg1*);
void Unk_13b7c40(void*, void*);
void Unk_13b8050_update();
void Unk_13b8060_set(const struct Unk_13b8060*, struct Unk_13b8060_arg1*);
void Unk_13b8070_set(const struct Unk_13b8070*, struct Unk_13b8070_arg1*);
void Unk_13b8080(void*, void*);
void Unk_13b8520_update();
void Unk_13b8530_set(const struct Unk_13b8530*, struct Unk_13b8530_arg1*);
void Unk_13b8540_set(const struct Unk_13b8540*, struct Unk_13b8540_arg1*);
void Unk_13b8550(void*, void*);
void Unk_13b8660_update();
void Unk_13b8670_set(const struct Unk_13b8670*, struct Unk_13b8670_arg1*);
void Unk_13b8680_set(const struct Unk_13b8680*, struct Unk_13b8680_arg1*);
void Unk_13b8690(void*);
void Unk_13b8710_update();
void Unk_13b8720_set(const struct Unk_13b8720*, struct Unk_13b8720_arg1*);
void Unk_13b8730_set(const struct Unk_13b8730*, struct Unk_13b8730_arg1*);
void Unk_13b8740(void*, void*);
void Unk_13b89b0_update();
void Unk_13b89c0_set(const struct Unk_13b89c0*, struct Unk_13b89c0_arg1*);
void Unk_13b89d0_set(const struct Unk_13b89d0*, struct Unk_13b89d0_arg1*);
void Unk_13b89e0(void*, void*);
void Unk_13b8c00_update();
void Unk_13b8c10_set(const struct Unk_13b8c10*, struct Unk_13b8c10_arg1*);
void Unk_13b8c20_set(const struct Unk_13b8c20*, struct Unk_13b8c20_arg1*);
void Unk_13b8c30(void*);
void Unk_13b8cb0_update();
void Unk_13b8cc0_set(const struct Unk_13b8cc0*, struct Unk_13b8cc0_arg1*);
void Unk_13b8cd0_set(const struct Unk_13b8cd0*, struct Unk_13b8cd0_arg1*);
void Unk_13b8ce0(void*);
void Unk_13b8d50_update();
void Unk_13b8d60_set(const struct Unk_13b8d60*, struct Unk_13b8d60_arg1*);
void Unk_13b8d70_set(const struct Unk_13b8d70*, struct Unk_13b8d70_arg1*);
void Unk_13b8d80(void*);
void Unk_13b8e00_update();
void Unk_13b8e10_set(const struct Unk_13b8e10*, struct Unk_13b8e10_arg1*);
void Unk_13b8e20_set(const struct Unk_13b8e20*, struct Unk_13b8e20_arg1*);
void Unk_13b8e30(void*, void*);
void Unk_13b9110_update();
void Unk_13b9120_set(const struct Unk_13b9120*, struct Unk_13b9120_arg1*);
void Unk_13b9130_set(const struct Unk_13b9130*, struct Unk_13b9130_arg1*);
#pragma GCC visibility pop

// What calls a function that keeps something, and destroys, copies and moves what it keeps.
struct Unk_13b2fa0_Ops {
    void* m_call;
    void (*m_destroy)(void*);
    void* m_copy;
    void* m_move;
};

// A function with what it keeps.
class Unk_13b2fa0_Function {
public:
    template <class Call, class Destroy, class Copy, class Move>
    void Unk_Set(void* self, Call* call, Destroy* destroy, Copy* copy, Move* move) {
        Unk_Reset();
        *reinterpret_cast<void**>(m_storage) = self;
        m_ops.m_call = reinterpret_cast<void*>(call);
        m_ops.m_destroy = reinterpret_cast<void (*)(void*)>(destroy);
        m_ops.m_copy = reinterpret_cast<void*>(copy);
        m_ops.m_move = reinterpret_cast<void*>(move);
    }
    void Unk_Reset() {
        if (void (*destroy)(void*) = m_ops.m_destroy) {
            m_ops = Unk_13b2fa0_Ops();
            destroy(m_storage);
        }
    }

    Unk_13b2fa0_Ops m_ops;
    u8 m_storage[0x160];
};
PKMN_SIZE_ASSERT(Unk_13b2fa0_Function, 0x180);

// A command of the script: the hash of its name, its name, and what it does. A command the
// script waits for has a function that tells whether it's done, too.
struct Unk_13b2fa0_Command {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_13b2fa0_Function field_20;
    Unk_13b2fa0_Function field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13b2fa0_Command, field_1a0, 0x1a0);

// 0x71013a7fe0: adds a command to the script's.
Unk_13b2fa0_Command* Unk_13a7fe0(void* self);

template <u64 N>
inline Unk_13b2fa0_Command* Unk_13b2fa0_Add(void* self, u64 hash, const char (&name)[N]) {
    Unk_13b2fa0_Command* command = Unk_13a7fe0(self);
    command->field_0 = hash;
    command->field_8 = name;
    command->field_10 = N - 1;
    command->field_18 = nullptr;
    return command;
}

// 0x71013b2fa0
void Unk_13b2fa0(void* self) {
    Unk_13b2fa0_Command* command;
    command = Unk_13b2fa0_Add(self, 0x643292ca67424269, "Camera/EvCameraStart");
    command->field_20.Unk_Set(self, &Unk_13b4440, &Unk_13b4450_update, &Unk_13b4460_set,
                              &Unk_13b4470_set);
    command = Unk_13b2fa0_Add(self, 0x7795743be4e04958, "Camera/EvCameraEnd");
    command->field_20.Unk_Set(self, &Unk_13b4480, &Unk_13b45b0_update, &Unk_13b45c0_set,
                              &Unk_13b45d0_set);
    command = Unk_13b2fa0_Add(self, 0x6368f53d359d9152, "Camera/EvCameraWait");
    command->field_1a0.Unk_Set(self, &Unk_13b45e0, &Unk_13b4660_update, &Unk_13b4670_set,
                               &Unk_13b4680_set);
    command = Unk_13b2fa0_Add(self, 0xd211db84c5b82ed2, "Camera/EvCameraMove");
    command->field_20.Unk_Set(self, &Unk_13b4690, &Unk_13b4990_update, &Unk_13b49a0_set,
                              &Unk_13b49b0_set);
    command = Unk_13b2fa0_Add(self, 0xab13e993bd4ef315, "Camera/EvCameraMoveOffset");
    command->field_20.Unk_Set(self, &Unk_13b49c0, &Unk_13b4be0_update, &Unk_13b4bf0_set,
                              &Unk_13b4c00_set);
    command = Unk_13b2fa0_Add(self, 0xab715936638cdb23, "Camera/EvCameraMoveOffsetLookAt");
    command->field_20.Unk_Set(self, &Unk_13b4c10, &Unk_13b4e30_update, &Unk_13b4e40_set,
                              &Unk_13b4e50_set);
    command = Unk_13b2fa0_Add(self, 0x5e8af98eb43974a4, "Camera/EvCameraMoveOffsetChr");
    command->field_20.Unk_Set(self, &Unk_13b4e60, &Unk_13b50e0_update, &Unk_13b50f0_set,
                              &Unk_13b5100_set);
    command = Unk_13b2fa0_Add(self, 0x7cc36dff4fd8d528, "Camera/EvCameraMoveOffsetChrPair");
    command->field_20.Unk_Set(self, &Unk_13b5110, &Unk_13b5470_update, &Unk_13b5480_set,
                              &Unk_13b5490_set);
    command = Unk_13b2fa0_Add(self, 0xca6707dd9df05f56, "Camera/EvCameraMoveDist");
    command->field_20.Unk_Set(self, &Unk_13b54a0, &Unk_13b5730_update, &Unk_13b5740_set,
                              &Unk_13b5750_set);
    command = Unk_13b2fa0_Add(self, 0xe6ef421f1e1ef9d5, "Camera/EvCameraMoveDistChr");
    command->field_20.Unk_Set(self, &Unk_13b5760, &Unk_13b5a60_update, &Unk_13b5a70_set,
                              &Unk_13b5a80_set);
    command = Unk_13b2fa0_Add(self, 0xac58e07f7c0a2dcb, "Camera/EvCameraMoveDistChrEasy");
    command->field_20.Unk_Set(self, &Unk_13b5a90, &Unk_13b5d10_update, &Unk_13b5d20_set,
                              &Unk_13b5d30_set);
    command = Unk_13b2fa0_Add(self, 0xa275ea13c6a34d9, "Camera/EvCameraMoveDistRateChrEasy");
    command->field_20.Unk_Set(self, &Unk_13b5d40, &Unk_13b5fc0_update, &Unk_13b5fd0_set,
                              &Unk_13b5fe0_set);
    command = Unk_13b2fa0_Add(self, 0x6fc55a90639fca7b, "Camera/EvCameraMoveDistChrEasyPair");
    command->field_20.Unk_Set(self, &Unk_13b5ff0, &Unk_13b6360_update, &Unk_13b6370_set,
                              &Unk_13b6380_set);
    command = Unk_13b2fa0_Add(self, 0xf0820e9b7ac03365, "Camera/EvCameraMoveDistRateChrEasyPair");
    command->field_20.Unk_Set(self, &Unk_13b6390, &Unk_13b6700_update, &Unk_13b6710_set,
                              &Unk_13b6720_set);
    command = Unk_13b2fa0_Add(self, 0xb01375a1eed3568c, "Camera/EvCameraShakeInX");
    command->field_20.Unk_Set(self, &Unk_13b6730, &Unk_13b6b20_update, &Unk_13b6b30_set,
                              &Unk_13b6b40_set);
    command = Unk_13b2fa0_Add(self, 0xb01376a1eed3583f, "Camera/EvCameraShakeInY");
    command->field_20.Unk_Set(self, &Unk_13b6b50, &Unk_13b6f40_update, &Unk_13b6f50_set,
                              &Unk_13b6f60_set);
    command = Unk_13b2fa0_Add(self, 0xb01377a1eed359f2, "Camera/EvCameraShakeInZ");
    command->field_20.Unk_Set(self, &Unk_13b6f70, &Unk_13b7360_update, &Unk_13b7370_set,
                              &Unk_13b7380_set);
    command = Unk_13b2fa0_Add(self, 0x47639da1b3521b84, "Camera/EvCameraShakeEnd");
    command->field_20.Unk_Set(self, &Unk_13b7390, &Unk_13b73c0_update, &Unk_13b73d0_set,
                              &Unk_13b73e0_set);
    command = Unk_13b2fa0_Add(self, 0x4d2bc5faf19eac9f, "Camera/EvCameraShakeStartAttenuation");
    command->field_20.Unk_Set(self, &Unk_13b73f0, &Unk_13b7590_update, &Unk_13b75a0_set,
                              &Unk_13b75b0_set);
    command = Unk_13b2fa0_Add(self, 0x6368f53d359d9152, "Camera/EvCameraWait");
    command->field_1a0.Unk_Set(self, &Unk_13b75c0, &Unk_13b7640_update, &Unk_13b7650_set,
                               &Unk_13b7660_set);
    command = Unk_13b2fa0_Add(self, 0x761e2fd87e8da2ec, "Camera/EvCameraHandShake");
    command->field_20.Unk_Set(self, &Unk_13b7670, &Unk_13b7960_update, &Unk_13b7970_set,
                              &Unk_13b7980_set);
    command = Unk_13b2fa0_Add(self, 0x3a4fcd7462635e1f, "Camera/EvCameraShakeEndAll");
    command->field_20.Unk_Set(self, &Unk_13b7990, &Unk_13b7a70_update, &Unk_13b7a80_set,
                              &Unk_13b7a90_set);
    command = Unk_13b2fa0_Add(self, 0x1f07d6857ac996a1, "Camera/EvCameraHandShakeEnd");
    command->field_20.Unk_Set(self, &Unk_13b7aa0, &Unk_13b7b40_update, &Unk_13b7b50_set,
                              &Unk_13b7b60_set);
    command = Unk_13b2fa0_Add(self, 0x1f07d6857ac996a1, "Camera/EvCameraHandShakeEnd");
    command->field_20.Unk_Set(self, &Unk_13b7b70, &Unk_13b7c10_update, &Unk_13b7c20_set,
                              &Unk_13b7c30_set);
    command = Unk_13b2fa0_Add(self, 0x710b6877220c2378, "Camera/EvCameraPresetSingle");
    command->field_20.Unk_Set(self, &Unk_13b7c40, &Unk_13b8050_update, &Unk_13b8060_set,
                              &Unk_13b8070_set);
    command = Unk_13b2fa0_Add(self, 0x11a941b706fa570c, "Camera/EvCameraPreset");
    command->field_20.Unk_Set(self, &Unk_13b8080, &Unk_13b8520_update, &Unk_13b8530_set,
                              &Unk_13b8540_set);
    command = Unk_13b2fa0_Add(self, 0xba84e7b3ca984956, "Camera/PfxDofInit");
    command->field_20.Unk_Set(self, &Unk_13b8550, &Unk_13b8660_update, &Unk_13b8670_set,
                              &Unk_13b8680_set);
    command->field_1a0.Unk_Set(self, &Unk_13b8690, &Unk_13b8710_update, &Unk_13b8720_set,
                               &Unk_13b8730_set);
    command = Unk_13b2fa0_Add(self, 0xa118ed15fe6fbe98, "Camera/PfxDofStart");
    command->field_20.Unk_Set(self, &Unk_13b8740, &Unk_13b89b0_update, &Unk_13b89c0_set,
                              &Unk_13b89d0_set);
    command = Unk_13b2fa0_Add(self, 0xbb59bdff00fd1e69, "Camera/PfxDofEnd");
    command->field_20.Unk_Set(self, &Unk_13b89e0, &Unk_13b8c00_update, &Unk_13b8c10_set,
                              &Unk_13b8c20_set);
    command->field_1a0.Unk_Set(self, &Unk_13b8c30, &Unk_13b8cb0_update, &Unk_13b8cc0_set,
                               &Unk_13b8cd0_set);
    command = Unk_13b2fa0_Add(self, 0xb23677b248849176, "Camera/PfxDofEndInstance");
    command->field_20.Unk_Set(self, &Unk_13b8ce0, &Unk_13b8d50_update, &Unk_13b8d60_set,
                              &Unk_13b8d70_set);
    command = Unk_13b2fa0_Add(self, 0xb42431dd6cfe8525, "Camera/PfxDofWait");
    command->field_1a0.Unk_Set(self, &Unk_13b8d80, &Unk_13b8e00_update, &Unk_13b8e10_set,
                               &Unk_13b8e20_set);
    command = Unk_13b2fa0_Add(self, 0xbdd53f241f6baae1, "Camera/PfxDofCharaStart");
    command->field_20.Unk_Set(self, &Unk_13b8e30, &Unk_13b9110_update, &Unk_13b9120_set,
                              &Unk_13b9130_set);
}
