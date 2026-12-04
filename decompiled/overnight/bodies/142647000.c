/* 142647000 | Ghidra decompilation */

undefined8 * FUN_142647000(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = '\x02';
  acStack_28[9] = '\x10';
  acStack_28[10] = '#';
  acStack_28[0xb] = '\x1c';
  acStack_28[0xc] = '%';
  acStack_28[0xd] = -0x4d;
  acStack_28[0] = -0x13;
  acStack_28[1] = '\f';
  acStack_28[2] = '\x16';
  acStack_28[3] = '\x0e';
  acStack_28[4] = '\x1c';
  acStack_28[5] = '\f';
  acStack_28[6] = '\x18';
  acStack_28[7] = -0x33;
  cVar1 = 'Z';
  acStack_28[0xe] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xf] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x7495f12c;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xf,1);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1463bf6f0;
  FUN_145b1a9e0(param_2 + 2);
  return param_2;
}

