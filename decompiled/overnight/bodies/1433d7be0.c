/* 1433d7be0 | Ghidra decompilation */

undefined8 * FUN_1433d7be0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [47];
  char cStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_38[0] = -0x45;
  acStack_38[1] = -0x34;
  acStack_38[2] = -0x31;
  acStack_38[3] = -0x27;
  acStack_38[4] = -0x33;
  acStack_38[5] = -0x21;
  acStack_38[6] = -0x29;
  acStack_38[7] = -0x22;
  acStack_38[8] = -0x70;
  acStack_38[9] = -0x3f;
  acStack_38[10] = -0x1f;
  acStack_38[0xb] = -0x24;
  acStack_38[0xc] = -0x1e;
  acStack_38[0xd] = -0x17;
  acStack_38[0xe] = -0x6a;
  acStack_38[0xf] = 0xc4;
  acStack_38[0x10] = -0x27;
  acStack_38[0x11] = -0x19;
  acStack_38[0x12] = -0x25;
  acStack_38[0x13] = -0x1e;
  acStack_38[0x14] = -0x1f;
  acStack_38[0x15] = -0x11;
  acStack_38[0x16] = '~';
  cVar1 = -0x68;
  acStack_38[0x17] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x18] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x17);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xd1ab6c75;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x18,1);
  if (acStack_38[0x17] == '\x01') {
    lVar2 = -0x17;
    do {
      acStack_38[lVar2 + 0x2f] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146400740;
  return param_2;
}

