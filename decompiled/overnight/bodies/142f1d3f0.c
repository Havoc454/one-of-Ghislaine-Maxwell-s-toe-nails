/* 142f1d3f0 | Ghidra decompilation */

undefined8 * FUN_142f1d3f0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0xe8;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0x91;
  abStack_38[1] = 0xb7;
  abStack_38[2] = 0xb9;
  abStack_38[3] = 0xb2;
  abStack_38[4] = 0xb8;
  abStack_38[5] = 0xb8;
  abStack_38[6] = 0xb0;
  abStack_38[7] = 0xab;
  abStack_38[8] = 0x93;
  abStack_38[9] = 0xc1;
  abStack_38[10] = 0xb6;
  abStack_38[0xb] = 0x96;
  abStack_38[0xc] = 0x8a;
  abStack_38[0xd] = 0x8c;
  abStack_38[0xe] = 0x88;
  abStack_38[0xf] = 0x80;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 - 0x28U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x7d9bc6a6;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1463995e0;
  FUN_1410c1be0(param_2 + 2);
  FUN_1410c1be0(param_2 + 9);
  return param_2;
}

