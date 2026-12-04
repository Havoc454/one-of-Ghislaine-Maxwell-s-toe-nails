/* 142ae6aa0 | Ghidra decompilation */

undefined8 * FUN_142ae6aa0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_142ae6af0();
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *param_2 = &UNK_146323950;
  param_2[5] = 0x200000002;
  param_2[6] = 0x400000001;
  return param_2;
}

