/* 142a81150 | Ghidra decompilation */

void FUN_142a81150(undefined2 *param_1,undefined2 *param_2)

{
  if (param_1 != (undefined2 *)0x0) {
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    *param_1 = *param_2;
  }
  return;
}

