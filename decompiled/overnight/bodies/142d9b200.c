/* 142d9b200 | Ghidra decompilation */

void FUN_142d9b200(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    uVar5 = param_2[3];
    uVar6 = param_2[4];
    uVar7 = param_2[5];
    param_1[2] = param_2[2];
    param_1[3] = uVar5;
    param_1[4] = uVar6;
    param_1[5] = uVar7;
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    uVar1 = param_2[7];
    param_1[6] = param_2[6];
    param_1[7] = uVar1;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined8 *)((longlong)param_1 + 100) = *(undefined8 *)((longlong)param_2 + 100);
    uVar1 = *(undefined8 *)((longlong)param_2 + 0x4c);
    uVar2 = *(undefined8 *)((longlong)param_2 + 0x54);
    uVar3 = *(undefined8 *)((longlong)param_2 + 0x5c);
    *(undefined8 *)((longlong)param_1 + 0x44) = *(undefined8 *)((longlong)param_2 + 0x44);
    *(undefined8 *)((longlong)param_1 + 0x4c) = uVar1;
    *(undefined8 *)((longlong)param_1 + 0x54) = uVar2;
    *(undefined8 *)((longlong)param_1 + 0x5c) = uVar3;
  }
  return;
}

