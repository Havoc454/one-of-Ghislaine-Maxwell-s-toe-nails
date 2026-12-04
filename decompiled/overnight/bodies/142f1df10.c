/* 142f1df10 | Ghidra decompilation */

undefined8 * FUN_142f1df10(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = -0x3b;
  acStack_38[0] = '\x7f';
  acStack_38[1] = -0x5b;
  acStack_38[2] = -0x50;
  acStack_38[3] = -0x52;
  acStack_38[4] = -0x60;
  acStack_38[5] = -0x4c;
  acStack_38[6] = -0x5c;
  acStack_38[7] = -0x56;
  acStack_38[8] = 'c';
  acStack_38[9] = -0x68;
  acStack_38[10] = -0x46;
  acStack_38[0xb] = -0x4c;
  acStack_38[0xc] = -0x50;
  acStack_38[0xd] = -0x4a;
  acStack_38[0xe] = -0x50;
  acStack_38[0xf] = 'J';
  acStack_38[0x10] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x11] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xfbc61638;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x11,1);
  if (acStack_38[0x10] == '\x01') {
    lVar3 = 0;
    do {
      acStack_38[lVar3 + 0x11] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x10);
  }
  *param_2 = &UNK_146398520;
  return param_2;
}

