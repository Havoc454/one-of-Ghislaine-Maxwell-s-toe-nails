/* 1426435f0 | Ghidra decompilation */

undefined8 * FUN_1426435f0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0xc6;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0xe0;
  abStack_38[1] = 0xd2;
  abStack_38[2] = 0xd0;
  abStack_38[3] = 0xd0;
  abStack_38[4] = 0xd9;
  abStack_38[5] = 0xd7;
  abStack_38[6] = 0xd9;
  abStack_38[7] = 0x9d;
  abStack_38[8] = 0xff;
  abStack_38[9] = 0xf6;
  abStack_38[10] = 0xe0;
  abStack_38[0xb] = 0x95;
  abStack_38[0xc] = 0xa3;
  abStack_38[0xd] = 0xb0;
  abStack_38[0xe] = 0xaf;
  abStack_38[0xf] = 0xb6;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 + 0xb6U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x394adcff;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466bde10;
  return param_2;
}

