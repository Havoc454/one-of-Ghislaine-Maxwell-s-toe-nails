/* 1426437e0 | Ghidra decompilation */

undefined8 * FUN_1426437e0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = -0x40;
  lVar2 = 0;
  acStack_38[0x10] = 'P';
  acStack_38[0x11] = '\x01';
  acStack_38[0] = -0x6a;
  acStack_38[1] = -0x5a;
  acStack_38[2] = -0x56;
  acStack_38[3] = -0x54;
  acStack_38[4] = -0x59;
  acStack_38[5] = -0x4f;
  acStack_38[6] = -0x55;
  acStack_38[7] = 'g';
  acStack_38[8] = -0x77;
  acStack_38[9] = -0x6e;
  acStack_38[10] = 'j';
  acStack_38[0xb] = -0x61;
  acStack_38[0xc] = -0x53;
  acStack_38[0xd] = -0x40;
  acStack_38[0xe] = -0x47;
  acStack_38[0xf] = -0x3e;
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x688f42ae;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466acd80;
  return param_2;
}

