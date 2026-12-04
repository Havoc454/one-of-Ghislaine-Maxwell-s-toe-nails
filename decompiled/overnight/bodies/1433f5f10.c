/* 1433f5f10 | Ghidra decompilation */

undefined8 * FUN_1433f5f10(undefined8 param_1,undefined8 *param_2)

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
  acStack_20[0] = -0x22;
  acStack_20[1] = -0x1f;
  acStack_20[2] = -0x49;
  acStack_20[3] = -0x15;
  acStack_20[4] = '\b';
  acStack_20[5] = '\x06';
  acStack_20[6] = '\x11';
  cVar1 = 'k';
  acStack_20[7] = '\x01';
  acStack_20[8] = '\x0f';
  acStack_20[9] = '\x11';
  acStack_20[10] = -0x61;
  acStack_20[0xb] = '\x01';
  do {
    cVar3 = acStack_20[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_20[lVar2 + 0xc] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xb);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x6491aaaa;
  RegisterObjectInNamedGroup(param_2,acStack_20 + 0xc,1);
  if (acStack_20[0xb] == '\x01') {
    lVar2 = -0xb;
    do {
      acStack_20[lVar2 + 0x17] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146726b80;
  return param_2;
}

