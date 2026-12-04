/* 142645800 | Ghidra decompilation */

undefined8 * FUN_142645800(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 199;
  abStack_28[9] = 0xbc;
  abStack_28[10] = 0x88;
  abStack_28[0xb] = 0x99;
  abStack_28[0xc] = 0x80;
  abStack_28[0xd] = 0x9f;
  abStack_28[0xe] = 0xed;
  lVar1 = 0x10;
  abStack_28[0] = 0x92;
  abStack_28[1] = 0x8f;
  abStack_28[2] = 0x97;
  abStack_28[3] = 0x87;
  abStack_28[4] = 0x8e;
  abStack_28[5] = 0x81;
  abStack_28[6] = 0x8b;
  abStack_28[7] = 0x92;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 - 0x31U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x606e9bc6;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_146667ac0;
  param_2[0x6a] = 0;
  *(undefined4 *)(param_2 + 0x6b) = 0;
  return param_2;
}

