/* 145d96470 | Ghidra decompilation */

undefined8 * FUN_145d96470(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *param_2 = &UNK_1465109c0;
  FUN_1412bbaa0(param_2 + 3);
  FUN_1412bbaa0(param_2 + 9);
  FUN_1412bbaa0(param_2 + 0xf);
  param_2[0x16] = 0x3f800000;
  param_2[0x17] = 0x3f80000000000000;
  param_2[0x18] = 0x3f80000000000000;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0x1c) = ZEXT816(0);
  return param_2;
}

