/* 142b43d70 | Ghidra decompilation */

undefined1 * FUN_142b43d70(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 0x10) = ZEXT816(0);
  param_2[0x20] = 1;
  return param_2;
}

