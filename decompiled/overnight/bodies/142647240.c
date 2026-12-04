/* 142647240 | Ghidra decompilation */

undefined8 * FUN_142647240(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = 'G';
  acStack_28[9] = 'U';
  acStack_28[10] = 'h';
  acStack_28[0xb] = 'a';
  acStack_28[0xc] = 'j';
  acStack_28[0xd] = -8;
  acStack_28[0] = '/';
  acStack_28[1] = 'Q';
  acStack_28[2] = 'S';
  acStack_28[3] = 'O';
  acStack_28[4] = 'd';
  acStack_28[5] = '\\';
  acStack_28[6] = 'e';
  acStack_28[7] = '\x12';
  cVar1 = '\x15';
  acStack_28[0xe] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xf] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x318ae92e;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xf,1);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14651b160;
  return param_2;
}

