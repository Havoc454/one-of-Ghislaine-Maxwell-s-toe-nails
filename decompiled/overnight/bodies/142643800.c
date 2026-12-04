/* 142643800 | Ghidra decompilation */

undefined8 * FUN_142643800(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = '\x18';
  lVar2 = 0;
  acStack_38[0x10] = -8;
  acStack_38[0x11] = '\x01';
  acStack_38[0] = '>';
  acStack_38[1] = 'N';
  acStack_38[2] = 'R';
  acStack_38[3] = 'T';
  acStack_38[4] = 'O';
  acStack_38[5] = 'Y';
  acStack_38[6] = 'S';
  acStack_38[7] = '\x0f';
  acStack_38[8] = '1';
  acStack_38[9] = ':';
  acStack_38[10] = '\x12';
  acStack_38[0xb] = 'G';
  acStack_38[0xc] = 'U';
  acStack_38[0xd] = 'h';
  acStack_38[0xe] = 'a';
  acStack_38[0xf] = 'j';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x4772f3d6;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466b3060;
  return param_2;
}

