/* 142647ba0 | Ghidra decompilation */

undefined8 * FUN_142647ba0(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = '1';
  acStack_28[9] = 'D';
  acStack_28[10] = '=';
  acStack_28[0xb] = 'F';
  acStack_28[0xc] = -0x2c;
  acStack_28[0] = '\v';
  acStack_28[1] = '8';
  acStack_28[2] = '7';
  acStack_28[3] = '-';
  acStack_28[4] = '-';
  acStack_28[5] = 'A';
  acStack_28[6] = -0x12;
  acStack_28[7] = '#';
  cVar1 = '8';
  acStack_28[0xd] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xe] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x405f2266;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xe,1);
  if (acStack_28[0xd] == '\x01') {
    lVar2 = -0xd;
    do {
      auStack_d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14653c2b0;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0;
  return param_2;
}

