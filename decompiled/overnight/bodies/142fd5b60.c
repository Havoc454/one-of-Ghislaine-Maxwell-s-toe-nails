/* 142fd5b60 | Ghidra decompilation */

undefined8 * FUN_142fd5b60(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_28 [24];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Dancing Tunables");
  acStack_28[0] = '4';
  acStack_28[1] = 'R';
  acStack_28[2] = '`';
  acStack_28[3] = 'V';
  acStack_28[4] = ']';
  acStack_28[5] = 'c';
  acStack_28[6] = ']';
  acStack_28[7] = -9;
  cVar1 = '\x10';
  acStack_28[8] = '\x01';
  do {
    cVar2 = acStack_28[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar3 + 9] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 8);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x30fa3bd3;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 9,1);
  if (acStack_28[8] == '\x01') {
    lVar3 = 0;
    do {
      acStack_28[lVar3 + 9] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 8);
  }
  *param_2 = &UNK_1463aeee0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}

