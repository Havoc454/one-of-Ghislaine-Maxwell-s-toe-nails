/* 143efdc70 | Ghidra decompilation */

undefined8 * FUN_143efdc70(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [41];
  undefined1 auStack_f [7];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = -0x60;
  lVar2 = 0;
  acStack_38[0x10] = -0x22;
  acStack_38[0x11] = -0x1b;
  acStack_38[0x12] = -0x1b;
  acStack_38[0x13] = 's';
  acStack_38[0] = -0x59;
  acStack_38[1] = -0x3e;
  acStack_38[2] = -0x31;
  acStack_38[3] = -0x38;
  acStack_38[4] = -0x2c;
  acStack_38[5] = -0x2f;
  acStack_38[6] = -0x39;
  acStack_38[7] = -0x20;
  acStack_38[8] = -0x78;
  acStack_38[9] = -0x54;
  acStack_38[10] = -0x27;
  acStack_38[0xb] = -0x28;
  acStack_38[0xc] = -0x24;
  acStack_38[0xd] = -0x24;
  acStack_38[0xe] = -0x24;
  acStack_38[0xf] = -0x2c;
  acStack_38[0x14] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x15] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xfafa5d92;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x15,4);
  if (acStack_38[0x14] == '\x01') {
    lVar2 = -0x14;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1465a4260;
  return param_2;
}

