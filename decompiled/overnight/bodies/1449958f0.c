/* 1449958f0 | Ghidra decompilation */

undefined4 * FUN_1449958f0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x19;
  *(undefined8 *)(param_2 + 1) = 0x3f8000003f19999a;
  *(undefined8 *)(param_2 + 3) = 0x43fa000042c80000;
  param_2[5] = 0x3f800000;
  return param_2;
}

