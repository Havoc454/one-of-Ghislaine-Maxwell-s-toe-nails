/* 1437809e0 | Ghidra decompilation */

undefined8 * FUN_1437809e0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = ']';
  lVar2 = 0;
  acStack_38[0x10] = '\x1f';
  acStack_38[0x11] = '\x19';
  acStack_38[0x12] = '\x1a';
  acStack_38[0x13] = -0x4a;
  acStack_38[0] = -0x18;
  acStack_38[1] = '\x12';
  acStack_38[2] = '\x1b';
  acStack_38[3] = '\x0f';
  acStack_38[4] = '\x19';
  acStack_38[5] = '\x17';
  acStack_38[6] = '\x17';
  acStack_38[7] = '\x17';
  acStack_38[8] = '\x10';
  acStack_38[9] = '\x1a';
  acStack_38[10] = '!';
  acStack_38[0xb] = '\x0f';
  acStack_38[0xc] = '\x1b';
  acStack_38[0xd] = -0x30;
  acStack_38[0xe] = -2;
  acStack_38[0xf] = '\x17';
  acStack_38[0x14] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x15] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x8daa528a;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x15,1);
  if (acStack_38[0x14] == '\x01') {
    lVar2 = -0x14;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14650a250;
  return param_2;
}

