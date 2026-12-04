/* 1457ca8e0 | Ghidra decompilation */

undefined4 * FUN_1457ca8e0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_141834370(param_2 + 2);
  FUN_141834350(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x1a) = 0;
  return param_2;
}

