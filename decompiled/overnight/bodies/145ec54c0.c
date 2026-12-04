/* 145ec54c0 | Ghidra decompilation */

void FUN_145ec54c0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar1 = ZEXT816(0);
    *(undefined1 (*) [16])((longlong)param_2 + 0x14) = auVar1;
    *(undefined1 (*) [16])(param_2 + 1) = auVar1;
    *param_2 = &UNK_1466a69c0;
    *(undefined1 (*) [16])(param_2 + 5) = auVar1;
  }
  return;
}

