/* 1435343f0 | Ghidra decompilation */

undefined8 * FUN_1435343f0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_48 [49];
  undefined1 auStack_17 [15];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_48[0x10] = '(';
  acStack_48[0x11] = '\"';
  acStack_48[0x12] = '\x16';
  acStack_48[0x13] = '\x18';
  acStack_48[0x14] = '#';
  acStack_48[0x15] = '\x1d';
  acStack_48[0x16] = ',';
  acStack_48[0x17] = -0x46;
  cVar1 = ']';
  acStack_48[0] = -0xd;
  acStack_48[1] = '\x05';
  acStack_48[2] = '\x19';
  acStack_48[3] = '\x0e';
  acStack_48[4] = -0x39;
  acStack_48[5] = -0x12;
  acStack_48[6] = '\x18';
  acStack_48[7] = '\x16';
  acStack_48[8] = '\x17';
  acStack_48[9] = '\x1b';
  acStack_48[10] = '$';
  acStack_48[0xb] = '\x17';
  acStack_48[0xc] = '\x1d';
  acStack_48[0xd] = '\x17';
  acStack_48[0xe] = -0x2f;
  acStack_48[0xf] = '\x06';
  acStack_48[0x18] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x19] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xe4130376;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x19,0xffffffff);
  if (acStack_48[0x18] == '\x01') {
    lVar2 = -0x18;
    do {
      auStack_17[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14640dfb0;
  return param_2;
}

