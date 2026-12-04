/* 144cae040 | Ghidra decompilation */

undefined8 * FUN_144cae040(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_144cae090();
  *param_2 = &UNK_1467201d8;
  param_2[6] = 0x40a0000041200000;
  *(undefined1 (*) [16])(param_2 + 7) = ZEXT816(0);
  return param_2;
}

