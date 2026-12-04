/* 142647a50 | Ghidra decompilation */

undefined8 * FUN_142647a50(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = -0x24;
  acStack_28[9] = -0x11;
  acStack_28[10] = -0x18;
  acStack_28[0xb] = -0xf;
  acStack_28[0xc] = '\x7f';
  acStack_28[0] = -0x4a;
  acStack_28[1] = -0x1d;
  acStack_28[2] = -0x1e;
  acStack_28[3] = -0x28;
  acStack_28[4] = -0x28;
  acStack_28[5] = -0x14;
  acStack_28[6] = -0x67;
  acStack_28[7] = -0x32;
  cVar1 = -0x73;
  acStack_28[0xd] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xe] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x83702a4c;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xe,1);
  if (acStack_28[0xd] == '\x01') {
    lVar2 = -0xd;
    do {
      auStack_d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146392cf0;
  param_2[5] = 0;
  param_2[6] = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  return param_2;
}

