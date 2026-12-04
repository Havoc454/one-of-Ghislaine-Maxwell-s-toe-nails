/* 143534630 | Ghidra decompilation */

undefined8 * FUN_143534630(undefined8 param_1,undefined8 *param_2)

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
  acStack_48[0x10] = -0x1b;
  acStack_48[0x11] = -0x21;
  acStack_48[0x12] = -0x2d;
  acStack_48[0x13] = -0x2b;
  acStack_48[0x14] = -0x20;
  acStack_48[0x15] = -0x26;
  acStack_48[0x16] = -0x17;
  acStack_48[0x17] = 'w';
  cVar1 = -0x60;
  acStack_48[0] = -0x50;
  acStack_48[1] = -0x3e;
  acStack_48[2] = -0x2a;
  acStack_48[3] = -0x35;
  acStack_48[4] = -0x7c;
  acStack_48[5] = -0x55;
  acStack_48[6] = -0x2b;
  acStack_48[7] = -0x2d;
  acStack_48[8] = -0x2c;
  acStack_48[9] = -0x28;
  acStack_48[10] = -0x1f;
  acStack_48[0xb] = -0x2c;
  acStack_48[0xc] = -0x26;
  acStack_48[0xd] = -0x2c;
  acStack_48[0xe] = -0x72;
  acStack_48[0xf] = -0x3d;
  acStack_48[0x18] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x19] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x1b994c72;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x19,0xffffffff);
  if (acStack_48[0x18] == '\x01') {
    lVar2 = -0x18;
    do {
      auStack_17[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14641bed0;
  return param_2;
}

