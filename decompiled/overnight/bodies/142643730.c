/* 142643730 | Ghidra decompilation */

undefined8 * FUN_142643730(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0x66;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0;
  abStack_38[1] = 0x32;
  abStack_38[2] = 0x30;
  abStack_38[3] = 0x30;
  abStack_38[4] = 0x39;
  abStack_38[5] = 0x37;
  abStack_38[6] = 0x39;
  abStack_38[7] = 0x7d;
  abStack_38[8] = 0x1f;
  abStack_38[9] = 0x16;
  abStack_38[10] = 0x40;
  abStack_38[0xb] = 0x35;
  abStack_38[0xc] = 3;
  abStack_38[0xd] = 0x10;
  abStack_38[0xe] = 0xf;
  abStack_38[0xf] = 0x16;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 + 0x56U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xcbde4e51;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466b91a0;
  return param_2;
}

