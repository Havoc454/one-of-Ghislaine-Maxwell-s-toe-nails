/* 142646dd0 | Ghidra decompilation */

undefined8 * FUN_142646dd0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_28 [27];
  undefined1 auStack_d [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_28[8] = '\f';
  acStack_28[9] = '\x1f';
  acStack_28[10] = '\x18';
  acStack_28[0xb] = '!';
  acStack_28[0xc] = -0x51;
  acStack_28[0] = -0x10;
  acStack_28[1] = '\x13';
  acStack_28[2] = '\x19';
  acStack_28[3] = '\x0f';
  acStack_28[4] = '\x16';
  acStack_28[5] = '\x16';
  acStack_28[6] = -0x37;
  acStack_28[7] = -2;
  cVar1 = ']';
  acStack_28[0xd] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xe] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xbbc0f5ba;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xe,1);
  if (acStack_28[0xd] == '\x01') {
    lVar2 = -0xd;
    do {
      auStack_d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466a4cb0;
  FUN_141d57210(param_2 + 2);
  return param_2;
}

