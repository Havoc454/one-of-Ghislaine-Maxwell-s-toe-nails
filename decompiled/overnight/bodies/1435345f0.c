/* 1435345f0 | Ghidra decompilation */

undefined8 * FUN_1435345f0(undefined8 param_1,undefined8 *param_2)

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
  acStack_48[0x10] = -0x7a;
  acStack_48[0x11] = -0x80;
  acStack_48[0x12] = 't';
  acStack_48[0x13] = 'v';
  acStack_48[0x14] = -0x7f;
  acStack_48[0x15] = '{';
  acStack_48[0x16] = -0x76;
  acStack_48[0x17] = '\x18';
  cVar1 = -1;
  acStack_48[0] = 'Q';
  acStack_48[1] = 'c';
  acStack_48[2] = 'w';
  acStack_48[3] = 'l';
  acStack_48[4] = '%';
  acStack_48[5] = 'L';
  acStack_48[6] = 'v';
  acStack_48[7] = 't';
  acStack_48[8] = 'u';
  acStack_48[9] = 'y';
  acStack_48[10] = -0x7e;
  acStack_48[0xb] = 'u';
  acStack_48[0xc] = '{';
  acStack_48[0xd] = 'u';
  acStack_48[0xe] = '/';
  acStack_48[0xf] = 'd';
  acStack_48[0x18] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x19] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x735583c6;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x19,0xffffffff);
  if (acStack_48[0x18] == '\x01') {
    lVar2 = -0x18;
    do {
      auStack_17[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14641c920;
  return param_2;
}

