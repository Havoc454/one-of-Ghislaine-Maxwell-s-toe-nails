/* 142d9b930 | Ghidra decompilation */

void FUN_142d9b930(undefined8 *param_1,undefined8 *param_2)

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
    uVar5 = *(undefined8 *)((longlong)param_2 + 0x24);
    uVar6 = *(undefined8 *)((longlong)param_2 + 0x2c);
    uVar7 = *(undefined8 *)((longlong)param_2 + 0x34);
    *(undefined8 *)((longlong)param_1 + 0x1c) = *(undefined8 *)((longlong)param_2 + 0x1c);
    *(undefined8 *)((longlong)param_1 + 0x24) = uVar5;
    *(undefined8 *)((longlong)param_1 + 0x2c) = uVar6;
    *(undefined8 *)((longlong)param_1 + 0x34) = uVar7;
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    uVar1 = param_2[9];
    param_1[8] = param_2[8];
    param_1[9] = uVar1;
    *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
    *(undefined8 *)((longlong)param_1 + 0x74) = *(undefined8 *)((longlong)param_2 + 0x74);
    uVar1 = *(undefined8 *)((longlong)param_2 + 0x5c);
    uVar2 = *(undefined8 *)((longlong)param_2 + 100);
    uVar3 = *(undefined8 *)((longlong)param_2 + 0x6c);
    *(undefined8 *)((longlong)param_1 + 0x54) = *(undefined8 *)((longlong)param_2 + 0x54);
    *(undefined8 *)((longlong)param_1 + 0x5c) = uVar1;
    *(undefined8 *)((longlong)param_1 + 100) = uVar2;
    *(undefined8 *)((longlong)param_1 + 0x6c) = uVar3;
  }
  return;
}

