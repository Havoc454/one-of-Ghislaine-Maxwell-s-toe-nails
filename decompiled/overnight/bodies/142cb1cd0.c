/* 142cb1cd0 | Ghidra decompilation */

undefined8 * FUN_142cb1cd0(undefined8 param_1,undefined8 *param_2)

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
  HashNameForRegistry(0,"A.I.");
  acStack_48[0] = -0x17;
  acStack_48[1] = '\x19';
  acStack_48[2] = '\x17';
  acStack_48[3] = ' ';
  acStack_48[4] = '\x0e';
  acStack_48[5] = -0x35;
  acStack_48[6] = -7;
  acStack_48[7] = '\x0e';
  acStack_48[8] = '\x1c';
  acStack_48[9] = '\x10';
  acStack_48[10] = '\x17';
  acStack_48[0xb] = '\x16';
  acStack_48[0xc] = '$';
  acStack_48[0xd] = -0x2d;
  acStack_48[0xe] = '\b';
  acStack_48[0xf] = 0x2a;
  acStack_48[0x10] = '$';
  acStack_48[0x11] = '\x18';
  acStack_48[0x12] = '\x1a';
  acStack_48[0x13] = '%';
  acStack_48[0x14] = '\x1f';
  acStack_48[0x15] = '.';
  acStack_48[0x16] = -0x44;
  cVar1 = 'Z';
  acStack_48[0x17] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x18] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x17);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x969a63e3;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x18,0xffffffff);
  if (acStack_48[0x17] == '\x01') {
    lVar3 = -0x17;
    do {
      auStack_19[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_146354440;
  return param_2;
}

