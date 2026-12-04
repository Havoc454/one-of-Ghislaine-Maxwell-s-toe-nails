/* 143bef880 | Ghidra decompilation */

void FUN_143bef880(undefined8 *param_1,undefined8 *param_2)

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
    *(undefined8 *)((longlong)param_1 + 0x5f) = *(undefined8 *)((longlong)param_2 + 0x5f);
    uVar1 = *param_2;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    uVar5 = param_2[4];
    uVar6 = param_2[5];
    uVar7 = param_2[6];
    uVar8 = param_2[7];
    uVar9 = param_2[9];
    uVar10 = param_2[10];
    uVar11 = param_2[0xb];
    param_1[8] = param_2[8];
    param_1[9] = uVar9;
    param_1[10] = uVar10;
    param_1[0xb] = uVar11;
    param_1[4] = uVar5;
    param_1[5] = uVar6;
    param_1[6] = uVar7;
    param_1[7] = uVar8;
    *param_1 = uVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    param_1[0xd] = &UNK_146535fb0;
    uVar1 = *(undefined8 *)((longlong)param_2 + 0x75);
    param_1[0xe] = param_2[0xe];
    *(undefined8 *)((longlong)param_1 + 0x75) = uVar1;
    param_1[0x10] = param_2[0x10];
  }
  return;
}

