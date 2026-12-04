/* 1432df2d0 | Ghidra decompilation */

undefined2 * FUN_1432df2d0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  auVar1 = vcvtps2ph_f16c(ZEXT816(0),3);
  *param_2 = auVar1._0_2_;
  *(undefined1 *)(param_2 + 1) = 0;
  return param_2;
}

