/* 143b65e30 | Ghidra decompilation */

undefined8 * FUN_143b65e30(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = -0x68;
  lVar2 = 0;
  acStack_48[0x10] = -0x21;
  acStack_48[0x11] = -0x22;
  acStack_48[0x12] = -0x14;
  acStack_48[0x13] = -0x65;
  acStack_48[0x14] = -0x30;
  acStack_48[0x15] = -0xe;
  acStack_48[0x16] = -0x14;
  acStack_48[0x17] = -0x20;
  acStack_48[0x18] = -0x1e;
  acStack_48[0x19] = -0x13;
  acStack_48[0x1a] = -0x19;
  acStack_48[0x1b] = -10;
  acStack_48[0x1c] = -0x7c;
  acStack_48[0] = -0x52;
  acStack_48[1] = -0x2b;
  acStack_48[2] = -0x27;
  acStack_48[3] = -0x32;
  acStack_48[4] = -0x29;
  acStack_48[5] = -0x73;
  acStack_48[6] = -0x3f;
  acStack_48[7] = -0x21;
  acStack_48[8] = -0x2f;
  acStack_48[9] = -0x18;
  acStack_48[10] = -0x20;
  acStack_48[0xb] = -0x6d;
  acStack_48[0xc] = -0x3f;
  acStack_48[0xd] = -0x2a;
  acStack_48[0xe] = -0x1c;
  acStack_48[0xf] = -0x28;
  acStack_48[0x1d] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x1e] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1d);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x66c33196;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x1e,4);
  if (acStack_48[0x1d] == '\x01') {
    lVar2 = -0x1d;
    do {
      auStack_d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14652c0c0;
  return param_2;
}

