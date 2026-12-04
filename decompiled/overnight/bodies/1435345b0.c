/* 1435345b0 | Ghidra decompilation */

undefined8 * FUN_1435345b0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_48 [49];
  undefined1 auStack_17 [15];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_48[0x10] = -0x5e;
  acStack_48[0x11] = -100;
  acStack_48[0x12] = -0x70;
  acStack_48[0x13] = -0x6e;
  acStack_48[0x14] = -99;
  acStack_48[0x15] = -0x69;
  acStack_48[0x16] = -0x5a;
  acStack_48[0x17] = '4';
  cVar1 = -0x1d;
  acStack_48[0] = 'm';
  acStack_48[1] = '\x7f';
  acStack_48[2] = -0x6d;
  acStack_48[3] = -0x78;
  acStack_48[4] = 'A';
  acStack_48[5] = 'h';
  acStack_48[6] = -0x6e;
  acStack_48[7] = -0x70;
  acStack_48[8] = -0x6f;
  acStack_48[9] = -0x6b;
  acStack_48[10] = -0x62;
  acStack_48[0xb] = -0x6f;
  acStack_48[0xc] = -0x69;
  acStack_48[0xd] = -0x6f;
  acStack_48[0xe] = 'K';
  acStack_48[0xf] = -0x80;
  acStack_48[0x18] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x19] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xa2a68af7;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x19,0xffffffff);
  if (acStack_48[0x18] == '\x01') {
    lVar2 = -0x18;
    do {
      auStack_17[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14641c8e0;
  return param_2;
}

