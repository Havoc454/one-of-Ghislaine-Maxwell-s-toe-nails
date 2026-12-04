/* 1426452f0 | Ghidra decompilation */

undefined8 * FUN_1426452f0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xc0;
  abStack_28[9] = 0xb5;
  abStack_28[10] = 0x83;
  abStack_28[0xb] = 0x90;
  abStack_28[0xc] = 0x8f;
  abStack_28[0xd] = 0x96;
  abStack_28[0xe] = 0xe6;
  lVar1 = 0x10;
  abStack_28[0] = 0x95;
  abStack_28[1] = 0xb6;
  abStack_28[2] = 0xac;
  abStack_28[3] = 0xbe;
  abStack_28[4] = 0xb1;
  abStack_28[5] = 0xb8;
  abStack_28[6] = 0xb0;
  abStack_28[7] = 0xab;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 - 0x38U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x876c9685;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466ddcd0;
  FUN_145bc0610(param_2 + 2);
  return param_2;
}

