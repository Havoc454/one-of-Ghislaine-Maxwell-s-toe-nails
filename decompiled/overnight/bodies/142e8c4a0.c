/* 142e8c4a0 | Ghidra decompilation */

void FUN_142e8c4a0(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    param_1[4] = param_2[4];
    *(undefined8 *)(param_1 + 5) = *(undefined8 *)(param_2 + 5);
  }
  return;
}

