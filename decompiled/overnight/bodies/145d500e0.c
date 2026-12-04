/* 145d500e0 | Ghidra decompilation */

undefined8 * FUN_145d500e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e7000;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return param_2 + 2;
}

