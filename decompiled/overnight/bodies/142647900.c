/* 142647900 | Ghidra decompilation */

undefined8 * FUN_142647900(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_28 [27];
  undefined1 auStack_d [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_28[8] = '\x0f';
  acStack_28[9] = '\"';
  acStack_28[10] = '\x1b';
  acStack_28[0xb] = '$';
  acStack_28[0xc] = -0x4e;
  acStack_28[0] = -0x17;
  acStack_28[1] = '\x16';
  acStack_28[2] = '\x15';
  acStack_28[3] = '\v';
  acStack_28[4] = '\v';
  acStack_28[5] = '\x1f';
  acStack_28[6] = -0x34;
  acStack_28[7] = '\x01';
  cVar1 = 'Z';
  acStack_28[0xd] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xe] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x6024d19a;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xe,1);
  if (acStack_28[0xd] == '\x01') {
    lVar2 = -0xd;
    do {
      auStack_d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1461fba30;
  return param_2;
}

