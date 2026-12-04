/* 143b84c20 | Ghidra decompilation */

void FUN_143b84c20(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined8 *)((longlong)param_1 + 0xc) = *(undefined8 *)((longlong)param_2 + 0xc);
    *(undefined4 *)((longlong)param_1 + 0x13) = *(undefined4 *)((longlong)param_2 + 0x13);
  }
  return;
}

