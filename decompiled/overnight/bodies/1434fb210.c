/* 1434fb210 | Ghidra decompilation */

void FUN_1434fb210(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    uVar1 = *(undefined8 *)(param_2 + 6);
    uVar2 = *(undefined8 *)(param_2 + 8);
    uVar3 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 6) = uVar1;
    *(undefined8 *)(param_1 + 8) = uVar2;
    *(undefined8 *)(param_1 + 10) = uVar3;
    *(undefined8 *)((longlong)param_1 + 0x2d) = *(undefined8 *)((longlong)param_2 + 0x2d);
  }
  return;
}

