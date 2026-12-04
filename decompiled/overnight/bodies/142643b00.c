/* 142643b00 | Ghidra decompilation */

undefined8 * FUN_142643b00(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xb4;
  abStack_28[9] = 0x80;
  abStack_28[10] = 0x91;
  abStack_28[0xb] = 0x88;
  abStack_28[0xc] = 0x97;
  abStack_28[0xd] = 0xe5;
  abStack_28[0] = 0x8e;
  abStack_28[1] = 0xbc;
  abStack_28[2] = 0xb2;
  abStack_28[3] = 0xb2;
  abStack_28[4] = 0xbf;
  abStack_28[5] = 0xb1;
  abStack_28[6] = 0xbb;
  abStack_28[7] = 0xff;
  lVar1 = 0;
  abStack_28[0xe] = '\x01';
  do {
    abStack_28[lVar1 + 0xf] = (char)lVar1 - 0x28U ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xffb07e0e;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xf,1);
  if (abStack_28[0xe] == '\x01') {
    lVar1 = -0xe;
    do {
      auStack_b[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466695a0;
  return param_2;
}

