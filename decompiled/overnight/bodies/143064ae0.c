/* 143064ae0 | Ghidra decompilation */

void FUN_143064ae0(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    uVar1 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 4) = uVar1;
    *(undefined8 *)((longlong)param_1 + 0x15) = *(undefined8 *)((longlong)param_2 + 0x15);
  }
  return;
}

