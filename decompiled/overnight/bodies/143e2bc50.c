/* 143e2bc50 | Ghidra decompilation */

undefined8 * FUN_143e2bc50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x4000000041200000;
  *(undefined4 *)(param_2 + 1) = 0x40000000;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  FUN_141667450((longlong)param_2 + 0x34);
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0x41f00000bf800000;
  param_2[0xf] = 0x441200000;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  FUN_143e2b7b0(param_2 + 0x12);
  param_2[0x19] = &UNK_14671a010;
  param_2[0x1a] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0x8451f94f;
  return param_2;
}

