/* 143534470 | Ghidra decompilation */

undefined8 * FUN_143534470(undefined8 param_1,undefined8 *param_2)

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
  acStack_48[0x10] = ' ';
  acStack_48[0x11] = '\x1a';
  acStack_48[0x12] = '\x0e';
  acStack_48[0x13] = '\x10';
  acStack_48[0x14] = '\x1b';
  acStack_48[0x15] = '\x15';
  acStack_48[0x16] = '$';
  acStack_48[0x17] = -0x4e;
  cVar1 = 'e';
  acStack_48[0] = -0x15;
  acStack_48[1] = -3;
  acStack_48[2] = '\x11';
  acStack_48[3] = '\x06';
  acStack_48[4] = -0x41;
  acStack_48[5] = -0x1a;
  acStack_48[6] = '\x10';
  acStack_48[7] = '\x0e';
  acStack_48[8] = '\x0f';
  acStack_48[9] = '\x13';
  acStack_48[10] = '\x1c';
  acStack_48[0xb] = '\x0f';
  acStack_48[0xc] = '\x15';
  acStack_48[0xd] = '\x0f';
  acStack_48[0xe] = -0x37;
  acStack_48[0xf] = -2;
  acStack_48[0x18] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x19] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xb108e29e;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x19,0xffffffff);
  if (acStack_48[0x18] == '\x01') {
    lVar2 = -0x18;
    do {
      auStack_17[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14641c420;
  return param_2;
}

