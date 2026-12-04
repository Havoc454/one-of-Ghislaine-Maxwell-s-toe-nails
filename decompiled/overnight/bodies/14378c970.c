/* 14378c970 | Ghidra decompilation */

undefined8 * FUN_14378c970(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[0x14] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined4 *)((longlong)param_2 + 0x93) = 0;
  *(undefined1 *)(param_2 + 0x13) = 1;
  FUN_144f153e0(param_2 + 0x16);
  *(undefined4 *)(param_2 + 0x18) = 0;
  *param_2 = &UNK_1465094e8;
  param_2[0x16] = &UNK_1465094f8;
  *(undefined4 *)(param_2 + 0x19) = 0;
  FUN_14378ca30(param_2);
  return param_2;
}

