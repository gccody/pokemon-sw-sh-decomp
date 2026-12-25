// Scope: common
//
// Asks for the online competitions' regulations when there's no request yet, and empties the 30 it
// has once the request is made. Placeholder names: rename once the classes are known.
#include <algorithm>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_b1c660_Callable.h"

struct Unk_10d3bd0_Data {
    explicit Unk_10d3bd0_Data(u64 kind) : field_0(kind), field_8() {}

    u64 field_0;
    u64 field_8[5];
};
bool Unk_10d3bd0(const Unk_10d3bd0_Data& data,
                 const Unk_b1c660_Callable<void(const void*)>& done,
                 const Unk_b1c660_Callable<void()>& failed);
void Unk_1390780(u32, void*);

void Unk_13212f0(void*, u32);
struct Unk_10d4570_Arg;
bool Unk_10d4570(u32 id,
                 u32 value,
                 Unk_10d4570_Arg* arg,
                 const Unk_b1c660_Callable<void(const void*, u64, u32)>& done,
                 const Unk_b1c660_Callable<void(u32)>& failed);

#pragma GCC visibility push(hidden)
struct Unk_1323860;
struct Unk_13238a0;
struct Unk_13238a0_arg1;
struct Unk_13238d0;
struct Unk_13238d0_arg1;
struct Unk_1323940;
struct Unk_1323980;
struct Unk_1323980_arg1;
struct Unk_13239b0;
struct Unk_13239b0_arg1;
void Unk_13236e0(void*, void*, void*, void*);
void Unk_1323860_call(Unk_1323860*);
void Unk_13238a0_call(const Unk_13238a0*, Unk_13238a0_arg1*);
void Unk_13238d0_call(const Unk_13238d0*, Unk_13238d0_arg1*);
void Unk_1323900(void*);
void Unk_1323940_call(Unk_1323940*);
void Unk_1323980_call(const Unk_1323980*, Unk_1323980_arg1*);
void Unk_13239b0_call(const Unk_13239b0*, Unk_13239b0_arg1*);
struct Unk_1323570;
struct Unk_13235b0;
struct Unk_13235b0_arg1;
struct Unk_13235e0;
struct Unk_13235e0_arg1;
struct Unk_1323640;
struct Unk_1323680;
struct Unk_1323680_arg1;
struct Unk_13236b0;
struct Unk_13236b0_arg1;
void Unk_1323500(void*, void*);
void Unk_1323570_call(Unk_1323570*);
void Unk_13235b0_call(const Unk_13235b0*, Unk_13235b0_arg1*);
void Unk_13235e0_call(const Unk_13235e0*, Unk_13235e0_arg1*);
void Unk_1323610(void*);
void Unk_1323640_call(Unk_1323640*);
void Unk_1323680_call(const Unk_1323680*, Unk_1323680_arg1*);
void Unk_13236b0_call(const Unk_13236b0*, Unk_13236b0_arg1*);
#pragma GCC visibility pop

struct Unk_1321f90_Regulation {
    u32 field_0;
    u32 field_4;  // its id
    u8 _8[0x2300];
};

struct Unk_1321f90_Ids {
    u32 Unk_Count() const { return field_8 - field_0; }

    u32* field_0;
    u32* field_8;
};

class Unk_1321f90_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();

    Unk_10d4570_Arg* field_8;
    u8 _10[0x68];
    void* field_78;
    u8 _80[0xc];
    u32 field_8c;
    u32 field_90;  // how many ids are done
    Unk_1321f90_Regulation field_94[30];
    u8 _41b84[0x4];
    const Unk_1321f90_Ids* field_41b88;
    u8 _41b90[0x28];
    bool field_41bb8;
};
PKMN_OFFSET_ASSERT(Unk_1321f90_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_1321f90_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1321f90_Self, field_41bb8, 0x41bb8);

struct Unk_1321f90_Capture {
    Unk_1321f90_Self* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};

// 0x7101321f90
u32 Unk_1321f90(void* a0) {
    Unk_1321f90_Self* self = static_cast<Unk_1321f90_Self*>(a0);
    if (!self->field_41bb8 && self->field_8c == 0) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
        self->field_41bb8 = Unk_10d3bd0(
            Unk_10d3bd0_Data(1),
            Unk_b1c660_Callable<void(const void*)>(Unk_1321f90_Capture{self, handle}, Unk_1323500,
                                                   Unk_1323570_call, Unk_13235b0_call,
                                                   Unk_13235e0_call),
            Unk_b1c660_Callable<void()>(Unk_1321f90_Capture{self, handle}, Unk_1323610,
                                        Unk_1323640_call, Unk_1323680_call, Unk_13236b0_call));
        if (self->field_41bb8) {
            for (u32 i = 0; i < 30; ++i)
                Unk_1390780(i, &self->field_94[i]);
        }
    }
    return self->field_8c;
}

struct Unk_13223a0_Capture {
    Unk_1321f90_Self* field_0;
    u32 field_8;
    Unk_239a418_Ref<Unk_239a418_Handle> field_10;
};

// 0x71013223a0
// NON_MATCHING: the search is unrolled in both, but the original loads the value found in each of
// the 30 exits, and has the block for none found before what follows; the rest is the same.
bool Unk_13223a0(void* a0) {
    Unk_1321f90_Self* self = static_cast<Unk_1321f90_Self*>(a0);
    bool done = false;
    if (!self->field_41bb8 && self->field_41b88 != nullptr) {
        const Unk_1321f90_Ids* ids = self->field_41b88;
        if (self->field_90 < static_cast<u64>(ids->field_8 - ids->field_0)) {
            u32 id = ids->field_0[self->field_90];
            u32 value = 0;
            for (u32 i = 0; i < 30; ++i) {
                if (self->field_94[i].field_4 == id) {
                    value = self->field_94[i].field_0;
                    break;
                }
            }
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
            self->field_41bb8 =
                Unk_10d4570(id, value, self->field_8,
                            Unk_b1c660_Callable<void(const void*, u64, u32)>(
                                Unk_13223a0_Capture{self, id, handle}, Unk_13236e0,
                                Unk_1323860_call, Unk_13238a0_call, Unk_13238d0_call),
                            Unk_b1c660_Callable<void(u32)>(Unk_1321f90_Capture{self, handle},
                                                           Unk_1323900, Unk_1323940_call,
                                                           Unk_1323980_call, Unk_13239b0_call));
        } else {
            done = true;
        }
    }
    u32 percent = 0;
    if (self->field_41b88 != nullptr) {
        if (u32 count = self->field_41b88->Unk_Count())
            percent =
                std::min(static_cast<u32>(static_cast<f32>(self->field_90) / count * 100.0f), 100u);
    }
    Unk_13212f0(self->field_78, percent);
    return done;
}
