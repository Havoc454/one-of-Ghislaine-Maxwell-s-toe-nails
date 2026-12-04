/* 145d10230 | Ghidra decompilation */

void FUN_145d10230(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = &UNK_14637ff00;
  *(undefined1 (*) [16])(param_2 + 2) = auVar1;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 (*) [16])(param_2 + 6) = auVar1;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined1 (*) [16])(param_2 + 10) = auVar1;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}

