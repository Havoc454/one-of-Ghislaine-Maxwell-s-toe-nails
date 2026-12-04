/* 142643700 | Ghidra decompilation */

undefined8 * FUN_142643700(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = 'X';
  lVar2 = 0;
  acStack_38[0x10] = -0x48;
  acStack_38[0x11] = '\x01';
  acStack_38[0] = -2;
  acStack_38[1] = '\x0e';
  acStack_38[2] = '\x12';
  acStack_38[3] = '\x14';
  acStack_38[4] = '\x0f';
  acStack_38[5] = '\x19';
  acStack_38[6] = '\x13';
  acStack_38[7] = -0x31;
  acStack_38[8] = -0xf;
  acStack_38[9] = -6;
  acStack_38[10] = -0x2e;
  acStack_38[0xb] = '\a';
  acStack_38[0xc] = '\x15';
  acStack_38[0xd] = '(';
  acStack_38[0xe] = '!';
  acStack_38[0xf] = '*';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x4f845b4;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466af5f0;
  return param_2;
}

