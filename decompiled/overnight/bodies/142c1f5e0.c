/* 142c1f5e0 | Ghidra decompilation */

undefined8 * FUN_142c1f5e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x4096b852c096b852;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  FUN_141834350(param_2 + 3);
  return param_2;
}

