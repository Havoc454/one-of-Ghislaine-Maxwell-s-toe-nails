/* 142643b70 | Ghidra decompilation */

undefined8 * FUN_142643b70(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[8] = 'D';
  acStack_28[9] = 'R';
  acStack_28[10] = 'e';
  acStack_28[0xb] = '^';
  acStack_28[0xc] = 'g';
  acStack_28[0xd] = -0xb;
  acStack_28[0] = '>';
  acStack_28[1] = 'N';
  acStack_28[2] = 'R';
  acStack_28[3] = 'T';
  acStack_28[4] = 'O';
  acStack_28[5] = 'Y';
  acStack_28[6] = 'S';
  acStack_28[7] = '\x0f';
  cVar1 = '\x18';
  acStack_28[0xe] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xf] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x9f166c28;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xf,1);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146665740;
  FUN_141d4bcd0(param_2 + 2);
  return param_2;
}

