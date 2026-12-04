/* 142643430 | Ghidra decompilation */

undefined8 * FUN_142643430(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = '\x15';
  lVar2 = 0;
  acStack_38[0x10] = -5;
  acStack_38[0x11] = '\x01';
  acStack_38[0] = 'A';
  acStack_38[1] = 'Q';
  acStack_38[2] = 'U';
  acStack_38[3] = 'W';
  acStack_38[4] = 'R';
  acStack_38[5] = '\\';
  acStack_38[6] = 'V';
  acStack_38[7] = '\x12';
  acStack_38[8] = '4';
  acStack_38[9] = '=';
  acStack_38[10] = '\x15';
  acStack_38[0xb] = 'J';
  acStack_38[0xc] = 'X';
  acStack_38[0xd] = 'k';
  acStack_38[0xe] = 'd';
  acStack_38[0xf] = 'm';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xa5596f96;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466abfd0;
  return param_2;
}

