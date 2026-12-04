/* 143534670 | Ghidra decompilation */

undefined8 * FUN_143534670(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_48 [49];
  undefined1 auStack_17 [15];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_48[0x10] = 0x9d;
  abStack_48[0x11] = 0x87;
  abStack_48[0x12] = 0x8b;
  abStack_48[0x13] = 0x89;
  abStack_48[0x14] = 0x80;
  abStack_48[0x15] = 0x88;
  abStack_48[0x16] = 0x9d;
  abStack_48[0x17] = 0xef;
  lVar1 = 0;
  abStack_48[0] = 0x88;
  abStack_48[1] = 0xb8;
  abStack_48[2] = 0xae;
  abStack_48[3] = 0xb3;
  abStack_48[4] = 0xfc;
  abStack_48[5] = 0x9b;
  abStack_48[6] = 0xb1;
  abStack_48[7] = 0xb3;
  abStack_48[8] = 0x8c;
  abStack_48[9] = 0x8e;
  abStack_48[10] = 0x95;
  abStack_48[0xb] = 0x8a;
  abStack_48[0xc] = 0x8a;
  abStack_48[0xd] = 0x82;
  abStack_48[0xe] = 0xc6;
  abStack_48[0xf] = 0xb3;
  abStack_48[0x18] = '\x01';
  do {
    abStack_48[lVar1 + 0x19] = (char)lVar1 - 0x28U ^ abStack_48[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xaa10e246;
  RegisterObjectInNamedGroup(param_2,abStack_48 + 0x19,0xffffffff);
  if (abStack_48[0x18] == '\x01') {
    lVar1 = -0x18;
    do {
      auStack_17[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1464152e0;
  return param_2;
}

