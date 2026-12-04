/* 1442b63a0 | Ghidra decompilation */

undefined8 * FUN_1442b63a0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_38 [39];
  char cStack_11;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Weapon");
  cVar1 = 'r';
  acStack_38[0] = '\x01';
  acStack_38[1] = '\x06';
  acStack_38[2] = -0xf;
  acStack_38[3] = '\x01';
  acStack_38[4] = '\t';
  acStack_38[5] = -8;
  acStack_38[6] = -0xb;
  acStack_38[7] = '\x05';
  acStack_38[8] = '\x05';
  acStack_38[9] = '\x05';
  acStack_38[10] = '\f';
  acStack_38[0xb] = '\x0e';
  acStack_38[0xc] = '\b';
  acStack_38[0xd] = -4;
  acStack_38[0xe] = -2;
  acStack_38[0xf] = '\t';
  acStack_38[0x10] = '\x03';
  acStack_38[0x11] = '\x12';
  acStack_38[0x12] = -0x60;
  acStack_38[0x13] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x14] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x13);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x5311674b;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x14,1);
  if (acStack_38[0x13] == '\x01') {
    lVar3 = -0x13;
    do {
      acStack_38[lVar3 + 0x27] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1461fba10;
  FUN_145aab700(param_2 + 2);
  return param_2;
}

