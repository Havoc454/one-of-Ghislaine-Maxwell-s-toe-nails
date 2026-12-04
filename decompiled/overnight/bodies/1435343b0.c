/* 1435343b0 | Ghidra decompilation */

undefined8 * FUN_1435343b0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_48 [49];
  undefined1 auStack_17 [15];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_48[0x10] = 0x2d;
  abStack_48[0x11] = 0x37;
  abStack_48[0x12] = 0x3b;
  abStack_48[0x13] = 0x39;
  abStack_48[0x14] = 0x30;
  abStack_48[0x15] = 0x38;
  abStack_48[0x16] = 0x2d;
  abStack_48[0x17] = 0x5f;
  lVar1 = 0;
  abStack_48[0] = 0x18;
  abStack_48[1] = 0x28;
  abStack_48[2] = 0x3e;
  abStack_48[3] = 0x23;
  abStack_48[4] = 0x6c;
  abStack_48[5] = 0xb;
  abStack_48[6] = 0x21;
  abStack_48[7] = 0x23;
  abStack_48[8] = 0x3c;
  abStack_48[9] = 0x3e;
  abStack_48[10] = 0x25;
  abStack_48[0xb] = 0x3a;
  abStack_48[0xc] = 0x3a;
  abStack_48[0xd] = 0x32;
  abStack_48[0xe] = 0x76;
  abStack_48[0xf] = 3;
  abStack_48[0x18] = '\x01';
  do {
    abStack_48[lVar1 + 0x19] = (char)lVar1 + 0x48U ^ abStack_48[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xeefd6b7b;
  RegisterObjectInNamedGroup(param_2,abStack_48 + 0x19,0xffffffff);
  if (abStack_48[0x18] == '\x01') {
    lVar1 = -0x18;
    do {
      auStack_17[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_146414060;
  return param_2;
}

