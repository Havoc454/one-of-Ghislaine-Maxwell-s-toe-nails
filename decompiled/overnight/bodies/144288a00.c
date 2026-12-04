/* 144288a00 | Ghidra decompilation */

undefined8 * FUN_144288a00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1453d8400(param_2 + 2);
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0x15;
  *param_2 = &UNK_1465c38a0;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined8 *)((longlong)param_2 + 0x89) = 0;
  *(undefined8 *)((longlong)param_2 + 0x91) = 0;
  return param_2;
}

