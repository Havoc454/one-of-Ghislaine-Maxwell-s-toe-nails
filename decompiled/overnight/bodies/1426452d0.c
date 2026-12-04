/* 1426452d0 | Ghidra decompilation */

undefined8 * FUN_1426452d0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xf0;
  abStack_28[9] = 0x85;
  abStack_28[10] = 0xb3;
  abStack_28[0xb] = 0xa0;
  abStack_28[0xc] = 0xbf;
  abStack_28[0xd] = 0xa6;
  abStack_28[0xe] = 0xd6;
  lVar1 = 0x10;
  abStack_28[0] = 0x85;
  abStack_28[1] = 0xa6;
  abStack_28[2] = 0xbc;
  abStack_28[3] = 0xae;
  abStack_28[4] = 0xa1;
  abStack_28[5] = 0xa8;
  abStack_28[6] = 0xa0;
  abStack_28[7] = 0xbb;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 + 0xb8U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x8a6f168c;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466d9680;
  FUN_145b07060(param_2 + 2);
  return param_2;
}

