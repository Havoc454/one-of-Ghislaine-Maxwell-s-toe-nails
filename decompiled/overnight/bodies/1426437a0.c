/* 1426437a0 | Ghidra decompilation */

undefined8 * FUN_1426437a0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0x89;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0x2f;
  abStack_38[1] = 0x1f;
  abStack_38[2] = 0x13;
  abStack_38[3] = 0x15;
  abStack_38[4] = 0x1e;
  abStack_38[5] = 0x12;
  abStack_38[6] = 0x1a;
  abStack_38[7] = 0xa0;
  abStack_38[8] = 0xc0;
  abStack_38[9] = 0xcb;
  abStack_38[10] = 0xa3;
  abStack_38[0xb] = 0xd0;
  abStack_38[0xc] = 0xe4;
  abStack_38[0xd] = 0xf5;
  abStack_38[0xe] = 0xec;
  abStack_38[0xf] = 0xfb;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 + 0x79U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x250e4abd;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466b8430;
  return param_2;
}

