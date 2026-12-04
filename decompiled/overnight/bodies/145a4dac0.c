/* 145a4dac0 | Ghidra decompilation */

void FUN_145a4dac0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *param_2 = &UNK_1463e5140;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x24) = 0xeb920a0a125b4637;
  return;
}

