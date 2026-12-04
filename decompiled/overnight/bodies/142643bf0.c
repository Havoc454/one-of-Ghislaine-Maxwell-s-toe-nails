/* 142643bf0 | Ghidra decompilation */

undefined8 * FUN_142643bf0(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = -9;
  acStack_28[9] = '\x05';
  acStack_28[10] = '\x18';
  acStack_28[0xb] = '\x11';
  acStack_28[0xc] = '\x1a';
  acStack_28[0xd] = -0x58;
  acStack_28[0] = -0x12;
  acStack_28[1] = '\x01';
  acStack_28[2] = '\x0f';
  acStack_28[3] = '\x14';
  acStack_28[4] = '\b';
  acStack_28[5] = '\x03';
  acStack_28[6] = '\x06';
  acStack_28[7] = -0x3e;
  cVar1 = 'e';
  acStack_28[0xe] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xf] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xf0378e8f;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xf,1);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146670a30;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined4 *)(param_2 + 0x16) = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  return param_2;
}

