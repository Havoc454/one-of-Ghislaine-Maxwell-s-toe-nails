/* 142aeac60 | Ghidra decompilation */

undefined1 * FUN_142aeac60(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  *(undefined1 (*) [16])(param_2 + 0x18) = ZEXT816(0);
  FUN_145804c30(param_2 + 0x28);
  return param_2;
}

