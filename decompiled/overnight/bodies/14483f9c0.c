/* 14483f9c0 | Ghidra decompilation */

void FUN_14483f9c0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = 0;
    do {
      *(undefined1 (*) [16])(param_2 + lVar1) = ZEXT816(0);
      lVar1 = lVar1 + 0x10;
    } while (lVar1 != 0x90);
  }
  return;
}

