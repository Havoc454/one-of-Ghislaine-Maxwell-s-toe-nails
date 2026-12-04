/* 1426453a0 | Ghidra decompilation */

undefined8 * FUN_1426453a0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xa1;
  abStack_28[9] = 0xd6;
  abStack_28[10] = 0xe2;
  abStack_28[0xb] = 0xf7;
  abStack_28[0xc] = 0xee;
  abStack_28[0xd] = 0xf5;
  abStack_28[0xe] = 0x87;
  lVar1 = 0x10;
  abStack_28[0] = 0x34;
  abStack_28[1] = 0x15;
  abStack_28[2] = 0xd;
  abStack_28[3] = 0x19;
  abStack_28[4] = 0x10;
  abStack_28[5] = 0x1b;
  abStack_28[6] = 0x11;
  abStack_28[7] = 0xf4;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 + 0x69U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x518f2b5a;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466d8de0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

