/* 144288cb0 | Ghidra decompilation */

undefined8 * FUN_144288cb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1453d8400(param_2 + 2);
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0x11;
  *param_2 = &UNK_1465c3860;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  param_2[0x10] = 0;
  *(undefined8 *)((longlong)param_2 + 0x85) = 0;
  return param_2;
}

