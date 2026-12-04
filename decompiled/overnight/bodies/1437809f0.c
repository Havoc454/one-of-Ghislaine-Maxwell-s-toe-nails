/* 1437809f0 | Ghidra decompilation */

undefined8 * FUN_1437809f0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = 'k';
  lVar2 = 0;
  acStack_38[0x10] = '\x11';
  acStack_38[0x11] = '\v';
  acStack_38[0x12] = '\f';
  acStack_38[0x13] = -0x58;
  acStack_38[0] = -0x26;
  acStack_38[1] = '\x04';
  acStack_38[2] = '\r';
  acStack_38[3] = '\x01';
  acStack_38[4] = '\v';
  acStack_38[5] = '\t';
  acStack_38[6] = '\t';
  acStack_38[7] = '\t';
  acStack_38[8] = '\x02';
  acStack_38[9] = '\f';
  acStack_38[10] = '\x13';
  acStack_38[0xb] = '\x01';
  acStack_38[0xc] = '\r';
  acStack_38[0xd] = -0x3e;
  acStack_38[0xe] = -0x10;
  acStack_38[0xf] = '\t';
  acStack_38[0x14] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x15] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xb261e1b3;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x15,1);
  if (acStack_38[0x14] == '\x01') {
    lVar2 = -0x14;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14650a0f0;
  return param_2;
}

