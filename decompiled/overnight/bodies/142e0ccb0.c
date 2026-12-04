/* 142e0ccb0 | Ghidra decompilation */

undefined8 * FUN_142e0ccb0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = 'k';
  lVar2 = 0;
  acStack_38[0x10] = -0x5b;
  acStack_38[0x11] = '\x01';
  acStack_38[0] = -0x15;
  acStack_38[1] = -5;
  acStack_38[2] = -1;
  acStack_38[3] = '\x01';
  acStack_38[4] = -4;
  acStack_38[5] = '\x06';
  acStack_38[6] = '\0';
  acStack_38[7] = -0x44;
  acStack_38[8] = -0x22;
  acStack_38[9] = -0x19;
  acStack_38[10] = -0x41;
  acStack_38[0xb] = -0xc;
  acStack_38[0xc] = '\x02';
  acStack_38[0xd] = '\x15';
  acStack_38[0xe] = '\x0e';
  acStack_38[0xf] = '\x17';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x297fb088;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146385020;
  FUN_1458ca9d0(param_2 + 2);
  FUN_1458ca9a0(param_2 + 0x54);
  return param_2;
}

