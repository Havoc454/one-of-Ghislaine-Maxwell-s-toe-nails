/* 1426474b0 | Ghidra decompilation */

undefined8 * FUN_1426474b0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_28 [25];
  undefined1 auStack_f [7];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_28[0] = -0x1a;
  acStack_28[1] = '\x16';
  acStack_28[2] = '\x0e';
  acStack_28[3] = '\x13';
  acStack_28[4] = '\f';
  acStack_28[5] = -0x38;
  acStack_28[6] = -3;
  acStack_28[7] = '\v';
  cVar1 = ']';
  acStack_28[8] = '\x1e';
  acStack_28[9] = '\x17';
  acStack_28[10] = ' ';
  acStack_28[0xb] = -0x52;
  acStack_28[0xc] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xd] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xc);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x5e1040b3;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xd,1);
  if (acStack_28[0xc] == '\x01') {
    lVar2 = -0xc;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146525a40;
  return param_2;
}

