/* 1426a1b30 | Ghidra decompilation */

undefined8 * FUN_1426a1b30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x95;
  abStack_28[9] = 0xa7;
  abStack_28[10] = 0xb7;
  abStack_28[0xb] = 0xbd;
  abStack_28[0xc] = 0xa0;
  abStack_28[0xd] = 0xa6;
  abStack_28[0xe] = 0xd6;
  lVar1 = 0x10;
  abStack_28[0] = 0x8f;
  abStack_28[1] = 0xac;
  abStack_28[2] = 0xa4;
  abStack_28[3] = 0xae;
  abStack_28[4] = 0xbe;
  abStack_28[5] = 0xac;
  abStack_28[6] = 0xa2;
  abStack_28[7] = 0xef;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 + 0xb8U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x42dd5793;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1462157f0;
  return param_2;
}

