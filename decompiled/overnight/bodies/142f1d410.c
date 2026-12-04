/* 142f1d410 | Ghidra decompilation */

undefined8 * FUN_142f1d410(undefined8 param_1,undefined8 *param_2)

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
  abStack_38[0] = 0xaa;
  abStack_38[1] = 0x8a;
  abStack_38[2] = 0x86;
  abStack_38[3] = 0x8f;
  abStack_38[4] = 0x83;
  abStack_38[5] = 0x8d;
  abStack_38[6] = 0x87;
  abStack_38[7] = 0x9e;
  abStack_38[8] = 0x98;
  abStack_38[9] = 0xcc;
  abStack_38[10] = 0xb9;
  abStack_38[0xb] = 0x9b;
  abStack_38[0xc] = 0x81;
  abStack_38[0xd] = 0x99;
  abStack_38[0xe] = 0x9f;
  abStack_38[0xf] = 0x95;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 - 0x1dU ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xaef4047d;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1463995c0;
  return param_2;
}

