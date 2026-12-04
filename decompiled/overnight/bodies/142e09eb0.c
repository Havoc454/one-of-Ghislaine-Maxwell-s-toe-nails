/* 142e09eb0 | Ghidra decompilation */

undefined8 * FUN_142e09eb0(undefined8 param_1,undefined8 *param_2)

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
  acStack_38[0] = -0x27;
  acStack_38[1] = -0x17;
  acStack_38[2] = -0x13;
  acStack_38[3] = -0x11;
  acStack_38[4] = -0x16;
  acStack_38[5] = -0xc;
  acStack_38[6] = -0x12;
  acStack_38[7] = -0x35;
  acStack_38[8] = -0xc;
  acStack_38[9] = -0x2f;
  acStack_38[10] = '\x03';
  acStack_38[0xb] = -0xd;
  acStack_38[0xc] = -3;
  acStack_38[0xd] = '\x04';
  acStack_38[0xe] = -0x1d;
  acStack_38[0xf] = 0xf7;
  acStack_38[0x10] = '\x06';
  acStack_38[0x11] = '\x04';
  acStack_38[0x12] = '\x04';
  acStack_38[0x13] = '\x04';
  acStack_38[0x14] = '\n';
  acStack_38[0x15] = -3;
  acStack_38[0x16] = -0x67;
  cVar1 = '}';
  acStack_38[0x17] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x18] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x17);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x6e29ee26;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x18,1);
  if (acStack_38[0x17] == '\x01') {
    lVar2 = -0x17;
    do {
      acStack_38[lVar2 + 0x2f] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146385320;
  return param_2;
}

