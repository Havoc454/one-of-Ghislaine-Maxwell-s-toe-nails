/* 14236bed0 | Ghidra decompilation */

void FUN_14236bed0(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 1);
  }
  return;
}

