/* 142646fe0 | Ghidra decompilation */

undefined8 * FUN_142646fe0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = '}';
  lVar2 = 0;
  acStack_38[0x10] = '\x06';
  acStack_38[0x11] = -1;
  acStack_38[0x12] = '\b';
  acStack_38[0x13] = -0x6a;
  acStack_38[0] = -0x34;
  acStack_38[1] = -0xe;
  acStack_38[2] = -5;
  acStack_38[3] = -0x15;
  acStack_38[4] = -6;
  acStack_38[5] = -4;
  acStack_38[6] = -0xe;
  acStack_38[7] = -0xf;
  acStack_38[8] = -0x14;
  acStack_38[9] = '\0';
  acStack_38[10] = -10;
  acStack_38[0xb] = -3;
  acStack_38[0xc] = -3;
  acStack_38[0xd] = -0x50;
  acStack_38[0xe] = -0x1b;
  acStack_38[0xf] = -0xd;
  acStack_38[0x14] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x15] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x6f2e3d7c;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x15,1);
  if (acStack_38[0x14] == '\x01') {
    lVar2 = -0x14;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14652e0d0;
  return param_2;
}

