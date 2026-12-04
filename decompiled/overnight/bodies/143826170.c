/* 143826170 | Ghidra decompilation */

undefined8 * FUN_143826170(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_58 [71];
  undefined1 auStack_11 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '\x10';
  lVar2 = 0;
  acStack_58[0] = 'D';
  acStack_58[1] = 'c';
  acStack_58[2] = 'S';
  acStack_58[3] = 'a';
  acStack_58[4] = 'g';
  acStack_58[5] = 'e';
  acStack_58[6] = 'e';
  acStack_58[7] = 'i';
  acStack_58[8] = 'l';
  acStack_58[9] = ':';
  acStack_58[10] = 'h';
  acStack_58[0xb] = '\\';
  acStack_58[0xc] = 'h';
  acStack_58[0xd] = 'v';
  acStack_58[0xe] = 'q';
  acStack_58[0xf] = 'd';
  acStack_58[0x10] = 'E';
  acStack_58[0x11] = 'o';
  acStack_58[0x12] = 'v';
  acStack_58[0x13] = 'u';
  acStack_58[0x14] = '}';
  acStack_58[0x15] = 'J';
  acStack_58[0x16] = '~';
  acStack_58[0x17] = 'p';
  acStack_58[0x18] = '|';
  acStack_58[0x19] = ']';
  acStack_58[0x1a] = '\x7f';
  acStack_58[0x1b] = 'y';
  acStack_58[0x1c] = 'q';
  acStack_58[0x1d] = 'n';
  acStack_58[0x1e] = 'p';
  acStack_58[0x1f] = '{';
  acStack_58[0x20] = 'u';
  acStack_58[0x21] = -0x7c;
  acStack_58[0x22] = '\x12';
  acStack_58[0x23] = '\x01';
  do {
    cVar3 = acStack_58[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_58[lVar2 + 0x24] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x23);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x64d0a96;
  RegisterObjectInNamedGroup(param_2,acStack_58 + 0x24,4);
  if (acStack_58[0x23] == '\x01') {
    lVar2 = -0x23;
    do {
      auStack_11[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146513440;
  FUN_145b6a180(param_2 + 2);
  return param_2;
}

