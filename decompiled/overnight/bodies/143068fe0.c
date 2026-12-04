/* 143068fe0 | Ghidra decompilation */

void FUN_143068fe0(undefined4 *param_1,undefined4 *param_2)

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
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    uVar1 = *(undefined8 *)(param_2 + 2);
    uVar2 = *(undefined8 *)(param_2 + 4);
    uVar3 = *(undefined8 *)(param_2 + 6);
    uVar4 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)(param_2 + 0xc);
    uVar6 = *(undefined8 *)(param_2 + 0xe);
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    uVar8 = *(undefined8 *)((longlong)param_2 + 0x32);
    uVar9 = *(undefined8 *)((longlong)param_2 + 0x3a);
    uVar10 = *(undefined8 *)((longlong)param_2 + 0x42);
    uVar11 = *(undefined8 *)((longlong)param_2 + 0x4a);
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 0xc) = uVar5;
    *(undefined8 *)(param_1 + 0xe) = uVar6;
    *(undefined8 *)(param_1 + 0x10) = uVar7;
    *(undefined8 *)(param_1 + 2) = uVar1;
    *(undefined8 *)(param_1 + 4) = uVar2;
    *(undefined8 *)(param_1 + 6) = uVar3;
    *(undefined8 *)(param_1 + 8) = uVar4;
    *(undefined8 *)((longlong)param_1 + 0x32) = uVar8;
    *(undefined8 *)((longlong)param_1 + 0x3a) = uVar9;
    *(undefined8 *)((longlong)param_1 + 0x42) = uVar10;
    *(undefined8 *)((longlong)param_1 + 0x4a) = uVar11;
  }
  return;
}

