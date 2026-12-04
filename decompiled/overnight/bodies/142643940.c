/* 142643940 | Ghidra decompilation */

undefined8 * FUN_142643940(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = -0x60;
  lVar2 = 0;
  acStack_38[0x10] = 'p';
  acStack_38[0x11] = '\x01';
  acStack_38[0] = -0x4a;
  acStack_38[1] = -0x3a;
  acStack_38[2] = -0x36;
  acStack_38[3] = -0x34;
  acStack_38[4] = -0x39;
  acStack_38[5] = -0x2f;
  acStack_38[6] = -0x35;
  acStack_38[7] = -0x79;
  acStack_38[8] = -0x57;
  acStack_38[9] = -0x4e;
  acStack_38[10] = -0x76;
  acStack_38[0xb] = -0x41;
  acStack_38[0xc] = -0x33;
  acStack_38[0xd] = -0x20;
  acStack_38[0xe] = -0x27;
  acStack_38[0xf] = -0x1e;
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xae6ca928;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146663510;
  return param_2;
}

