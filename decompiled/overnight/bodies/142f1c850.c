/* 142f1c850 | Ghidra decompilation */

undefined8 * FUN_142f1c850(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [37];
  undefined1 auStack_13 [11];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0xb5;
  abStack_38[0x11] = 199;
  abStack_38[0] = 0xf5;
  abStack_38[1] = 0xd6;
  abStack_38[2] = 0xcc;
  abStack_38[3] = 0xda;
  abStack_38[4] = 0xd2;
  abStack_38[5] = 0xd2;
  abStack_38[6] = 0xd2;
  abStack_38[7] = 0xda;
  abStack_38[8] = 0x9e;
  abStack_38[9] = 0xeb;
  abStack_38[10] = 0xb5;
  abStack_38[0xb] = 0xaf;
  abStack_38[0xc] = 0xa3;
  abStack_38[0xd] = 0xa1;
  abStack_38[0xe] = 0xa8;
  abStack_38[0xf] = 0xa0;
  abStack_38[0x12] = '\x01';
  do {
    abStack_38[lVar1 + 0x13] = (char)lVar1 + 0xb6U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x12);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x5cc1a8ae;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x13,4);
  if (abStack_38[0x12] == '\x01') {
    lVar1 = -0x12;
    do {
      auStack_13[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14639a6c0;
  FUN_145b938f0(param_2 + 2);
  return param_2;
}

