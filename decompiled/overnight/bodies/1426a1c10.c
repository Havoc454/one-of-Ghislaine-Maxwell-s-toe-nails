/* 1426a1c10 | Ghidra decompilation */

undefined8 * FUN_1426a1c10(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [48];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = 'r';
  lVar2 = 0;
  acStack_38[0] = -0x25;
  acStack_38[1] = -2;
  acStack_38[2] = '\x06';
  acStack_38[3] = -10;
  acStack_38[4] = -1;
  acStack_38[5] = -8;
  acStack_38[6] = '\x02';
  acStack_38[7] = '\t';
  acStack_38[8] = -0x4a;
  acStack_38[9] = -0x24;
  acStack_38[10] = '\x0e';
  acStack_38[0xb] = -2;
  acStack_38[0xc] = '\b';
  acStack_38[0xd] = '\x0f';
  acStack_38[0xe] = '\x0f';
  acStack_38[0xf] = -99;
  acStack_38[0x10] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x11] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xba56f15a;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x11,1);
  if (acStack_38[0x10] == '\x01') {
    lVar2 = 0;
    do {
      acStack_38[lVar2 + 0x11] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x10);
  }
  *param_2 = &UNK_14620c080;
  return param_2;
}

