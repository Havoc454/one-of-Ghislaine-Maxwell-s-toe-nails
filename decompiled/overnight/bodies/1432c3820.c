/* 1432c3820 | Ghidra decompilation */

undefined4 * FUN_1432c3820(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffffffff;
  FUN_1432c3740(param_2 + 1);
  FUN_1432c3750(param_2 + 5);
  FUN_1432c3770(param_2 + 9);
  FUN_14002fc20(param_2 + 0x10);
  return param_2;
}

