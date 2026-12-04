/* 1424a1240 | Ghidra decompilation */

undefined8 * FUN_1424a1240(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_38 [40];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  cVar1 = 'X';
  acStack_38[0] = -0x14;
  acStack_38[1] = '\x12';
  acStack_38[2] = '\x1d';
  acStack_38[3] = '\x1b';
  acStack_38[4] = '\r';
  acStack_38[5] = '!';
  acStack_38[6] = '\x11';
  acStack_38[7] = '\x17';
  acStack_38[8] = -0x30;
  acStack_38[9] = '\x05';
  acStack_38[10] = '\'';
  acStack_38[0xb] = '!';
  acStack_38[0xc] = '\x1d';
  acStack_38[0xd] = '#';
  acStack_38[0xe] = '\x1d';
  acStack_38[0xf] = -0x49;
  acStack_38[0x10] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x11] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xe5d76d03;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x11,1);
  if (acStack_38[0x10] == '\x01') {
    lVar3 = 0;
    do {
      acStack_38[lVar3 + 0x11] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x10);
  }
  *param_2 = &UNK_1461f5e70;
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

