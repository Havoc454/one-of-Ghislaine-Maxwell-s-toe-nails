/* 142ae6260 | Ghidra decompilation */

undefined8 * FUN_142ae6260(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  FUN_1459a79e0(param_2 + 4);
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[0x10] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *(undefined1 (*) [32])(param_2 + 0x12) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x9c) = ZEXT832(0);
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  return param_2;
}

