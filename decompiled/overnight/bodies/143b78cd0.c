/* 143b78cd0 | Ghidra decompilation */

undefined8 * FUN_143b78cd0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = -0x60;
  acStack_48[0x10] = -0x1d;
  acStack_48[0x11] = -0x24;
  acStack_48[0x12] = -0x1b;
  acStack_48[0x13] = 's';
  acStack_48[0] = -0x57;
  acStack_48[1] = -0x31;
  acStack_48[2] = -0x28;
  acStack_48[3] = -0x38;
  acStack_48[4] = -0x29;
  acStack_48[5] = -0x27;
  acStack_48[6] = -0x31;
  acStack_48[7] = -0x32;
  acStack_48[8] = -0x37;
  acStack_48[9] = -0x23;
  acStack_48[10] = -0x2d;
  acStack_48[0xb] = -0x26;
  acStack_48[0xc] = -0x26;
  acStack_48[0xd] = -0x73;
  acStack_48[0xe] = -0x3e;
  acStack_48[0xf] = -0x30;
  acStack_48[0x14] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x15] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x80cbd12f;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x15,1);
  if (acStack_48[0x14] == '\x01') {
    lVar3 = -0x14;
    do {
      auStack_1f[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_14652e070;
  return param_2;
}

