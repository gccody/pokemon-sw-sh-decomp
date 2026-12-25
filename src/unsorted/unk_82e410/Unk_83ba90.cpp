// Scope: common
// What a move's damage does to one of its targets, one section after another.
#include "unsorted/unk_82e410/Unk_833ce0.h"

struct Unk_Tag {};
struct Unk_7f2e90;
bool Unk_7f2e90_take(Unk_7f2e90* self, u16* amount);
void Unk_83a8e0(void* self, void* result, void* arg);
void Unk_83abe0(void* self, void* result, void* arg);
void Unk_83b2f0(void* self, void* result, void* arg);
void Unk_83bbf0(void* self, void* object, void* target, void* move, Unk_Tag, u32 kind, u32 flag);

struct Unk_83a8e0_Arg {
    const u32* field_0;
    void* field_8;
    void* field_10;
    u32 field_18;
};
struct Unk_83b2f0_Arg {
    const Unk_806e40_Arg* field_0;
    const u32* field_8;
    void* field_10;
    void* field_18;
    u32 field_20;
    bool field_24;
};
struct Unk_83abe0_Arg {
    const Unk_806e40_Arg* field_0;
    const u32* field_8;
    void* field_10;
};

inline void Unk_Call_832730(Unk_23acc98* self, void* target) {
    Unk_832730_Arg arg = {target, 1};
    Unk_23acc98_Result out;
    Unk_832730(Unk_7e0080_Get14c0(Unk_23acc98_Holder(self)), out, arg);
}
// The others take a result as well, but set nothing in it: `out` is whatever
// the caller has.
inline void Unk_Call_83a8e0(void* out,
                            Unk_23acc98* self,
                            void* object,
                            void* target,
                            const u32* move,
                            u16 amount) {
    Unk_83a8e0_Arg arg;
    arg.field_8 = object;
    arg.field_10 = target;
    arg.field_0 = move;
    arg.field_18 = amount;
    Unk_83a8e0(Unk_7e0080_Get560(Unk_23acc98_Holder(self)), out, &arg);
}
inline void Unk_Call_83b2f0(void* out,
                            Unk_23acc98* self,
                            void* object,
                            void* target,
                            const Unk_806e40_Arg* arg1,
                            const u32* move,
                            u16 amount) {
    Unk_83b2f0_Arg arg;
    arg.field_10 = object;
    arg.field_18 = target;
    arg.field_0 = arg1;
    arg.field_8 = move;
    arg.field_20 = amount;
    arg.field_24 = true;
    Unk_83b2f0(Unk_7e0080_Get1ae0(Unk_23acc98_Holder(self)), out, &arg);
}
inline void Unk_Call_83abe0(void* out,
                            Unk_23acc98* self,
                            void* object,
                            const Unk_806e40_Arg* arg1,
                            const u32* move) {
    Unk_83abe0_Arg arg;
    arg.field_0 = arg1;
    arg.field_8 = move;
    arg.field_10 = object;
    Unk_83abe0(Unk_7e0080_Get1b00(Unk_23acc98_Holder(self)), out, &arg);
}
inline void Unk_Call_832870(void* out,
                            Unk_23acc98* self,
                            void* object,
                            void* target,
                            const u32* move,
                            u32 kind,
                            u16 amount,
                            bool flag) {
    Unk_832870_Arg arg;
    arg.field_0 = object;
    arg.field_8 = target;
    arg.field_10 = const_cast<u32*>(move);
    arg.field_18 = kind;
    arg.field_1c = amount;
    arg.field_20 = flag;
    arg.field_21 = true;
    Unk_832870(Unk_7e0080_Get1b40(Unk_23acc98_Holder(self)), *static_cast<Unk_23acc98_Result*>(out),
               arg);
}

// 0x710083ba90
void Unk_83ba90(void* a0, void* a1, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    Unk_83ba90_Result& result = *static_cast<Unk_83ba90_Result*>(a1);
    const Unk_83ba90_Arg& arg = *static_cast<const Unk_83ba90_Arg*>(a2);
    Unk_83bbf0(self, arg.field_0, arg.field_8, const_cast<u32*>(arg.field_28), Unk_Tag(),
               arg.field_14, arg.field_18);
    void* target = arg.field_8;
    Unk_83ba90_Result value;
    value.field_0 = arg.field_10;
    if (Unk_7f2e90_take(static_cast<Unk_7f2e90*>(target), &value.field_0))
        Unk_Call_832730(self, target);
    result.field_0 = value.field_0;
    Unk_Call_83a8e0(&value, self, arg.field_0, arg.field_8, arg.field_28, result.field_0);
    Unk_Call_83b2f0(&value, self, arg.field_0, arg.field_8, arg.field_20, arg.field_28,
                    result.field_0);
    Unk_Call_83abe0(&value, self, arg.field_0, arg.field_20, arg.field_28);
    Unk_Call_832870(&value, self, arg.field_0, arg.field_8, arg.field_28, arg.field_14,
                    result.field_0, arg.field_18 != 0);
}
