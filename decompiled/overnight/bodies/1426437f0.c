/* 1426437f0 | Ghidra decompilation */

undefined8 * FUN_1426437f0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = '8';
  lVar2 = 0;
  acStack_38[0x10] = -0x28;
  acStack_38[0x11] = '\x01';
  acStack_38[0] = '\x1e';
  acStack_38[1] = '.';
  acStack_38[2] = '2';
  acStack_38[3] = '4';
  acStack_38[4] = '/';
  acStack_38[5] = '9';
  acStack_38[6] = '3';
  acStack_38[7] = -0x11;
  acStack_38[8] = '\x11';
  acStack_38[9] = '\x1a';
  acStack_38[10] = -0xe;
  acStack_38[0xb] = '\'';
  acStack_38[0xc] = '5';
  acStack_38[0xd] = 'H';
  acStack_38[0xe] = 'A';
  acStack_38[0xf] = 'J';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xc711201d;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466ac8f0;
  return param_2;
}

