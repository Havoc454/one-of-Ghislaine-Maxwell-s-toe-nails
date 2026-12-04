/* 145a6af20 | Ghidra decompilation */

void FUN_145a6af20(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *param_2 = &UNK_1463e50e0;
  *(undefined2 *)(param_2 + 6) = 1;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x34) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x125b4637;
  return;
}

