/* 1432c2f30 | Ghidra decompilation */

undefined8 * FUN_1432c2f30(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0;
  param_2[3] = 0;
  return (undefined8 *)(param_2 + 1);
}

