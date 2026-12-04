/* 142acff20 | Ghidra decompilation */

undefined8 * FUN_142acff20(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_38 [39];
  char cStack_11;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  cVar1 = 'X';
  acStack_38[0] = -6;
  acStack_38[1] = '\x0e';
  acStack_38[2] = '\v';
  acStack_38[3] = '\x17';
  acStack_38[4] = -0xf;
  acStack_38[5] = ' ';
  acStack_38[6] = '\"';
  acStack_38[7] = '\x10';
  acStack_38[8] = '$';
  acStack_38[9] = '\x16';
  acStack_38[10] = '\x06';
  acStack_38[0xb] = '(';
  acStack_38[0xc] = '\"';
  acStack_38[0xd] = '\x16';
  acStack_38[0xe] = '\x18';
  acStack_38[0xf] = '#';
  acStack_38[0x10] = '\x1d';
  acStack_38[0x11] = ',';
  acStack_38[0x12] = -0x46;
  acStack_38[0x13] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x14] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x13);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x71e21dcb;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x14,1);
  if (acStack_38[0x13] == '\x01') {
    lVar3 = -0x13;
    do {
      acStack_38[lVar3 + 0x27] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_146325c10;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  return param_2;
}

