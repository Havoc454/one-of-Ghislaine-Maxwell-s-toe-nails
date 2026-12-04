/* 14081bb80 | Ghidra decompilation */

void FUN_14081bb80(undefined8 param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 2;
  auVar2 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3f800000),0),3);
  *(uint *)((longlong)param_2 + 0xc) = CONCAT22(auVar2._0_2_,auVar2._0_2_);
  auVar2 = vcvtps2ph_f16c((undefined1  [16])0x0,3);
  uVar1 = auVar2._0_2_;
  *(undefined2 *)(param_2 + 2) = uVar1;
  *(undefined2 *)((longlong)param_2 + 0x12) = uVar1;
  *(undefined2 *)((longlong)param_2 + 0x14) = uVar1;
  *(undefined1 (*) [16])(param_2 + 3) = (undefined1  [16])0x0;
  return;
}

