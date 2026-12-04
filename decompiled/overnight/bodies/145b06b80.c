/* 145b06b80 | Ghidra decompilation */

undefined8 * FUN_145b06b80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14638b2d0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = ZEXT816(0);
  param_2[6] = 0;
  FUN_140ce7fb0(param_2 + 7);
  param_2[0x16] = 0;
  *(undefined4 *)(param_2 + 0x17) = 2;
  param_2[0x18] = 0;
  *(undefined4 *)(param_2 + 0x19) = 0;
  return param_2;
}

