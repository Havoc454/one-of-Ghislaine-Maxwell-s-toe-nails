/* 142ae6cc0 | Ghidra decompilation */

undefined8 * FUN_142ae6cc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_142ae6af0();
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *param_2 = &UNK_146323920;
  param_2[5] = 5;
  *(undefined4 *)(param_2 + 6) = 1;
  *(undefined2 *)((longlong)param_2 + 0x34) = 1;
  *(undefined1 *)((longlong)param_2 + 0x36) = 0;
  param_2[7] = 0x3f00000041200000;
  param_2[8] = 0x3f26666640a00000;
  param_2[9] = 0x3f33333300000000;
  param_2[10] = 0x40a000003f000000;
  param_2[0xb] = 0x3f80000000000000;
  return param_2;
}

