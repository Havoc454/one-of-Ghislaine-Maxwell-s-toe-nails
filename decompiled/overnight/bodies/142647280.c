/* 142647280 | Ghidra decompilation */

undefined8 * FUN_142647280(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = 'L';
  acStack_28[9] = 'Z';
  acStack_28[10] = 'm';
  acStack_28[0xb] = 'f';
  acStack_28[0xc] = 'o';
  acStack_28[0xd] = -3;
  acStack_28[0] = '4';
  acStack_28[1] = 'V';
  acStack_28[2] = 'X';
  acStack_28[3] = 'T';
  acStack_28[4] = 'i';
  acStack_28[5] = 'a';
  acStack_28[6] = 'j';
  acStack_28[7] = '\x17';
  cVar1 = '\x10';
  acStack_28[0xe] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xf] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x931552b4;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xf,1);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1465169d0;
  return param_2;
}

