/* 143e26a70 | Ghidra decompilation */

undefined4 * FUN_143e26a70(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  FUN_1411c4340(param_2 + 6);
  return param_2;
}

