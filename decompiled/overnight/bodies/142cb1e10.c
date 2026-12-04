/* 142cb1e10 | Ghidra decompilation */

undefined8 * FUN_142cb1e10(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [45];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_38[0] = -0x2f;
  acStack_38[1] = -2;
  acStack_38[2] = -2;
  acStack_38[3] = '\a';
  acStack_38[4] = -9;
  acStack_38[5] = '\x05';
  acStack_38[6] = '\a';
  acStack_38[7] = -10;
  acStack_38[8] = '\n';
  acStack_38[9] = '\0';
  acStack_38[10] = '\a';
  acStack_38[0xb] = '\a';
  acStack_38[0xc] = -0x46;
  acStack_38[0xd] = -0x11;
  acStack_38[0xe] = '\x11';
  acStack_38[0xf] = '\v';
  acStack_38[0x10] = -1;
  acStack_38[0x11] = '\x01';
  acStack_38[0x12] = '\f';
  acStack_38[0x13] = '\x06';
  acStack_38[0x14] = '\x15';
  acStack_38[0x15] = -0x5d;
  cVar1 = 'r';
  acStack_38[0x16] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x17] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x16);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x2714201f;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x17,4);
  if (acStack_38[0x16] == '\x01') {
    lVar2 = -0x16;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146353c00;
  *(undefined4 *)(param_2 + 0x16) = 0;
  return param_2;
}

