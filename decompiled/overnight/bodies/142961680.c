/* 142961680 | Ghidra decompilation */

undefined8 * FUN_142961680(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = 'r';
  acStack_38[0] = -0x22;
  acStack_38[1] = -0xc;
  acStack_38[2] = -0xc;
  acStack_38[3] = -0x26;
  acStack_38[4] = '\0';
  acStack_38[5] = '\a';
  acStack_38[6] = -7;
  acStack_38[7] = '\x01';
  acStack_38[8] = '\x02';
  acStack_38[9] = '\0';
  acStack_38[10] = -1;
  acStack_38[0xb] = -2;
  acStack_38[0xc] = '\b';
  acStack_38[0xd] = -2;
  acStack_38[0xe] = '\x01';
  acStack_38[0xf] = -99;
  acStack_38[0x10] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x11] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xbc3caf19;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x11,1);
  if (acStack_38[0x10] == '\x01') {
    lVar3 = 0;
    do {
      acStack_38[lVar3 + 0x11] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x10);
  }
  *param_2 = &UNK_146303620;
  return param_2;
}

