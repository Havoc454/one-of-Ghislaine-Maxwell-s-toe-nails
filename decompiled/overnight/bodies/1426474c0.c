/* 1426474c0 | Ghidra decompilation */

undefined8 * FUN_1426474c0(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = 'n';
  acStack_28[9] = '^';
  acStack_28[10] = 'h';
  acStack_28[0xb] = 'o';
  acStack_28[0xc] = 'o';
  acStack_28[0xd] = -3;
  acStack_28[0] = 'B';
  acStack_28[1] = 'R';
  acStack_28[2] = '`';
  acStack_28[3] = 'W';
  acStack_28[4] = 'c';
  acStack_28[5] = 'b';
  acStack_28[6] = '\x16';
  acStack_28[7] = '<';
  cVar1 = '\x10';
  acStack_28[0xe] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xf] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xda84b2ea;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xf,1);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1465244e0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  return param_2;
}

