/* 1437809c0 | Ghidra decompilation */

undefined8 * FUN_1437809c0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = ')';
  lVar2 = 0;
  acStack_38[0x10] = 'S';
  acStack_38[0x11] = 'M';
  acStack_38[0x12] = 'N';
  acStack_38[0x13] = -0x16;
  acStack_38[0] = '\x1c';
  acStack_38[1] = 'F';
  acStack_38[2] = 'O';
  acStack_38[3] = 'C';
  acStack_38[4] = 'M';
  acStack_38[5] = 'K';
  acStack_38[6] = 'K';
  acStack_38[7] = 'K';
  acStack_38[8] = 'D';
  acStack_38[9] = 'N';
  acStack_38[10] = 'U';
  acStack_38[0xb] = 'C';
  acStack_38[0xc] = 'O';
  acStack_38[0xd] = '\x04';
  acStack_38[0xe] = '2';
  acStack_38[0xf] = 'K';
  acStack_38[0x14] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x15] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x7b3fb9c3;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x15,1);
  if (acStack_38[0x14] == '\x01') {
    lVar2 = -0x14;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14650a3b0;
  return param_2;
}

