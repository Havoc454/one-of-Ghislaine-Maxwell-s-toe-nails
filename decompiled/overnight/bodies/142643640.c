/* 142643640 | Ghidra decompilation */

undefined8 * FUN_142643640(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0xf3;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0xb5;
  abStack_38[1] = 0x81;
  abStack_38[2] = 0x8d;
  abStack_38[3] = 0x8f;
  abStack_38[4] = 0x84;
  abStack_38[5] = 0x84;
  abStack_38[6] = 0x8c;
  abStack_38[7] = 0xca;
  abStack_38[8] = 0xaa;
  abStack_38[9] = 0xa5;
  abStack_38[10] = 0xcd;
  abStack_38[0xb] = 0xba;
  abStack_38[0xc] = 0x8e;
  abStack_38[0xd] = 0x83;
  abStack_38[0xe] = 0x9a;
  abStack_38[0xf] = 0x81;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 - 0x1dU ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xda50950b;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466bcbf0;
  return param_2;
}

