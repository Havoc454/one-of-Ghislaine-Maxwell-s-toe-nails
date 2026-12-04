/* 142648330 | Ghidra decompilation */

undefined8 * FUN_142648330(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [43];
  undefined1 auStack_1d [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Animals");
  acStack_48[0] = -0x29;
  acStack_48[1] = '\x05';
  acStack_48[2] = '\x01';
  acStack_48[3] = '\x06';
  acStack_48[4] = -5;
  acStack_48[5] = '\a';
  acStack_48[6] = -0x44;
  acStack_48[7] = -0x1c;
  acStack_48[8] = '\n';
  acStack_48[9] = '\x0e';
  acStack_48[10] = '\x02';
  acStack_48[0xb] = '\x02';
  acStack_48[0xc] = '\x0e';
  acStack_48[0xd] = -0x3d;
  acStack_48[0xe] = -8;
  acStack_48[0xf] = '\x1a';
  acStack_48[0x10] = '\x14';
  acStack_48[0x11] = '\x10';
  acStack_48[0x12] = '\x16';
  acStack_48[0x13] = '\x10';
  acStack_48[0x14] = -0x56;
  cVar1 = 'j';
  acStack_48[0x15] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x16] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x15);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xe801307e;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x16,0xffffffff);
  if (acStack_48[0x15] == '\x01') {
    lVar3 = -0x15;
    do {
      auStack_1d[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_146352360;
  return param_2;
}

