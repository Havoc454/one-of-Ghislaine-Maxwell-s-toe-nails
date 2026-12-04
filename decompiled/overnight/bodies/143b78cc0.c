/* 143b78cc0 | Ghidra decompilation */

undefined8 * FUN_143b78cc0(undefined8 param_1,undefined8 *param_2)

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
  HashNameForRegistry(0,"Task Tuning");
  cVar1 = -0x46;
  acStack_48[0x10] = -0x37;
  acStack_48[0x11] = -0x3e;
  acStack_48[0x12] = -0x35;
  acStack_48[0x13] = 'Y';
  acStack_48[0] = -0x71;
  acStack_48[1] = -0x4b;
  acStack_48[2] = -0x42;
  acStack_48[3] = -0x52;
  acStack_48[4] = -0x43;
  acStack_48[5] = -0x41;
  acStack_48[6] = -0x4b;
  acStack_48[7] = -0x4c;
  acStack_48[8] = -0x51;
  acStack_48[9] = -0x3d;
  acStack_48[10] = -0x47;
  acStack_48[0xb] = -0x40;
  acStack_48[0xc] = -0x40;
  acStack_48[0xd] = 's';
  acStack_48[0xe] = -0x58;
  acStack_48[0xf] = -0x4a;
  acStack_48[0x14] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x15] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xd64e6bde;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x15,1);
  if (acStack_48[0x14] == '\x01') {
    lVar3 = -0x14;
    do {
      auStack_1f[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_14652e090;
  return param_2;
}

