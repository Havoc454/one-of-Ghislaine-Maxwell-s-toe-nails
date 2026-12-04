/* 142f88730 | Ghidra decompilation */

void FUN_142f88730(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    uVar1 = *(undefined8 *)((longlong)param_2 + 10);
    *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 1);
    *(undefined8 *)((longlong)param_1 + 10) = uVar1;
  }
  return;
}

