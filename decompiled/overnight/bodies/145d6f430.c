/* 145d6f430 | Ghidra decompilation */

void FUN_145d6f430(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = &UNK_14647d1b0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x15) = auVar1;
  *(undefined1 (*) [16])(param_2 + 1) = auVar1;
  *(undefined1 (*) [16])(param_2 + 6) = auVar1;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x9746f0726f0783f5;
  return;
}

