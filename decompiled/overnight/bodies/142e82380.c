/* 142e82380 | Ghidra decompilation */

undefined8 * FUN_142e82380(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_28 [23];
  char cStack_11;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  acStack_28[0] = '3';
  acStack_28[1] = '`';
  acStack_28[2] = '_';
  acStack_28[3] = 'U';
  acStack_28[4] = 'U';
  acStack_28[5] = 'i';
  acStack_28[6] = '<';
  cVar1 = '\x10';
  acStack_28[7] = 'c';
  acStack_28[8] = 'g';
  acStack_28[9] = 'p';
  acStack_28[10] = -6;
  acStack_28[0xb] = '\x01';
  do {
    cVar2 = acStack_28[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar3 + 0xc] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0xb);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x3585ee2d;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xc,1);
  if (acStack_28[0xb] == '\x01') {
    lVar3 = -0xb;
    do {
      acStack_28[lVar3 + 0x17] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_14638e080;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0;
  *(undefined4 *)((longlong)param_2 + 100) = 0;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0;
  *(undefined4 *)((longlong)param_2 + 0xc4) = 0;
  *(undefined4 *)((longlong)param_2 + 0xe4) = 0;
  return param_2;
}

