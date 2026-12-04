/* 143534190 | Ghidra decompilation */

undefined8 * FUN_143534190(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_48 [59];
  undefined1 auStack_d [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = -0x40;
  lVar2 = 0;
  acStack_48[0x10] = -0x4c;
  acStack_48[0x11] = -0x46;
  acStack_48[0x12] = -0x48;
  acStack_48[0x13] = -0x44;
  acStack_48[0x14] = -0x47;
  acStack_48[0x15] = -0x39;
  acStack_48[0x16] = -0x62;
  acStack_48[0x17] = -0x44;
  acStack_48[0x18] = -0x3c;
  acStack_48[0x19] = -0x37;
  acStack_48[0x1a] = -0x41;
  acStack_48[0x1b] = -0x33;
  acStack_48[0x1c] = '\\';
  acStack_48[0] = -0x70;
  acStack_48[1] = -0x5a;
  acStack_48[2] = -0x5a;
  acStack_48[3] = -0x66;
  acStack_48[4] = -0x5b;
  acStack_48[5] = -0x4d;
  acStack_48[6] = -0x56;
  acStack_48[7] = -0x54;
  acStack_48[8] = -0x46;
  acStack_48[9] = -100;
  acStack_48[10] = -0x46;
  acStack_48[0xb] = -0x50;
  acStack_48[0xc] = -0x4f;
  acStack_48[0xd] = -0x4f;
  acStack_48[0xe] = -0x65;
  acStack_48[0xf] = -0x42;
  acStack_48[0x1d] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x1e] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1d);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x246155ac;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x1e,1);
  if (acStack_48[0x1d] == '\x01') {
    lVar2 = -0x1d;
    do {
      auStack_d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14641c960;
  return param_2;
}

