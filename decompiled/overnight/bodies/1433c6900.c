/* 1433c6900 | Ghidra decompilation */

void FUN_1433c6900(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
    uVar1 = param_2[2];
    uVar2 = param_2[3];
    uVar3 = param_2[4];
    param_1[1] = param_2[1];
    param_1[2] = uVar1;
    param_1[3] = uVar2;
    param_1[4] = uVar3;
    uVar1 = *(undefined8 *)((longlong)param_2 + 0x34);
    uVar2 = *(undefined8 *)((longlong)param_2 + 0x3c);
    uVar3 = *(undefined8 *)((longlong)param_2 + 0x44);
    *(undefined8 *)((longlong)param_1 + 0x2c) = *(undefined8 *)((longlong)param_2 + 0x2c);
    *(undefined8 *)((longlong)param_1 + 0x34) = uVar1;
    *(undefined8 *)((longlong)param_1 + 0x3c) = uVar2;
    *(undefined8 *)((longlong)param_1 + 0x44) = uVar3;
    *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_2 + 0x4c);
    *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
    *(undefined1 *)((longlong)param_1 + 0x54) = *(undefined1 *)((longlong)param_2 + 0x54);
  }
  return;
}

