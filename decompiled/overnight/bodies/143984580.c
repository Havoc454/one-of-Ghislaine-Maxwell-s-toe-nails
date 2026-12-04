/* 143984580 | Ghidra decompilation */

undefined8 * FUN_143984580(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [47];
  undefined1 auStack_19 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  acStack_48[0] = -0x1a;
  acStack_48[1] = -4;
  acStack_48[2] = -4;
  acStack_48[3] = -0x47;
  acStack_48[4] = -0x23;
  acStack_48[5] = '\n';
  acStack_48[6] = '\t';
  acStack_48[7] = '\r';
  acStack_48[8] = '\r';
  acStack_48[9] = '\r';
  acStack_48[10] = '\x05';
  acStack_48[0xb] = '\x0f';
  acStack_48[0xc] = '\x16';
  acStack_48[0xd] = -0x3d;
  acStack_48[0xe] = -8;
  acStack_48[0xf] = 0x1a;
  acStack_48[0x10] = '\x14';
  acStack_48[0x11] = '\b';
  acStack_48[0x12] = '\n';
  acStack_48[0x13] = '\x15';
  acStack_48[0x14] = '\x0f';
  acStack_48[0x15] = '\x1e';
  acStack_48[0x16] = -0x54;
  cVar1 = 'j';
  acStack_48[0x17] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x18] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x17);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xb8204649;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x18,1);
  if (acStack_48[0x17] == '\x01') {
    lVar3 = -0x17;
    do {
      auStack_19[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_14653d9d0;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined1 *)(param_2 + 0x11) = 1;
  param_2[0x14] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  return param_2;
}

