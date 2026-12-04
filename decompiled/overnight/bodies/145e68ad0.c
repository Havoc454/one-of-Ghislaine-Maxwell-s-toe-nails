/* 145e68ad0 | Ghidra decompilation */

undefined8 * FUN_145e68ad0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b7bdb0();
  *param_2 = &UNK_146645ea0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0x3dcccccd00000000;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 *)((longlong)param_2 + 0x34) = 0;
  return param_2;
}

