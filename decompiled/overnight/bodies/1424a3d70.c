/* 1424a3d70 | Ghidra decompilation */

undefined4 * FUN_1424a3d70(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_1409f4410(param_2 + 2);
  *(undefined8 *)(param_2 + 6) = 0;
  return param_2;
}

