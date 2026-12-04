/* 142647960 | Ghidra decompilation */

undefined8 * FUN_142647960(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_36 [14];
  byte abStack_28 [27];
  undefined1 auStack_d [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x77;
  abStack_28[9] = 100;
  abStack_28[10] = 0x73;
  abStack_28[0xb] = 0x6a;
  abStack_28[0xc] = 0x1a;
  lVar1 = 0xe;
  abStack_28[0] = 0x4d;
  abStack_28[1] = 0x60;
  abStack_28[2] = 0x7d;
  abStack_28[3] = 0x73;
  abStack_28[4] = 0x73;
  abStack_28[5] = 0x67;
  abStack_28[6] = 0x34;
  abStack_28[7] = 0x41;
  abStack_28[0xd] = '\x01';
  do {
    abStack_28[lVar1] = abStack_36[lVar1] ^ (byte)lVar1;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1b);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x8b043d7f;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xe,1);
  if (abStack_28[0xd] == '\x01') {
    lVar1 = -0xd;
    do {
      auStack_d[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_146660a30;
  return param_2;
}

