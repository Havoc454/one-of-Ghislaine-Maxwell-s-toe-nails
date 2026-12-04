/* 145a72b70 | Ghidra decompilation */

void FUN_145a72b70(undefined8 param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e2960;
  *(undefined4 *)(param_2 + 1) = 0;
  auVar3 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3f800000),0),3);
  auVar4 = vcvtps2ph_f16c((undefined1  [16])0x0,3);
  uVar1 = auVar3._0_2_;
  *(undefined2 *)((longlong)param_2 + 0xc) = uVar1;
  *(undefined2 *)((longlong)param_2 + 0xe) = uVar1;
  uVar2 = auVar4._0_2_;
  *(undefined2 *)(param_2 + 2) = uVar2;
  *(undefined2 *)((longlong)param_2 + 0x12) = uVar2;
  *(undefined2 *)((longlong)param_2 + 0x14) = uVar2;
  *(undefined2 *)((longlong)param_2 + 0x16) = uVar1;
  *(undefined2 *)(param_2 + 3) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3b) = 0;
  *(undefined2 *)((longlong)param_2 + 0x3f) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x41) = 0;
  param_2[5] = 0x8f7276558f727655;
  param_2[6] = 0x57a4a1cae4df46d5;
  *(undefined4 *)(param_2 + 7) = 0x57a4a1ca;
  return;
}

