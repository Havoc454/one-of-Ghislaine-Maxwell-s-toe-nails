/* 1446bc520 | Ghidra decompilation */

void FUN_1446bc520(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    param_1[4] = param_2[4];
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *param_1 = *param_2;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    uVar1 = param_2[6];
    uVar2 = param_2[7];
    uVar3 = param_2[8];
    param_1[5] = param_2[5];
    param_1[6] = uVar1;
    param_1[7] = uVar2;
    param_1[8] = uVar3;
    *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
    *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_2 + 0x54);
    *(undefined8 *)((longlong)param_1 + 0x4c) = *(undefined8 *)((longlong)param_2 + 0x4c);
  }
  return;
}

