/* 1426a1ae0 | Ghidra decompilation */

undefined8 * FUN_1426a1ae0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xc9;
  abStack_28[9] = 0xfb;
  abStack_28[10] = 0xeb;
  abStack_28[0xb] = 0xe1;
  abStack_28[0xc] = 0xe4;
  abStack_28[0xd] = 0xe2;
  abStack_28[0xe] = 0x92;
  lVar1 = 0x10;
  abStack_28[0] = 0xc3;
  abStack_28[1] = 0xe0;
  abStack_28[2] = 0xe8;
  abStack_28[3] = 0xe2;
  abStack_28[4] = 0xfa;
  abStack_28[5] = 0xe8;
  abStack_28[6] = 0xe6;
  abStack_28[7] = 0xab;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 + 0x74U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xcb3fdd9b;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14621e7c0;
  return param_2;
}

