/* 142643960 | Ghidra decompilation */

undefined8 * FUN_142643960(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0xd8;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0x9e;
  abStack_38[1] = 0xac;
  abStack_38[2] = 0xa2;
  abStack_38[3] = 0xa2;
  abStack_38[4] = 0xaf;
  abStack_38[5] = 0xa1;
  abStack_38[6] = 0xab;
  abStack_38[7] = 0xef;
  abStack_38[8] = 0x91;
  abStack_38[9] = 0x98;
  abStack_38[10] = 0xf2;
  abStack_38[0xb] = 0x87;
  abStack_38[0xc] = 0xb5;
  abStack_38[0xd] = 0xa6;
  abStack_38[0xe] = 0xbd;
  abStack_38[0xf] = 0xa4;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 - 0x38U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x3c8445e3;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466670d0;
  return param_2;
}

