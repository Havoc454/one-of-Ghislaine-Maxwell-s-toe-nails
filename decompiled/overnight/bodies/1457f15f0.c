/* 1457f15f0 | Ghidra decompilation */

undefined4 * FUN_1457f15f0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0x47c3500000000000;
  return param_2;
}

