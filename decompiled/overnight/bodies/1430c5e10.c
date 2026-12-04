/* 1430c5e10 | Ghidra decompilation */

void FUN_1430c5e10(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 != (undefined4 *)0x0) {
    auVar1 = ZEXT816(0);
    *param_2 = 0;
    param_2[0x10] = 0;
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined1 (*) [16])(param_2 + 2) = auVar1;
    *(undefined1 (*) [16])(param_2 + 5) = auVar1;
    param_2[0xe] = 0;
    *(undefined1 (*) [16])(param_2 + 10) = auVar1;
    param_2[0x16] = 0;
    *(undefined1 (*) [16])(param_2 + 0x12) = auVar1;
  }
  return;
}

