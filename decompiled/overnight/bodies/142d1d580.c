/* 142d1d580 | Ghidra decompilation */

undefined8 * FUN_142d1d580(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_38 [37];
  undefined1 auStack_13 [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  cVar1 = 'Z';
  acStack_38[0x10] = ')';
  acStack_38[0x11] = -0x49;
  acStack_38[0] = -6;
  acStack_38[1] = '\b';
  acStack_38[2] = '\v';
  acStack_38[3] = '\x1d';
  acStack_38[4] = '\x13';
  acStack_38[5] = '\x0e';
  acStack_38[6] = '\r';
  acStack_38[7] = '\x19';
  acStack_38[8] = -0x32;
  acStack_38[9] = -0x10;
  acStack_38[10] = '\x1e';
  acStack_38[0xb] = '\x12';
  acStack_38[0xc] = '\x1e';
  acStack_38[0xd] = ',';
  acStack_38[0xe] = '\'';
  acStack_38[0xf] = '\x1e';
  acStack_38[0x12] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x13] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x12);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xac3ee942;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x13,1);
  if (acStack_38[0x12] == '\x01') {
    lVar3 = -0x12;
    do {
      auStack_13[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1463708f0;
  return param_2;
}

