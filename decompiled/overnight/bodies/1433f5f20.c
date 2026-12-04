/* 1433f5f20 | Ghidra decompilation */

undefined8 * FUN_1433f5f20(undefined8 param_1,undefined8 *param_2)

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
  acStack_20[0] = -0x34;
  acStack_20[1] = -0x31;
  acStack_20[2] = -0x5b;
  acStack_20[3] = -0x27;
  acStack_20[4] = -10;
  acStack_20[5] = -0xc;
  acStack_20[6] = -1;
  cVar1 = '}';
  acStack_20[7] = -0x11;
  acStack_20[8] = -3;
  acStack_20[9] = -1;
  acStack_20[10] = -0x73;
  acStack_20[0xb] = '\x01';
  do {
    cVar3 = acStack_20[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_20[lVar2 + 0xc] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xb);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xe22a7edf;
  RegisterObjectInNamedGroup(param_2,acStack_20 + 0xc,1);
  if (acStack_20[0xb] == '\x01') {
    lVar2 = -0xb;
    do {
      acStack_20[lVar2 + 0x17] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146726e40;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)(param_2 + 2) = 1;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  return param_2;
}

