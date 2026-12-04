/* 1459e09f0 | Ghidra decompilation */

void FUN_1459e09f0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined2 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  auVar4 = vcvtps2ph_f16c(auVar1,3);
  *param_2 = &UNK_1463e2ce0;
  *(undefined1 (*) [16])(param_2 + 1) = auVar1;
  param_2[3] = 0;
  auVar3 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3f800000),0),3);
  *(uint *)(param_2 + 4) = CONCAT22(auVar3._0_2_,auVar3._0_2_);
  uVar2 = auVar4._0_2_;
  *(undefined2 *)((longlong)param_2 + 0x24) = uVar2;
  *(undefined2 *)((longlong)param_2 + 0x26) = uVar2;
  *(undefined2 *)(param_2 + 5) = uVar2;
  *(undefined1 (*) [16])((longlong)param_2 + 0x2a) = auVar1;
  param_2[7] = 0;
  return;
}

