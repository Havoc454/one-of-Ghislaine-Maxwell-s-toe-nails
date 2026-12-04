/* 142c2b7e0 | Ghidra decompilation */

undefined8 * FUN_142c2b7e0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_48 [51];
  undefined1 auStack_15 [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Weapon");
  cVar1 = -0x46;
  acStack_48[0x10] = 0xc6;
  acStack_48[0x11] = -0x41;
  acStack_48[0x12] = -0x54;
  acStack_48[0x13] = -0x32;
  acStack_48[0x14] = -0x38;
  acStack_48[0x15] = -0x3c;
  acStack_48[0x16] = -0x36;
  acStack_48[0x17] = -0x3c;
  acStack_48[0x18] = '^';
  acStack_48[0] = -0x43;
  acStack_48[1] = -0x54;
  acStack_48[2] = -0x57;
  acStack_48[3] = -0x47;
  acStack_48[4] = -0x47;
  acStack_48[5] = -0x47;
  acStack_48[6] = -0x71;
  acStack_48[7] = -0x44;
  acStack_48[8] = 0xbc;
  acStack_48[9] = -0x3d;
  acStack_48[10] = -0x3e;
  acStack_48[0xb] = -0x40;
  acStack_48[0xc] = -0x42;
  acStack_48[0xd] = -0x66;
  acStack_48[0xe] = -0x3a;
  acStack_48[0xf] = -0x4a;
  acStack_48[0x19] = '\x01';
  do {
    cVar2 = acStack_48[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar3 + 0x1a] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x19);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x19cee8e0;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x1a,1);
  if (acStack_48[0x19] == '\x01') {
    lVar3 = -0x19;
    do {
      auStack_15[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_146342f60;
  param_2[2] = 0;
  param_2[3] = 0;
  return param_2;
}

