/* 144a5ca60 | Ghidra decompilation */

undefined8 * FUN_144a5ca60(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_58 [80];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '\x10';
  lVar2 = 0;
  acStack_58[0] = 'F';
  acStack_58[1] = 'V';
  acStack_58[2] = 'Z';
  acStack_58[3] = '\\';
  acStack_58[4] = 'W';
  acStack_58[5] = 'a';
  acStack_58[6] = '[';
  acStack_58[7] = 'J';
  acStack_58[8] = ']';
  acStack_58[9] = 'j';
  acStack_58[10] = 'o';
  acStack_58[0xb] = '`';
  acStack_58[0xc] = 'j';
  acStack_58[0xd] = '`';
  acStack_58[0xe] = 'c';
  acStack_58[0xf] = 'c';
  acStack_58[0x10] = 'B';
  acStack_58[0x11] = 'f';
  acStack_58[0x12] = 'j';
  acStack_58[0x13] = 'd';
  acStack_58[0x14] = 'z';
  acStack_58[0x15] = 'n';
  acStack_58[0x16] = 'u';
  acStack_58[0x17] = '|';
  acStack_58[0x18] = 'z';
  acStack_58[0x19] = 'Q';
  acStack_58[0x1a] = 'o';
  acStack_58[0x1b] = 'w';
  acStack_58[0x1c] = '|';
  acStack_58[0x1d] = 'r';
  acStack_58[0x1e] = -0x80;
  acStack_58[0x1f] = '\x0f';
  acStack_58[0x20] = '\x01';
  do {
    cVar3 = acStack_58[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_58[lVar2 + 0x21] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x20);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x4c099d02;
  RegisterObjectInNamedGroup(param_2,acStack_58 + 0x21,1);
  if (acStack_58[0x20] == '\x01') {
    lVar2 = 0;
    do {
      acStack_58[lVar2 + 0x21] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x20);
  }
  *param_2 = &UNK_1466cd9b0;
  return param_2;
}

