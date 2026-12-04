/* 143257940 | Ghidra decompilation */

void FUN_143257940(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined2 *)(param_2 + 1) = 0;
    *param_2 = 0;
    *(undefined1 *)((longlong)param_2 + 0xc) = 0xff;
  }
  return;
}

