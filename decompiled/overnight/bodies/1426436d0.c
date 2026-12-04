/* 1426436d0 | Ghidra decompilation */

undefined8 * FUN_1426436d0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = ')';
  lVar2 = 0;
  acStack_38[0x10] = -0x19;
  acStack_38[0x11] = '\x01';
  acStack_38[0] = '-';
  acStack_38[1] = '=';
  acStack_38[2] = 'A';
  acStack_38[3] = 'C';
  acStack_38[4] = '>';
  acStack_38[5] = 'H';
  acStack_38[6] = 'B';
  acStack_38[7] = -2;
  acStack_38[8] = ' ';
  acStack_38[9] = ')';
  acStack_38[10] = '\x01';
  acStack_38[0xb] = '6';
  acStack_38[0xc] = 'D';
  acStack_38[0xd] = 'W';
  acStack_38[0xe] = 'P';
  acStack_38[0xf] = 'Y';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x3d376c68;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466ab6b0;
  return param_2;
}

