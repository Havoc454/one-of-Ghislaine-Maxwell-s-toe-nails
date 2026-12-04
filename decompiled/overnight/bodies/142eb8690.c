/* 142eb8690 | Ghidra decompilation */

void FUN_142eb8690(undefined8 *param_1,undefined8 *param_2)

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
    uVar5 = *(undefined8 *)((longlong)param_2 + 0x14);
    uVar6 = *(undefined8 *)((longlong)param_2 + 0x1c);
    uVar7 = *(undefined8 *)((longlong)param_2 + 0x24);
    *(undefined8 *)((longlong)param_1 + 0xc) = *(undefined8 *)((longlong)param_2 + 0xc);
    *(undefined8 *)((longlong)param_1 + 0x14) = uVar5;
    *(undefined8 *)((longlong)param_1 + 0x1c) = uVar6;
    *(undefined8 *)((longlong)param_1 + 0x24) = uVar7;
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
    param_1[6] = param_2[6];
  }
  return;
}

