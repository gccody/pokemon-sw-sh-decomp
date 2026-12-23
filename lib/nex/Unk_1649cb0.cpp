// Scope: common
#include <nn/nex/Unk_15bbc10.h>

struct Unk_15bbc90;
struct Unk_15bbc90_arg1;
bool Unk_15bbc90_check(const Unk_15bbc90* self, const Unk_15bbc90_arg1* value);
inline bool operator==(const Unk_15bbc10& result, const bool& value) {
    return Unk_15bbc90_check(reinterpret_cast<const Unk_15bbc90*>(&result), reinterpret_cast<const Unk_15bbc90_arg1*>(&value));
}
Unk_15bbc10 Unk_15d90d0(void* self, u64 a1);
class Unk_1649cb0_Child {
public:
#define V(n) virtual void vf##n();
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22)
    virtual Unk_15bbc10 vf23(u64 a1);
};
struct Unk_1649cb0_Self {
    u8 _0[0x80];
    u64 field_80;
    u8 _88[0x38];
    Unk_1649cb0_Child* field_c0;
};

// 0x7101649cb0
Unk_15bbc10 Unk_1649cb0(Unk_1649cb0_Self* self, u64 a1) {
    Unk_15bbc10 result = Unk_15d90d0(self, a1);
    if (result == false) {
        return result;
    }
    if (self->field_c0 != nullptr) {
        result = self->field_c0->vf23(self->field_80);
        if (result == false) {
            return result;
        }
    }
    return result;
}
