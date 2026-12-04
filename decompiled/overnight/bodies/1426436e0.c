/* 1426436e0 | Ghidra decompilation */

undefined8 * FUN_1426436e0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = 'Z';
  lVar2 = 0;
  acStack_38[0x10] = -0x4a;
  acStack_38[0x11] = '\x01';
  acStack_38[0] = -4;
  acStack_38[1] = '\f';
  acStack_38[2] = '\x10';
  acStack_38[3] = '\x12';
  acStack_38[4] = '\r';
  acStack_38[5] = '\x17';
  acStack_38[6] = '\x11';
  acStack_38[7] = -0x33;
  acStack_38[8] = -0x11;
  acStack_38[9] = -8;
  acStack_38[10] = -0x30;
  acStack_38[0xb] = '\x05';
  acStack_38[0xc] = '\x13';
  acStack_38[0xd] = '&';
  acStack_38[0xe] = '\x1f';
  acStack_38[0xf] = '(';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xb28def4b;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466b0c80;
  return param_2;
}

