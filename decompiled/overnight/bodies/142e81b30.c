/* 142e81b30 | Ghidra decompilation */

undefined8 * FUN_142e81b30(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_18 [13];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '\x10';
  lVar2 = 0;
  acStack_18[4] = 'Y';
  acStack_18[5] = -0xb;
  acStack_18[0] = '=';
  acStack_18[1] = 'V';
  acStack_18[2] = '^';
  acStack_18[3] = 'X';
  acStack_18[6] = '\x01';
  do {
    cVar3 = acStack_18[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_18[lVar2 + 7] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 6);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x27739710;
  RegisterObjectInNamedGroup(param_2,acStack_18 + 7,1);
  if (acStack_18[6] == '\x01') {
    lVar2 = -6;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146509b90;
  param_2[0x22] = 0;
  *(undefined4 *)(param_2 + 0x23) = 0;
  return param_2;
}

