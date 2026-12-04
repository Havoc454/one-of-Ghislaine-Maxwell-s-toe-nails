/* 142ef91e0 | Ghidra decompilation */

undefined4 * FUN_142ef91e0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xc0000000;
  *(undefined8 *)(param_2 + 1) = 0;
  return param_2;
}

