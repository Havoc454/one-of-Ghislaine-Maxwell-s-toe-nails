/* 142c78b80 | Ghidra decompilation */

void FUN_142c78b80(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    uVar1 = *(undefined8 *)((longlong)param_2 + 0xc);
    uVar2 = *(undefined8 *)((longlong)param_2 + 0x14);
    uVar3 = *(undefined8 *)((longlong)param_2 + 0x1c);
    uVar4 = *(undefined8 *)((longlong)param_2 + 0x24);
    uVar5 = *(undefined8 *)((longlong)param_2 + 0x34);
    uVar6 = *(undefined8 *)((longlong)param_2 + 0x3c);
    uVar7 = *(undefined8 *)((longlong)param_2 + 0x44);
    uVar8 = param_2[7];
    uVar9 = param_2[8];
    uVar10 = param_2[9];
    uVar11 = param_2[10];
    *(undefined8 *)((longlong)param_1 + 0x2c) = *(undefined8 *)((longlong)param_2 + 0x2c);
    *(undefined8 *)((longlong)param_1 + 0x34) = uVar5;
    *(undefined8 *)((longlong)param_1 + 0x3c) = uVar6;
    *(undefined8 *)((longlong)param_1 + 0x44) = uVar7;
    *(undefined8 *)((longlong)param_1 + 0xc) = uVar1;
    *(undefined8 *)((longlong)param_1 + 0x14) = uVar2;
    *(undefined8 *)((longlong)param_1 + 0x1c) = uVar3;
    *(undefined8 *)((longlong)param_1 + 0x24) = uVar4;
    param_1[7] = uVar8;
    param_1[8] = uVar9;
    param_1[9] = uVar10;
    param_1[10] = uVar11;
  }
  return;
}

