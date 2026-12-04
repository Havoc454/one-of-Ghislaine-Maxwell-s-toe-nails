/* 145e68970 | Ghidra decompilation */

undefined8 * FUN_145e68970(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146647180;
  InitObject_VTable_1466418b0_145b22c70(param_2 + 2);
  param_2[6] = 0x700000006;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3c) = 1;
  param_2[8] = 0x4120000041a00000;
  param_2[9] = 0x3f800000;
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

