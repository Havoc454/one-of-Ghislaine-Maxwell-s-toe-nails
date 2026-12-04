/* 14267f840 | Ghidra decompilation */

void FUN_14267f840(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
    *(undefined2 *)(param_2 + 1) = 1;
    *(undefined8 *)((longlong)param_2 + 0xc) = 0x100000001;
  }
  return;
}

