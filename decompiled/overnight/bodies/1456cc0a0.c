/* 1456cc0a0 | Ghidra decompilation */

void FUN_1456cc0a0(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    param_1[2] = param_2[2];
  }
  return;
}

