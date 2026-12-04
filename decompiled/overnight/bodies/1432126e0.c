/* 1432126e0 | Ghidra decompilation */

void FUN_1432126e0(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  
  if (param_1 != (undefined8 *)0x0) {
    auVar1 = ZEXT816(0);
    *param_1 = &UNK_1463dad40;
    *(undefined1 (*) [16])(param_1 + 1) = auVar1;
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xf8;
    *(undefined1 (*) [16])(param_1 + 4) = auVar1;
    *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xf8;
    *(undefined1 (*) [16])(param_1 + 7) = auVar1;
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xf8;
    *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xfe;
  }
  return;
}

