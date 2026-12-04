/* 1426436c0 | Ghidra decompilation */

undefined8 * FUN_1426436c0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = -0x73;
  lVar2 = 0;
  acStack_38[0x10] = -0x7d;
  acStack_38[0x11] = '\x01';
  acStack_38[0] = -0x37;
  acStack_38[1] = -0x27;
  acStack_38[2] = -0x23;
  acStack_38[3] = -0x21;
  acStack_38[4] = -0x26;
  acStack_38[5] = -0x1c;
  acStack_38[6] = -0x22;
  acStack_38[7] = -0x66;
  acStack_38[8] = -0x44;
  acStack_38[9] = -0x3b;
  acStack_38[10] = -99;
  acStack_38[0xb] = -0x2e;
  acStack_38[0xc] = -0x20;
  acStack_38[0xd] = -0xd;
  acStack_38[0xe] = -0x14;
  acStack_38[0xf] = -0xb;
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x6051bffd;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466adf80;
  return param_2;
}

