/* 145a4dad0 | Ghidra decompilation */

void FUN_145a4dad0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *param_2 = &UNK_1463e4c00;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[4] = 0x9353b8fe125b4637;
  return;
}

