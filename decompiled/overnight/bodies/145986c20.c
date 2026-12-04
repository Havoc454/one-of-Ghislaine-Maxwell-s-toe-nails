/* 145986c20 | Ghidra decompilation */

void FUN_145986c20(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463ff4f0;
  *(undefined1 *)(param_2 + 1) = 1;
  *(undefined1 (*) [16])((longlong)param_2 + 0xc) = ZEXT816(0);
  return;
}

