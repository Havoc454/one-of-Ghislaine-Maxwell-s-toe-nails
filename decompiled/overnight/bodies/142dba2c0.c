/* 142dba2c0 | Ghidra decompilation */

void FUN_142dba2c0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = *param_2;
    uVar1 = param_2[2];
    uVar2 = param_2[3];
    uVar3 = param_2[4];
    param_1[1] = param_2[1];
    param_1[2] = uVar1;
    param_1[3] = uVar2;
    param_1[4] = uVar3;
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
    *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)((longlong)param_2 + 0x34);
    *(undefined8 *)((longlong)param_1 + 0x2c) = *(undefined8 *)((longlong)param_2 + 0x2c);
  }
  return;
}

