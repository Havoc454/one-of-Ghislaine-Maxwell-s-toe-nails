/* 142513d30 | Ghidra decompilation */

undefined8 * FUN_142513d30(undefined8 param_1,undefined8 *param_2)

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
  acStack_38[0] = -1;
  acStack_38[1] = '\x0e';
  acStack_38[2] = '\v';
  acStack_38[3] = '\x1b';
  acStack_38[4] = '\x1b';
  acStack_38[5] = '\x1b';
  acStack_38[6] = -0x32;
  acStack_38[7] = -0xe;
  acStack_38[8] = '\x1f';
  acStack_38[9] = '\x1f';
  acStack_38[10] = '\x16';
  acStack_38[0xb] = '(';
  acStack_38[0xc] = '\x17';
  acStack_38[0xd] = ')';
  acStack_38[0xe] = '%';
  acStack_38[0xf] = ')';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xc2a3ec6a;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,4);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1461fa760;
  return param_2;
}

