/* 143534370 | Ghidra decompilation */

undefined8 * FUN_143534370(undefined8 param_1,undefined8 *param_2)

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
  acStack_48[0x10] = '\x13';
  acStack_48[0x11] = '\r';
  acStack_48[0x12] = '\x01';
  acStack_48[0x13] = '\x03';
  acStack_48[0x14] = '\x0e';
  acStack_48[0x15] = '\b';
  acStack_48[0x16] = '\x17';
  acStack_48[0x17] = -0x5b;
  cVar1 = 'r';
  acStack_48[0] = -0x22;
  acStack_48[1] = -0x10;
  acStack_48[2] = '\x04';
  acStack_48[3] = -7;
  acStack_48[4] = -0x4e;
  acStack_48[5] = -0x27;
  acStack_48[6] = '\x03';
  acStack_48[7] = '\x01';
  acStack_48[8] = '\x02';
  acStack_48[9] = '\x06';
  acStack_48[10] = '\x0f';
  acStack_48[0xb] = '\x02';
  acStack_48[0xc] = '\b';
  acStack_48[0xd] = '\x02';
  acStack_48[0xe] = -0x44;
  acStack_48[0xf] = -0xf;
  acStack_48[0x18] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x19] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x18);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x97a9fe90;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x19,0xffffffff);
  if (acStack_48[0x18] == '\x01') {
    lVar2 = -0x18;
    do {
      auStack_17[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14653df80;
  return param_2;
}

