/* 1443ba180 | Ghidra decompilation */

undefined8 * FUN_1443ba180(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 2;
  return param_2;
}

