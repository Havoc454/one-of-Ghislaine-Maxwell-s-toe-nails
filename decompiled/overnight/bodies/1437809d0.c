/* 1437809d0 | Ghidra decompilation */

undefined8 * FUN_1437809d0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [41];
  undefined1 auStack_f [7];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = 'e';
  lVar2 = 0;
  acStack_38[0x10] = '\x17';
  acStack_38[0x11] = '\x11';
  acStack_38[0x12] = '\x12';
  acStack_38[0x13] = -0x52;
  acStack_38[0] = -0x20;
  acStack_38[1] = '\n';
  acStack_38[2] = '\x13';
  acStack_38[3] = '\a';
  acStack_38[4] = '\x11';
  acStack_38[5] = '\x0f';
  acStack_38[6] = '\x0f';
  acStack_38[7] = '\x0f';
  acStack_38[8] = '\b';
  acStack_38[9] = '\x12';
  acStack_38[10] = '\x19';
  acStack_38[0xb] = '\a';
  acStack_38[0xc] = '\x13';
  acStack_38[0xd] = -0x38;
  acStack_38[0xe] = -10;
  acStack_38[0xf] = '\x0f';
  acStack_38[0x14] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x15] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xe36231e9;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x15,1);
  if (acStack_38[0x14] == '\x01') {
    lVar2 = -0x14;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14650a300;
  return param_2;
}

