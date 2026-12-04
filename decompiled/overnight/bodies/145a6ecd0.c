/* 145a6ecd0 | Ghidra decompilation */

undefined8 * FUN_145a6ecd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_144f153e0();
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_1465061c0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  FUN_145a6ed20(param_2);
  return param_2;
}

