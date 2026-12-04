/* 142643a00 | Ghidra decompilation */

undefined8 * FUN_142643a00(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [39];
  undefined1 auStack_11 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = 'k';
  lVar2 = 0;
  acStack_38[0] = -0x25;
  acStack_38[1] = '\x05';
  acStack_38[2] = '\t';
  acStack_38[3] = '\x05';
  acStack_38[4] = -6;
  acStack_38[5] = '\x0e';
  acStack_38[6] = '\x04';
  acStack_38[7] = '\v';
  acStack_38[8] = '\v';
  acStack_38[9] = -0x42;
  acStack_38[10] = '\f';
  acStack_38[0xb] = '\x0f';
  acStack_38[0xc] = '\x17';
  acStack_38[0xd] = '\a';
  acStack_38[0xe] = '\x10';
  acStack_38[0xf] = '\t';
  acStack_38[0x10] = '\x13';
  acStack_38[0x11] = '\x1a';
  acStack_38[0x12] = -0x59;
  acStack_38[0x13] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x14] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x13);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xcad5e914;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x14,4);
  if (acStack_38[0x13] == '\x01') {
    lVar2 = -0x13;
    do {
      auStack_11[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1465ad1d0;
  return param_2;
}

