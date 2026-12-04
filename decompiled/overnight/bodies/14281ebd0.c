/* 14281ebd0 | Ghidra decompilation */

undefined8 * FUN_14281ebd0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [51];
  undefined1 auStack_15 [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Player Tunables");
  cVar1 = 'Z';
  acStack_48[0x10] = 0x1b;
  acStack_48[0x11] = ')';
  acStack_48[0x12] = '\x19';
  acStack_48[0x13] = '\x1c';
  acStack_48[0x14] = '.';
  acStack_48[0x15] = '$';
  acStack_48[0x16] = '+';
  acStack_48[0x17] = '+';
  acStack_48[0x18] = -0x42;
  acStack_48[0] = -10;
  acStack_48[1] = '\x13';
  acStack_48[2] = '\t';
  acStack_48[3] = '\"';
  acStack_48[4] = '\x0f';
  acStack_48[5] = '\x1d';
  acStack_48[6] = -0x34;
  acStack_48[7] = -0x11;
  acStack_48[8] = 0x23;
  acStack_48[9] = '\x13';
  acStack_48[10] = '\x14';
  acStack_48[0xb] = '*';
  acStack_48[0xc] = -0x2e;
  acStack_48[0xd] = -4;
  acStack_48[0xe] = '\"';
  acStack_48[0xf] = ')';
  acStack_48[0x19] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x1a] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x19);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x5daf0d2d;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x1a,1);
  if (acStack_48[0x19] == '\x01') {
    lVar3 = -0x19;
    do {
      auStack_15[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1462f7cc0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  return param_2;
}

