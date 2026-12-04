/* 144bb7940 | Ghidra decompilation */

undefined8 * FUN_144bb7940(undefined8 param_1,undefined8 *param_2)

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
  HashNameForRegistry(0,"Game Logic");
  cVar1 = 'X';
  acStack_48[0x10] = '$';
  acStack_48[0x11] = '\x1e';
  acStack_48[0x12] = '-';
  acStack_48[0x13] = -0x45;
  acStack_48[0] = -0x14;
  acStack_48[1] = '\x18';
  acStack_48[2] = '!';
  acStack_48[3] = '\x19';
  acStack_48[4] = '\x11';
  acStack_48[5] = '\x11';
  acStack_48[6] = '\x01';
  acStack_48[7] = '#';
  acStack_48[8] = '\x11';
  acStack_48[9] = '%';
  acStack_48[10] = '\x17';
  acStack_48[0xb] = '\a';
  acStack_48[0xc] = ')';
  acStack_48[0xd] = '#';
  acStack_48[0xe] = '\x17';
  acStack_48[0xf] = '\x19';
  acStack_48[0x14] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x15] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xd79c5f8c;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x15,1);
  if (acStack_48[0x14] == '\x01') {
    lVar3 = -0x14;
    do {
      auStack_1f[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1466e2720;
  return param_2;
}

