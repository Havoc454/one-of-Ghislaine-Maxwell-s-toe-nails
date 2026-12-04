/* 143780a00 | Ghidra decompilation */

undefined8 * FUN_143780a00(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = -0x46;
  lVar2 = 0;
  acStack_38[0x10] = -0x3e;
  acStack_38[0x11] = -0x44;
  acStack_38[0x12] = -0x43;
  acStack_38[0x13] = 'Y';
  acStack_38[0] = -0x75;
  acStack_38[1] = -0x4b;
  acStack_38[2] = -0x42;
  acStack_38[3] = -0x4e;
  acStack_38[4] = -0x44;
  acStack_38[5] = -0x46;
  acStack_38[6] = -0x46;
  acStack_38[7] = -0x46;
  acStack_38[8] = -0x4d;
  acStack_38[9] = -0x43;
  acStack_38[10] = -0x3c;
  acStack_38[0xb] = -0x4e;
  acStack_38[0xc] = -0x42;
  acStack_38[0xd] = 's';
  acStack_38[0xe] = -0x5f;
  acStack_38[0xf] = -0x46;
  acStack_38[0x14] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x15] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x5c26c0d6;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x15,1);
  if (acStack_38[0x14] == '\x01') {
    lVar2 = -0x14;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14650a040;
  return param_2;
}

