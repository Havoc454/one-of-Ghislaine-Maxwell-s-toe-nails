/* 1427afe70 | Ghidra decompilation */

void FUN_1427afe70(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  }
  return;
}

