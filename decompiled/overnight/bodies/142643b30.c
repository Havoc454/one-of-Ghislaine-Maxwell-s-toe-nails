/* 142643b30 | Ghidra decompilation */

undefined8 * FUN_142643b30(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x42;
  abStack_28[9] = 0x76;
  abStack_28[10] = 0x6b;
  abStack_28[0xb] = 0x72;
  abStack_28[0xc] = 0x69;
  abStack_28[0xd] = 0x1b;
  abStack_28[0] = 0x58;
  abStack_28[1] = 0x6a;
  abStack_28[2] = 0x78;
  abStack_28[3] = 0x78;
  abStack_28[4] = 0x71;
  abStack_28[5] = 0x7f;
  abStack_28[6] = 0x71;
  abStack_28[7] = 0x35;
  lVar1 = 0;
  abStack_28[0xe] = '\x01';
  do {
    abStack_28[lVar1 + 0xf] = (char)lVar1 + 0xeU ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xaa21baa3;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xf,1);
  if (abStack_28[0xe] == '\x01') {
    lVar1 = -0xe;
    do {
      auStack_b[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14666b330;
  return param_2;
}

