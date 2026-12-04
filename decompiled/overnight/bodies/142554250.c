/* 142554250 | Ghidra decompilation */

void FUN_142554250(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 4);
  }
  return;
}

