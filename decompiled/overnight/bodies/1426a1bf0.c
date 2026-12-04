/* 1426a1bf0 | Ghidra decompilation */

undefined8 * FUN_1426a1bf0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [48];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = -0x3b;
  lVar2 = 0;
  acStack_38[0] = -0x73;
  acStack_38[1] = -0x5f;
  acStack_38[2] = -0x62;
  acStack_38[3] = -0x5f;
  acStack_38[4] = -0x4d;
  acStack_38[5] = -0x57;
  acStack_38[6] = -0x50;
  acStack_38[7] = -0x50;
  acStack_38[8] = 'c';
  acStack_38[9] = -0x77;
  acStack_38[10] = -0x45;
  acStack_38[0xb] = -0x55;
  acStack_38[0xc] = -0x4b;
  acStack_38[0xd] = -0x44;
  acStack_38[0xe] = -0x44;
  acStack_38[0xf] = 'J';
  acStack_38[0x10] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x11] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xd143f2e;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x11,1);
  if (acStack_38[0x10] == '\x01') {
    lVar2 = 0;
    do {
      acStack_38[lVar2 + 0x11] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x10);
  }
  *param_2 = &UNK_1462102d0;
  return param_2;
}

