/* 142646d50 | Ghidra decompilation */

undefined8 * FUN_142646d50(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = -9;
  acStack_28[9] = '\n';
  acStack_28[10] = '\x03';
  acStack_28[0xb] = '\f';
  acStack_28[0xc] = -0x66;
  acStack_28[0] = -0x25;
  acStack_28[1] = -2;
  acStack_28[2] = '\x04';
  acStack_28[3] = -6;
  acStack_28[4] = '\x01';
  acStack_28[5] = '\x01';
  acStack_28[6] = -0x4c;
  acStack_28[7] = -0x17;
  cVar1 = 'r';
  acStack_28[0xd] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xe] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x342fb499;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xe,1);
  if (acStack_28[0xd] == '\x01') {
    lVar2 = -0xd;
    do {
      auStack_d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1463c1d30;
  FUN_1458665f0(param_2 + 2);
  return param_2;
}

