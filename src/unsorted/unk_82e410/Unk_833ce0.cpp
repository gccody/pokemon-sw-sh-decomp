// Scope: common
#include "unsorted/unk_82e410/Unk_833ce0.h"
struct Unk_7ee6b0;
struct Unk_7f2e70;
struct Unk_7f2e80;
struct Unk_82ac10;
struct Unk_832eb0_Table;
u32 Unk_7eef50(const Unk_7ee6b0* self, u32 index);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
bool Unk_7f2e70_check(const Unk_7f2e70* self);
u32 Unk_7f2e80_getField456(const Unk_7f2e80* self);
bool Unk_7cb320(void* self, u32 value);
void Unk_7fe870(void* self, void* arg1, void* object, void* target, u32 arg4);
bool Unk_804db0(void* self, void* object, void* target, u32 move);
bool Unk_804e90(void* self, void* object, void* target, u32 move, bool* arg4);
u8 Unk_8094f0(void* self, void* object, void* target, bool arg3, void* damage);
void Unk_813130_clearField4e(Unk_813130* self);
void* Unk_813140(Unk_813130* self);
u32 Unk_82ac10_call(const Unk_82ac10* self, u32 value);
bool Unk_82aca0(const Unk_23acc98* self, u32 value);
u32 Unk_832ee0(const Unk_832eb0_Table* self, u8 index);
bool Unk_833fd0(void* self,
                void* object,
                void* target,
                void* move,
                u32 arg4,
                u32 arg5,
                bool arg6,
                bool arg7,
                u64 damage);

inline u32 Unk_Min(u32 a, u32 b) {
    return a < b ? a : b;
}
inline bool Unk_Call_804e90(Unk_23acc98* self, void* object, void* target, u32 move, bool* arg4) {
    if (Unk_82aca0(self, 0x100)) {
        const u32 side =
            Unk_82ac10_call(reinterpret_cast<const Unk_82ac10*>(self),
                            Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(target)));
        if (Unk_7cb320(Unk_23acc98_Field8(self), side))
            return false;
    }
    return Unk_804e90(Unk_23acc98_Field38(self), object, target, move, arg4);
}
inline bool Unk_IsBehind(Unk_23acc98* self, void* object, void* target, const u32* move) {
    return Unk_7f2e70_check(static_cast<const Unk_7f2e70*>(target)) &&
           !Unk_804db0(Unk_23acc98_Field38(self), object, target, *move);
}
// 0x7100833ce0
void Unk_833ce0(void* a0, void* a1, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    Unk_833ce0_Result& result = *static_cast<Unk_833ce0_Result*>(a1);
    const Unk_833ce0_Arg& arg = *static_cast<const Unk_833ce0_Arg*>(a2);
    u16 damage;
    bool flag = false;
    void* object = arg.field_0;
    const u32* move = arg.field_10;
    void* table = arg.field_18;
    result.field_0 = Unk_833ce0_Counts();
    Unk_813130_clearField4e(reinterpret_cast<Unk_813130*>(arg.field_8));
    u32 i = 0;
    for (void* target = Unk_813140(reinterpret_cast<Unk_813130*>(arg.field_8)); target != nullptr;
         target = Unk_813140(reinterpret_cast<Unk_813130*>(arg.field_8))) {
        const bool behind = Unk_IsBehind(self, object, target, move);
        result.Unk_Get(i).field_2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(target));
        result.Unk_Get(i).field_9_0 = Unk_Call_804e90(self, object, target, *move, &flag);
        result.Unk_Get(i).field_9_1 = flag;
        result.Unk_Get(i).field_4 =
            Unk_832ee0(static_cast<const Unk_832eb0_Table*>(table), result.Unk_Get(i).field_2);
        const bool none = Unk_833fd0(
            self, object, target, const_cast<u32*>(move), result.Unk_Get(i).field_4, arg.field_20,
            result.Unk_Get(i).field_9_0, behind, reinterpret_cast<u64>(&damage));
        result.Unk_Get(i).field_9_2 = none ? 1 : 0;
        const u16 amount = damage;
        result.Unk_Get(i).field_0 = amount;
        if (none) {
            result.Unk_Get(i).field_9_0 = false;
            result.Unk_Get(i).field_9_1 = false;
            result.Unk_Get(i).field_4 = 7;
        }
        result.Unk_Get(i).field_9_3 = behind ? 1 : 0;

        if (behind) {
            result.Unk_Get(i).field_0 =
                Unk_Min(Unk_7f2e80_getField456(static_cast<const Unk_7f2e80*>(target)), amount);
            result.Unk_Get(i).field_8 = 0;
        } else {
            u16 n = Unk_Min(Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0xd), amount);
            result.Unk_Get(i).field_8 =
                Unk_8094f0(Unk_23acc98_Field38(self), object, target, true, &n);
            result.Unk_Get(i).field_0 = n;
        }
        if (!behind)
            ++result.field_0.field_0;
        else
            ++result.field_0.field_1;
        if (arg.field_28 != nullptr)
            Unk_7fe870(arg.field_28, Unk_23acc98_Field8(self), object, target,
                       result.Unk_Get(i).field_4);
        ++i;
    }
}
