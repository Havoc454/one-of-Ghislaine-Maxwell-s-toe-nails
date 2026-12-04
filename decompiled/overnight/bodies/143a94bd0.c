/* 143a94bd0 | Ghidra decompilation */

undefined1 (*) [32] FUN_143a94bd0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  undefined1 (*in_RAX) [32];
  undefined1 in_ZMM0 [64];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar1 = vpcmpeqd_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
  *(undefined1 (*) [32])(*param_2 + 0x10) = auVar1;
  *param_2 = auVar1;
  *(undefined8 *)(param_2[1] + 0x10) = 0;
  *(undefined8 *)(param_2[1] + 0x18) = 0;
  *(undefined8 *)param_2[2] = 0;
  *(undefined8 *)(param_2[2] + 8) = 0;
  *(undefined8 *)(param_2[2] + 4) = 0;
  *(undefined8 *)(param_2[2] + 0xc) = 0;
  *(undefined8 *)(param_2[2] + 0x14) = 0;
  *(undefined8 *)(param_2[2] + 0x1c) = 0;
  *(undefined8 *)(param_2[3] + 4) = 0x447a0000447a0000;
  *(undefined8 *)(param_2[3] + 0xc) = 0;
  *(undefined4 *)(param_2[3] + 0x14) = 0xffffffff;
  FUN_144f00f10(param_2[3] + 0x18);
  FUN_144f00f10(param_2 + 4);
  FUN_144f00f10(param_2[4] + 8);
  *(undefined2 *)(param_2[4] + 0x10) = 0x203;
  param_2[4][0x12] = 0xff;
  *(undefined4 *)(param_2[4] + 0x13) = 0;
  *(undefined4 *)(param_2[4] + 0x16) = 0;
  return param_2;
}

