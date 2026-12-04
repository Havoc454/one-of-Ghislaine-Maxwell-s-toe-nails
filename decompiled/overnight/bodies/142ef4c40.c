/* 142ef4c40 | Ghidra decompilation */

undefined8 * FUN_142ef4c40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_58 [59];
  undefined1 auStack_1d [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  HashNameForRegistry(0,"Game Logic");
  abStack_58[0x10] = 0x7f;
  abStack_58[0x11] = 0x6b;
  abStack_58[0x12] = 0x4f;
  abStack_58[0x13] = 0x53;
  abStack_58[0x14] = 0x76;
  abStack_58[0x15] = 0x56;
  abStack_58[0x16] = 0x4a;
  abStack_58[0x17] = 0x44;
  abStack_58[0x18] = 0x44;
  abStack_58[0x19] = 0x4b;
  abStack_58[0x1a] = 0x4d;
  abStack_58[0x1b] = 0x5a;
  abStack_58[0x1c] = 0x2a;
  abStack_58[0] = 0x4f;
  abStack_58[1] = 0x62;
  abStack_58[2] = 0x72;
  abStack_58[3] = 0x78;
  abStack_58[4] = 0x77;
  abStack_58[5] = 0x7d;
  abStack_58[6] = 0x60;
  abStack_58[7] = 0x47;
  abStack_58[8] = 99;
  abStack_58[9] = 0x7b;
  abStack_58[10] = 0x7d;
  abStack_58[0xb] = 0x5c;
  abStack_58[0xc] = 0x6c;
  abStack_58[0xd] = 0x7a;
  abStack_58[0xe] = 0x70;
  abStack_58[0xf] = 0x68;
  abStack_58[0x1d] = '\x01';
  do {
    abStack_58[lVar1 + 0x1e] = (char)lVar1 + 0xeU ^ abStack_58[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1d);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xc3335cf3;
  RegisterObjectInNamedGroup(param_2,abStack_58 + 0x1e,1);
  if (abStack_58[0x1d] == '\x01') {
    lVar1 = -0x1d;
    do {
      auStack_1d[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1463a38a0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

