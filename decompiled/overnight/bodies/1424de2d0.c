/* 1424de2d0 | Ghidra decompilation */

void FUN_1424de2d0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  auVar2 = vcvtps2ph_f16c(ZEXT816(0),3);
  uVar1 = auVar2._0_2_;
  *param_2 = uVar1;
  param_2[1] = uVar1;
  param_2[2] = uVar1;
  return;
}

