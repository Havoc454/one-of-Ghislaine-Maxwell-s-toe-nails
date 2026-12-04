/* 143cf11f0 | Ghidra decompilation */

undefined8 * FUN_143cf11f0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = 'X';
  lVar2 = 0;
  acStack_58[0] = -2;
  acStack_58[1] = '\x0e';
  acStack_58[2] = '\x12';
  acStack_58[3] = '\x14';
  acStack_58[4] = '\x0f';
  acStack_58[5] = '\x19';
  acStack_58[6] = '\x13';
  acStack_58[7] = -0x31;
  acStack_58[8] = '\0';
  acStack_58[9] = '&';
  acStack_58[10] = '\x14';
  acStack_58[0xb] = '\x1f';
  acStack_58[0xc] = '\x1d';
  acStack_58[0xd] = '\x18';
  acStack_58[0xe] = -0x2a;
  acStack_58[0xf] = '\v';
  acStack_58[0x10] = '*';
  acStack_58[0x11] = '\x1a';
  acStack_58[0x12] = '(';
  acStack_58[0x13] = '.';
  acStack_58[0x14] = ',';
  acStack_58[0x15] = ',';
  acStack_58[0x16] = '0';
  acStack_58[0x17] = '3';
  acStack_58[0x18] = -0x20;
  acStack_58[0x19] = '\x04';
  acStack_58[0x1a] = '1';
  acStack_58[0x1b] = '0';
  acStack_58[0x1c] = '4';
  acStack_58[0x1d] = '4';
  acStack_58[0x1e] = '4';
  acStack_58[0x1f] = ',';
  acStack_58[0x20] = '6';
  acStack_58[0x21] = '=';
  acStack_58[0x22] = -0x36;
  acStack_58[0x23] = '\x01';
  do {
    cVar3 = acStack_58[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_58[lVar2 + 0x24] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x23);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xe847e23e;
  RegisterObjectInNamedGroup(param_2,acStack_58 + 0x24,1);
  if (acStack_58[0x23] == '\x01') {
    lVar2 = -0x23;
    do {
      auStack_11[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1465459e0;
  return param_2;
}

