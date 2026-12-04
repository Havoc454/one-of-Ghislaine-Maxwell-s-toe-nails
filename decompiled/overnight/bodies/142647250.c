/* 142647250 | Ghidra decompilation */

undefined8 * FUN_142647250(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = '$';
  acStack_28[9] = '2';
  acStack_28[10] = 'E';
  acStack_28[0xb] = '>';
  acStack_28[0xc] = 'G';
  acStack_28[0xd] = -0x2b;
  acStack_28[0] = '\f';
  acStack_28[1] = '.';
  acStack_28[2] = '0';
  acStack_28[3] = ',';
  acStack_28[4] = 'A';
  acStack_28[5] = '9';
  acStack_28[6] = 'B';
  acStack_28[7] = -0x11;
  cVar1 = '8';
  acStack_28[0xe] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xf] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x4f03ee72;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xf,1);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14651b9e0;
  return param_2;
}

