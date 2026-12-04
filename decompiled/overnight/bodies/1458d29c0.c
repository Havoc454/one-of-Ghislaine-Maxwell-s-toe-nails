/* 1458d29c0 | Ghidra decompilation */

undefined8 * FUN_1458d29c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146323eb0_1458d2a20();
  *param_2 = &UNK_146323f30;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0x40400000;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  *(undefined4 *)((longlong)param_2 + 0x5b) = 0;
  param_2[0x10] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  return param_2;
}

