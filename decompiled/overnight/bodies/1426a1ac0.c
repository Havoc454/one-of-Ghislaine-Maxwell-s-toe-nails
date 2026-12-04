/* 1426a1ac0 | Ghidra decompilation */

undefined8 * FUN_1426a1ac0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x5a;
  abStack_28[9] = 0x56;
  abStack_28[10] = 0x44;
  abStack_28[0xb] = 0x4c;
  abStack_28[0xc] = 0x57;
  abStack_28[0xd] = 0x57;
  abStack_28[0xe] = 0x25;
  lVar1 = 0x10;
  abStack_28[0] = 0x50;
  abStack_28[1] = 0x7d;
  abStack_28[2] = 0x77;
  abStack_28[3] = 0x7f;
  abStack_28[4] = 0x69;
  abStack_28[5] = 0x7d;
  abStack_28[6] = 0x71;
  abStack_28[7] = 0x3e;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 + 7U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x28e16120;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14621ec60;
  return param_2;
}

