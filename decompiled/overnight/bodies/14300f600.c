/* 14300f600 | Ghidra decompilation */

undefined8 * FUN_14300f600(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463b8128;
  param_2[1] = 0;
  FUN_141153060(param_2 + 2);
  FUN_141153080(param_2 + 6);
  FUN_1411530b0(param_2 + 0xd);
  FUN_1407cc710((longlong)param_2 + 0x84);
  FUN_1407cc710((longlong)param_2 + 0x8c);
  *(undefined8 *)((longlong)param_2 + 0x94) = 0x4170000041c80000;
  FUN_141153050((longlong)param_2 + 0x9c);
  *(undefined1 *)((longlong)param_2 + 0xa4) = 0;
  *(undefined2 *)((longlong)param_2 + 0xa6) = 0;
  param_2[0x15] = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 0x16) = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  return param_2;
}

