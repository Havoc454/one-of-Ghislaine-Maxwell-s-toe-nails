/* 143031830 | Ghidra decompilation */

void FUN_143031830(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  }
  return;
}

