/* 142643b90 | Ghidra decompilation */

undefined8 * FUN_142643b90(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_30 [29];
  undefined1 auStack_13 [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Task Tuning");
  acStack_30[8] = 'L';
  acStack_30[9] = 'Z';
  acStack_30[10] = 'm';
  acStack_30[0xb] = 'f';
  acStack_30[0xc] = 'o';
  acStack_30[0xd] = -3;
  acStack_30[0] = 'F';
  acStack_30[1] = 'V';
  acStack_30[2] = 'Z';
  acStack_30[3] = '\\';
  acStack_30[4] = 'W';
  acStack_30[5] = 'a';
  acStack_30[6] = '[';
  acStack_30[7] = '\x17';
  cVar1 = '\x10';
  acStack_30[0xe] = '\x01';
  do {
    cVar2 = acStack_30[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_30[lVar3 + 0xf] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x78d30564;
  RegisterObjectInNamedGroup(param_2,acStack_30 + 0xf,1);
  if (acStack_30[0xe] == '\x01') {
    lVar3 = -0xe;
    do {
      auStack_13[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1465c7cc0;
  FUN_145a481a0(param_2 + 2);
  return param_2;
}

