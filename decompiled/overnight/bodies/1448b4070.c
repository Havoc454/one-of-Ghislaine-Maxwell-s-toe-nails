/* 1448b4070 | Ghidra decompilation */

void FUN_1448b4070(undefined1 *param_1,undefined1 *param_2)

{
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  }
  return;
}

