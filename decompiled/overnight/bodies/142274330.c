/* 142274330 | Ghidra decompilation */

undefined8 * FUN_142274330(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [45];
  undefined1 auStack_1b [11];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  acStack_48[0] = -0x45;
  acStack_48[1] = -0x2e;
  acStack_48[2] = -0x22;
  acStack_48[3] = -0x20;
  acStack_48[4] = -0x33;
  acStack_48[5] = -0x1f;
  acStack_48[6] = -0x29;
  acStack_48[7] = -0x22;
  acStack_48[8] = -0x22;
  acStack_48[9] = -0x2e;
  acStack_48[10] = -0x22;
  acStack_48[0xb] = -0x6d;
  acStack_48[0xc] = -0x49;
  acStack_48[0xd] = -0x1f;
  acStack_48[0xe] = -0x21;
  acStack_48[0xf] = -0x19;
  acStack_48[0x10] = -0x68;
  acStack_48[0x11] = -0x34;
  acStack_48[0x12] = -0x21;
  acStack_48[0x13] = -0x11;
  acStack_48[0x14] = -0x11;
  acStack_48[0x15] = '}';
  cVar1 = -0x68;
  acStack_48[0x16] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x17] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x16);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x83698af8;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x17,1);
  if (acStack_48[0x16] == '\x01') {
    lVar3 = -0x16;
    do {
      auStack_1b[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_14619b420;
  return param_2;
}

