/* 1435344b0 | Ghidra decompilation */

undefined8 * FUN_1435344b0(undefined8 param_1,undefined8 *param_2)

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
  acStack_48[0x10] = 'M';
  acStack_48[0x11] = 'G';
  acStack_48[0x12] = ';';
  acStack_48[0x13] = '=';
  acStack_48[0x14] = 'H';
  acStack_48[0x15] = 'B';
  acStack_48[0x16] = 'Q';
  acStack_48[0x17] = -0x21;
  cVar1 = '8';
  acStack_48[0] = '\x18';
  acStack_48[1] = '*';
  acStack_48[2] = '>';
  acStack_48[3] = '3';
  acStack_48[4] = -0x14;
  acStack_48[5] = '\x13';
  acStack_48[6] = '=';
  acStack_48[7] = ';';
  acStack_48[8] = '<';
  acStack_48[9] = '@';
  acStack_48[10] = 'I';
  acStack_48[0xb] = '<';
  acStack_48[0xc] = 'B';
  acStack_48[0xd] = '<';
  acStack_48[0xe] = -10;
  acStack_48[0xf] = '+';
  acStack_48[0x18] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x19] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xa1a73820;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x19,0xffffffff);
  if (acStack_48[0x18] == '\x01') {
    lVar2 = -0x18;
    do {
      auStack_17[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14641c940;
  return param_2;
}

