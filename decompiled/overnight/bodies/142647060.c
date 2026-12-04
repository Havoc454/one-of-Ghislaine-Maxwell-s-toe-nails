/* 142647060 | Ghidra decompilation */

undefined8 * FUN_142647060(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_28[8] = -0x3c;
  acStack_28[9] = -0x2e;
  acStack_28[10] = -0x1b;
  acStack_28[0xb] = -0x22;
  acStack_28[0xc] = -0x19;
  acStack_28[0xd] = 'u';
  acStack_28[0] = -0x51;
  acStack_28[1] = -0x32;
  acStack_28[2] = -0x28;
  acStack_28[3] = -0x30;
  acStack_28[4] = -0x22;
  acStack_28[5] = -0x32;
  acStack_28[6] = -0x26;
  acStack_28[7] = -0x71;
  cVar1 = -0x68;
  acStack_28[0xe] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xf] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x2d927276;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xf,1);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146674150;
  return param_2;
}

