/* 144288aa0 | Ghidra decompilation */

undefined8 * FUN_144288aa0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1453d8400(param_2 + 2);
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0x14;
  *param_2 = &UNK_1465c3890;
  param_2[0x13] = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined8 *)((longlong)param_2 + 0x8d) = 0;
  return param_2;
}

