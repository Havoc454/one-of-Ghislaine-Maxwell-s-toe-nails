/* 142e5cd10 | Ghidra decompilation */

undefined8 * FUN_142e5cd10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14588ecd0();
  *param_2 = &UNK_14638b020;
  param_2[2] = 0x404000003f800000;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  return param_2;
}

