/* 144995c90 | Ghidra decompilation */

undefined8 * FUN_144995c90(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_48 [57];
  undefined1 auStack_f [7];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = -0x3b;
  lVar2 = 0;
  acStack_48[0x10] = -0x52;
  acStack_48[0x11] = -0x49;
  acStack_48[0x12] = 'm';
  acStack_48[0x13] = -0x5e;
  acStack_48[0x14] = -0x3c;
  acStack_48[0x15] = -0x42;
  acStack_48[0x16] = -0x4e;
  acStack_48[0x17] = -0x4c;
  acStack_48[0x18] = -0x41;
  acStack_48[0x19] = -0x47;
  acStack_48[0x1a] = -0x38;
  acStack_48[0x1b] = 'V';
  acStack_48[0] = '}';
  acStack_48[1] = -0x55;
  acStack_48[2] = -0x62;
  acStack_48[3] = -0x4e;
  acStack_48[4] = '_';
  acStack_48[5] = -0x6c;
  acStack_48[6] = -0x57;
  acStack_48[7] = -0x4c;
  acStack_48[8] = -0x4e;
  acStack_48[9] = -0x48;
  acStack_48[10] = -0x47;
  acStack_48[0xb] = -0x4e;
  acStack_48[0xc] = -0x54;
  acStack_48[0xd] = 'h';
  acStack_48[0xe] = -0x6c;
  acStack_48[0xf] = -0x4d;
  acStack_48[0x1c] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x1d] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1c);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xd26301e7;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x1d,4);
  if (acStack_48[0x1c] == '\x01') {
    lVar2 = -0x1c;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466b22f0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  return param_2;
}

