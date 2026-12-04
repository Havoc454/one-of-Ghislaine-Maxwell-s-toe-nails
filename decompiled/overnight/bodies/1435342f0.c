/* 1435342f0 | Ghidra decompilation */

undefined8 * FUN_1435342f0(undefined8 param_1,undefined8 *param_2)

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
  acStack_48[0x10] = '\x1a';
  acStack_48[0x11] = '\x14';
  acStack_48[0x12] = '\b';
  acStack_48[0x13] = '\n';
  acStack_48[0x14] = '\x15';
  acStack_48[0x15] = '\x0f';
  acStack_48[0x16] = '\x1e';
  acStack_48[0x17] = -0x54;
  cVar1 = 'k';
  acStack_48[0] = -0x1b;
  acStack_48[1] = -9;
  acStack_48[2] = '\v';
  acStack_48[3] = '\0';
  acStack_48[4] = -0x47;
  acStack_48[5] = -0x20;
  acStack_48[6] = '\n';
  acStack_48[7] = '\b';
  acStack_48[8] = '\t';
  acStack_48[9] = '\r';
  acStack_48[10] = '\x16';
  acStack_48[0xb] = '\t';
  acStack_48[0xc] = '\x0f';
  acStack_48[0xd] = '\t';
  acStack_48[0xe] = -0x3d;
  acStack_48[0xf] = -8;
  acStack_48[0x18] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x19] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x24d46720;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x19,0xffffffff);
  if (acStack_48[0x18] == '\x01') {
    lVar2 = -0x18;
    do {
      auStack_17[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14641bf10;
  return param_2;
}

