/* 144618640 | Ghidra decompilation */

undefined4 * FUN_144618640(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffffffff;
  *(undefined8 *)(param_2 + 2) = 0;
  return param_2;
}

