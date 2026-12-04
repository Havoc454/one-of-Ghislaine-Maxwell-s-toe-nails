/* 142643710 | Ghidra decompilation */

undefined8 * FUN_142643710(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = 'j';
  lVar2 = 0;
  acStack_38[0x10] = -0x5a;
  acStack_38[0x11] = '\x01';
  acStack_38[0] = -0x14;
  acStack_38[1] = -4;
  acStack_38[2] = '\0';
  acStack_38[3] = '\x02';
  acStack_38[4] = -3;
  acStack_38[5] = '\a';
  acStack_38[6] = '\x01';
  acStack_38[7] = -0x43;
  acStack_38[8] = -0x21;
  acStack_38[9] = -0x18;
  acStack_38[10] = -0x40;
  acStack_38[0xb] = -0xb;
  acStack_38[0xc] = '\x03';
  acStack_38[0xd] = '\x16';
  acStack_38[0xe] = '\x0f';
  acStack_38[0xf] = '\x18';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x3beba5b5;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466afa80;
  return param_2;
}

