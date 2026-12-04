/* 14302b500 | Ghidra decompilation */

undefined8 * FUN_14302b500(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  return param_2;
}

