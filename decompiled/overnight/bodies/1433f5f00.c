/* 1433f5f00 | Ghidra decompilation */

undefined8 * FUN_1433f5f00(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_20 [23];
  char cStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_20[0] = -0x71;
  acStack_20[1] = -0x6e;
  acStack_20[2] = 'h';
  acStack_20[3] = -100;
  acStack_20[4] = -0x47;
  acStack_20[5] = -0x49;
  acStack_20[6] = -0x3e;
  cVar1 = -0x46;
  acStack_20[7] = -0x4e;
  acStack_20[8] = -0x40;
  acStack_20[9] = -0x3e;
  acStack_20[10] = 'P';
  acStack_20[0xb] = '\x01';
  do {
    cVar3 = acStack_20[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_20[lVar2 + 0xc] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xb);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xe4b33dad;
  RegisterObjectInNamedGroup(param_2,acStack_20 + 0xc,1);
  if (acStack_20[0xb] == '\x01') {
    lVar2 = -0xb;
    do {
      acStack_20[lVar2 + 0x17] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146726960;
  return param_2;
}

