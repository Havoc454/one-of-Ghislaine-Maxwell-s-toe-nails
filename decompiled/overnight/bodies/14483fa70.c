/* 14483fa70 | Ghidra decompilation */

void FUN_14483fa70(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  lVar1 = 8;
  do {
    *(undefined1 (*) [16])((longlong)param_2 + lVar1) = ZEXT816(0);
    lVar1 = lVar1 + 0x10;
  } while (lVar1 != 0x518);
  return;
}

