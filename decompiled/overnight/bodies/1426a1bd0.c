/* 1426a1bd0 | Ghidra decompilation */

undefined8 * FUN_1426a1bd0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xa2;
  abStack_28[9] = 0x9e;
  abStack_28[10] = 0x8c;
  abStack_28[0xb] = 0x84;
  abStack_28[0xc] = 0x9f;
  abStack_28[0xd] = 0x9f;
  abStack_28[0xe] = 0xed;
  lVar1 = 0x10;
  abStack_28[0] = 0x98;
  abStack_28[1] = 0x85;
  abStack_28[2] = 0x8f;
  abStack_28[3] = 0x87;
  abStack_28[4] = 0x91;
  abStack_28[5] = 0x85;
  abStack_28[6] = 0x89;
  abStack_28[7] = 0xc6;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 - 0x31U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xab020cb3;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_146218920;
  return param_2;
}

