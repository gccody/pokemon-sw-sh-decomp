#include "gflib3/Unk_239a418.h"
struct O : Unk_239a418 {
    u8 _60[0xa6];
    u8 field_106_0 : 1;
    u8 field_106_1 : 1;
};
struct G {
    u8 _0[0x1e8];
    Unk_239a418_Ref<O> r;
};
extern G* g;
struct A {
    u64 a;
    u32 field_8;
};
bool t1(void*, A* a) {
    Unk_239a418_Ref<O> r = g->r;
    r.m_ptr->field_106_1 = a->field_8 != 0;
    return true;
}
bool t2(void*, A* a) {
    Unk_239a418_Ref2<O> r = g->r;
    r.m_ptr->field_106_1 = a->field_8 != 0;
    return true;
}
bool t3(void*, A* a) {
    Unk_239a418_Ref<O> r(g->r.m_ptr);
    r.m_ptr->field_106_1 = a->field_8 != 0;
    return true;
}
inline Unk_239a418_Ref<O> get() {
    return g->r;
}
bool t4(void*, A* a) {
    get().m_ptr->field_106_1 = a->field_8 != 0;
    return true;
}
inline Unk_239a418_Ref<O> get5() {
    Unk_239a418_Ref<O> r = g->r;
    return r;
}
bool t5(void*, A* a) {
    Unk_239a418_Ref<O> r(get5());
    r.m_ptr->field_106_1 = a->field_8 != 0;
    return true;
}
