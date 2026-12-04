/* 142f1de90 | Ghidra decompilation */

undefined8 * FUN_142f1de90(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = '\x18';
  acStack_38[0] = ',';
  acStack_38[1] = 'R';
  acStack_38[2] = ']';
  acStack_38[3] = '[';
  acStack_38[4] = 'M';
  acStack_38[5] = 'a';
  acStack_38[6] = 'Q';
  acStack_38[7] = 'W';
  acStack_38[8] = '\x10';
  acStack_38[9] = 'E';
  acStack_38[10] = 'g';
  acStack_38[0xb] = 'a';
  acStack_38[0xc] = ']';
  acStack_38[0xd] = 'c';
  acStack_38[0xe] = ']';
  acStack_38[0xf] = -9;
  acStack_38[0x10] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x11] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xed6d48a4;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x11,1);
  if (acStack_38[0x10] == '\x01') {
    lVar3 = 0;
    do {
      acStack_38[lVar3 + 0x11] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x10);
  }
  *param_2 = &UNK_146398540;
  return param_2;
}

