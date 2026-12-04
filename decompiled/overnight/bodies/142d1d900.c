/* 142d1d900 | Ghidra decompilation */

undefined8 * FUN_142d1d900(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [41];
  undefined1 auStack_1f [15];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"A.I.");
  cVar1 = 'X';
  acStack_48[0x10] = '\x1f';
  acStack_48[0x11] = '\x1e';
  acStack_48[0x12] = ',';
  acStack_48[0x13] = -0x45;
  acStack_48[0] = -0x17;
  acStack_48[1] = -0xe;
  acStack_48[2] = -0x36;
  acStack_48[3] = -0x11;
  acStack_48[4] = '\x15';
  acStack_48[5] = '\x0e';
  acStack_48[6] = '\x1a';
  acStack_48[7] = '\x1e';
  acStack_48[8] = '\x17';
  acStack_48[9] = '&';
  acStack_48[10] = '\x17';
  acStack_48[0xb] = -0x2d;
  acStack_48[0xc] = '\x01';
  acStack_48[0xd] = '\x16';
  acStack_48[0xe] = '$';
  acStack_48[0xf] = '\x18';
  acStack_48[0x14] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x15] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xcb834ed1;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x15,1);
  if (acStack_48[0x14] == '\x01') {
    lVar3 = -0x14;
    do {
      auStack_1f[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1463a6930;
  *(undefined4 *)((longlong)param_2 + 0x804) = 0;
  param_2[0x101] = &UNK_1463a6948;
  param_2[0x105] = &UNK_1463a6958;
  param_2[0x11c] = 0;
  param_2[0x11d] = 0;
  param_2[0x11e] = 0;
  *(undefined4 *)(param_2 + 0x11e) = 2;
  param_2[299] = 0;
  param_2[300] = 0;
  return param_2;
}

