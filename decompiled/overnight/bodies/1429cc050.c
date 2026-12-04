/* 1429cc050 | Ghidra decompilation */

void FUN_1429cc050(undefined8 *param_1)

{
  code *pcVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  *param_1 = &UNK_146308330;
  *(undefined1 (*) [16])(param_1 + 1) = ZEXT816(0);
  *(undefined1 (*) [32])(param_1 + 4) = ZEXT832(0);
  *(undefined4 *)(param_1 + 8) = 1;
  param_1[9] = 0;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

