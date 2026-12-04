/* 145abd8a0 | Ghidra decompilation */

undefined8 * FUN_145abd8a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1405373e0();
  *param_2 = &UNK_14655c390;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xb) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xc) = 0x3f800000;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  return param_2;
}

