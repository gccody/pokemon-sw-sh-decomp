// Scope: common
// NEX's root transport is made and unmade.
#include "Unk_2450fd0.h"

// 0x71015e8560
Unk_2450fd0::Unk_2450fd0()
    : field_8(0x20000000, true), field_50(0x20000000, true), field_98(0x554), field_9c(false), field_120(0), field_128(0) {
    field_f0.m_transport = this;
    field_1e0.resize(4);
    field_1e0[0] = new nn::nex::StringStream;
    field_1e0[1] = new nn::nex::StringStream;
    field_1e0[2] = new nn::nex::StringStream;
    field_1e0[3] = new nn::nex::StringStream;
    field_1d8 = new Unk_2450fd0_Table;
}

// 0x71015e88a0
Unk_2450fd0::~Unk_2450fd0() {
    delete field_1e0[0];
    delete field_1e0[1];
    delete field_1e0[2];
    delete field_1e0[3];
    delete field_1d8;
}
