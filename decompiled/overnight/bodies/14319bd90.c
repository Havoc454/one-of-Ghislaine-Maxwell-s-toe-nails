/* 14319bd90 | Ghidra decompilation */

void FUN_14319bd90(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = &UNK_1465c1168;
    uVar1 = param_2[3];
    uVar2 = param_2[4];
    uVar3 = param_2[5];
    param_1[2] = param_2[2];
    param_1[3] = uVar1;
    param_1[4] = uVar2;
    param_1[5] = uVar3;
    *(undefined8 *)((longlong)param_1 + 0x2d) = *(undefined8 *)((longlong)param_2 + 0x2d);
    param_1[1] = &UNK_1462fe9e8;
    param_1[7] = param_2[7];
  }
  return;
}

