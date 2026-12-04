/* 144995d60 | Ghidra decompilation */

undefined8 * FUN_144995d60(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_48 [55];
  undefined1 auStack_11 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '\v';
  lVar2 = 0;
  acStack_48[0x10] = 'j';
  acStack_48[0x11] = '&';
  acStack_48[0x12] = '[';
  acStack_48[0x13] = '}';
  acStack_48[0x14] = 'w';
  acStack_48[0x15] = 'k';
  acStack_48[0x16] = 'm';
  acStack_48[0x17] = 'x';
  acStack_48[0x18] = 'r';
  acStack_48[0x19] = -0x7f;
  acStack_48[0x1a] = '\x0f';
  acStack_48[0] = '7';
  acStack_48[1] = 'e';
  acStack_48[2] = 'X';
  acStack_48[3] = 'l';
  acStack_48[4] = '\x19';
  acStack_48[5] = 'M';
  acStack_48[6] = 'o';
  acStack_48[7] = ']';
  acStack_48[8] = 'v';
  acStack_48[9] = '\x1e';
  acStack_48[10] = 'N';
  acStack_48[0xb] = 'n';
  acStack_48[0xc] = '!';
  acStack_48[0xd] = 'N';
  acStack_48[0xe] = 'l';
  acStack_48[0xf] = 'r';
  acStack_48[0x1b] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x1c] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1b);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xa09a99f3;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x1c,4);
  if (acStack_48[0x1b] == '\x01') {
    lVar2 = -0x1b;
    do {
      auStack_11[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466b22d0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  return param_2;
}

