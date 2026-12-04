/* 1425c5aa0 | Ghidra decompilation */

void FUN_1425c5aa0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  auVar3 = ZEXT816(0);
  *(undefined1 (*) [16])(*param_2 + 0xc) = auVar3;
  *param_2 = auVar3;
  auVar2 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3f800000),0),3);
  *(uint *)(param_2[1] + 0xc) = CONCAT22(auVar2._0_2_,auVar2._0_2_);
  auVar3 = vcvtps2ph_f16c(auVar3,3);
  *(undefined8 *)param_2[2] = 0x23f800000;
  uVar1 = auVar3._0_2_;
  *(ulonglong *)(param_2[2] + 8) = CONCAT26(uVar1,CONCAT24(uVar1,CONCAT22(uVar1,uVar1)));
  *(undefined2 *)param_2[3] = uVar1;
  *(undefined2 *)(param_2[3] + 2) = uVar1;
  *(undefined2 *)(param_2[3] + 4) = uVar1;
  *(undefined8 *)(param_2[5] + 6) = 0;
  *(undefined8 *)(param_2[5] + 0xe) = 0;
  *(undefined8 *)(param_2[6] + 6) = 0;
  *(undefined8 *)(param_2[6] + 0xe) = 0;
  *(undefined8 *)(param_2[3] + 6) = 0;
  *(undefined8 *)(param_2[3] + 0xe) = 0;
  *(undefined8 *)(param_2[4] + 6) = 0;
  *(undefined8 *)(param_2[4] + 0xe) = 0;
  *(undefined8 *)param_2[6] = 0;
  *(undefined8 *)(param_2[6] + 8) = 0;
  *(undefined8 *)param_2[7] = 0;
  *(undefined8 *)(param_2[7] + 8) = 0;
  return;
}

