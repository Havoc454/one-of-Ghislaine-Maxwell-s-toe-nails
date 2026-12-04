/* 142646800 | Ghidra decompilation */

undefined8 * FUN_142646800(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x70;
  abStack_28[9] = 5;
  abStack_28[10] = 0x33;
  abStack_28[0xb] = 0x20;
  abStack_28[0xc] = 0x3f;
  abStack_28[0xd] = 0x26;
  abStack_28[0xe] = 0x56;
  lVar1 = 0x10;
  abStack_28[0] = 0x1a;
  abStack_28[1] = 0x2c;
  abStack_28[2] = 0x2b;
  abStack_28[3] = 0x28;
  abStack_28[4] = 0x38;
  abStack_28[5] = 0x24;
  abStack_28[6] = 0x21;
  abStack_28[7] = 0x21;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 + 0x38U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x75d675f4;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466594d0;
  FUN_141aaa580(param_2 + 2);
  FUN_141aaa580(param_2 + 7);
  FUN_141aaa580(param_2 + 0xc);
  FUN_141aaa580(param_2 + 0x11);
  FUN_141aaa580(param_2 + 0x16);
  FUN_141aaa580(param_2 + 0x1b);
  FUN_141aaa580(param_2 + 0x20);
  FUN_141aaa580(param_2 + 0x25);
  FUN_141aaa580(param_2 + 0x2a);
  FUN_141aaa580(param_2 + 0x2f);
  FUN_141aaa580(param_2 + 0x34);
  FUN_141aaa580(param_2 + 0x39);
  FUN_141aaa580(param_2 + 0x3e);
  FUN_141aaa580(param_2 + 0x43);
  FUN_141aaa580(param_2 + 0x48);
  FUN_141aaa580(param_2 + 0x4d);
  FUN_141aaa580(param_2 + 0x52);
  FUN_141aaa580(param_2 + 0x57);
  *(undefined4 *)(param_2 + 0x5c) = 0;
  return param_2;
}

