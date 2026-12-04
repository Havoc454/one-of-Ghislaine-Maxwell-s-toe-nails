/* 1425c9e80 | Ghidra decompilation */

void FUN_1425c9e80(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = auVar1;
  *(undefined8 *)(param_2 + 8) = 0xffffffff3f800000;
  *(undefined1 *)(param_2 + 10) = 1;
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0xf) = auVar1;
  param_2[0x13] = 0xffffffff;
  *(undefined1 *)(param_2 + 0x14) = 1;
  *(undefined1 (*) [16])(param_2 + 0x18) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0x1b) = auVar1;
  param_2[0x1f] = 0xffffffff;
  *(undefined1 *)(param_2 + 0x20) = 1;
  *(undefined1 (*) [16])(param_2 + 0x24) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0x27) = auVar1;
  param_2[0x2b] = 0xffffffff;
  *(undefined1 *)(param_2 + 0x2c) = 1;
  *(undefined1 (*) [16])(param_2 + 0x33) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0x30) = auVar1;
  param_2[0x37] = 0xffffffff;
  *(undefined1 *)(param_2 + 0x38) = 1;
  param_2[0x3c] = 0;
  return;
}

