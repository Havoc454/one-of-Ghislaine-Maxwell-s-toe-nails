/* 14580ff00 | Ghidra decompilation */

undefined1 * FUN_14580ff00(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 0xd) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x20) = 0x3f800000;
  return param_2;
}

