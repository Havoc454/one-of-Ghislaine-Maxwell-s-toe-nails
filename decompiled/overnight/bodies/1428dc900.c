/* 1428dc900 | Ghidra decompilation */

void FUN_1428dc900(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = 0x3ecccccd3dcccccd;
  *(undefined1 (*) [16])(param_2 + 1) = auVar1;
  param_2[3] = 0;
  param_2[4] = 0x3ecccccd3dcccccd;
  *(undefined1 (*) [16])(param_2 + 5) = auVar1;
  param_2[7] = 0;
  param_2[8] = 0x3ecccccd3dcccccd;
  *(undefined1 (*) [16])(param_2 + 9) = auVar1;
  param_2[0xb] = 0;
  param_2[0xc] = 0x3ecccccd3dcccccd;
  *(undefined1 (*) [16])(param_2 + 0xd) = auVar1;
  param_2[0xf] = 0;
  param_2[0x10] = 0x3ecccccd3dcccccd;
  *(undefined1 (*) [16])(param_2 + 0x11) = auVar1;
  param_2[0x13] = 0;
  param_2[0x14] = 0x3ecccccd3dcccccd;
  *(undefined1 (*) [16])(param_2 + 0x15) = auVar1;
  param_2[0x17] = 0;
  param_2[0x18] = 0x3ecccccd3dcccccd;
  *(undefined1 (*) [16])(param_2 + 0x19) = auVar1;
  param_2[0x1b] = 0;
  return;
}

