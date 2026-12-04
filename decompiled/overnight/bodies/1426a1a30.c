/* 1426a1a30 | Ghidra decompilation */

undefined8 * FUN_1426a1a30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xea;
  abStack_28[9] = 0xc6;
  abStack_28[10] = 0xd4;
  abStack_28[0xb] = 0xdc;
  abStack_28[0xc] = 199;
  abStack_28[0xd] = 199;
  abStack_28[0xe] = 0xb5;
  lVar1 = 0x10;
  abStack_28[0] = 0xe0;
  abStack_28[1] = 0xcd;
  abStack_28[2] = 199;
  abStack_28[3] = 0xcf;
  abStack_28[4] = 0xd9;
  abStack_28[5] = 0xcd;
  abStack_28[6] = 0xc1;
  abStack_28[7] = 0x8e;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 + 0x97U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xe93f871f;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_146221a70;
  return param_2;
}

