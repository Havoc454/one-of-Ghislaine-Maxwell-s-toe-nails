/* 145b54800 | Ghidra decompilation */

void FUN_145b54800(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14638b500;
  *(undefined1 (*) [16])(param_2 + 2) = auVar1;
  param_2[4] = 0x3dcccccd00000000;
  *(undefined1 (*) [16])(param_2 + 5) = auVar1;
  *(undefined1 (*) [16])((longlong)param_2 + 0x34) = auVar1;
  *(undefined1 (*) [16])(param_2 + 10) = auVar1;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar1;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 5;
  param_2[0x13] = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 0x12) = 1;
  param_2[0x16] = 0;
  *(undefined4 *)(param_2 + 0x17) = 0;
  *(undefined1 *)(param_2 + 0x15) = 1;
  return;
}

