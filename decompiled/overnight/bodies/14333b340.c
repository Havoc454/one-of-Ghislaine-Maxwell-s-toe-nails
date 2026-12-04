/* 14333b340 | Ghidra decompilation */

undefined8 * FUN_14333b340(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = 'm';
  acStack_28[9] = 'g';
  acStack_28[10] = 'c';
  acStack_28[0xb] = 'i';
  acStack_28[0xc] = 'c';
  acStack_28[0xd] = -3;
  acStack_28[0] = '@';
  acStack_28[1] = 'Z';
  acStack_28[2] = 'U';
  acStack_28[3] = '^';
  acStack_28[4] = 'i';
  acStack_28[5] = 'e';
  acStack_28[6] = '\x16';
  acStack_28[7] = 'K';
  cVar1 = '\x10';
  acStack_28[0xe] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xf] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xa69ecc96;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xf,1);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1463f8850;
  return param_2;
}

