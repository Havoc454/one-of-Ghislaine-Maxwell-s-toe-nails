/* 143b78cb0 | Ghidra decompilation */

undefined8 * FUN_143b78cb0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = 'k';
  acStack_48[0x10] = '\x18';
  acStack_48[0x11] = '\x11';
  acStack_48[0x12] = '\x1a';
  acStack_48[0x13] = -0x58;
  acStack_48[0] = -0x22;
  acStack_48[1] = '\x04';
  acStack_48[2] = '\r';
  acStack_48[3] = -3;
  acStack_48[4] = '\f';
  acStack_48[5] = '\x0e';
  acStack_48[6] = '\x04';
  acStack_48[7] = '\x03';
  acStack_48[8] = -2;
  acStack_48[9] = '\x12';
  acStack_48[10] = '\b';
  acStack_48[0xb] = '\x0f';
  acStack_48[0xc] = '\x0f';
  acStack_48[0xd] = -0x3e;
  acStack_48[0xe] = -9;
  acStack_48[0xf] = '\x05';
  acStack_48[0x14] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x15] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xa4c39ac1;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x15,1);
  if (acStack_48[0x14] == '\x01') {
    lVar3 = -0x14;
    do {
      auStack_1f[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_14652e0b0;
  return param_2;
}

