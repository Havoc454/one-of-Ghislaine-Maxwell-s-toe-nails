/* 1425c5b60 | Ghidra decompilation */

void FUN_1425c5b60(undefined8 param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = 0;
  auVar2 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3f800000),0),3);
  *(uint *)((longlong)param_2 + 0xc) = CONCAT22(auVar2._0_2_,auVar2._0_2_);
  auVar2 = vcvtps2ph_f16c((undefined1  [16])0x0,3);
  param_2[2] = 0x23f800000;
  uVar1 = auVar2._0_2_;
  param_2[3] = CONCAT26(uVar1,CONCAT24(uVar1,CONCAT22(uVar1,uVar1)));
  *(undefined2 *)(param_2 + 4) = uVar1;
  *(undefined2 *)((longlong)param_2 + 0x22) = uVar1;
  *(undefined2 *)((longlong)param_2 + 0x24) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0x46) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4e) = 0;
  *(undefined8 *)((longlong)param_2 + 0x56) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5e) = 0;
  *(undefined8 *)((longlong)param_2 + 0x26) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2e) = 0;
  *(undefined8 *)((longlong)param_2 + 0x36) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3e) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  return;
}

