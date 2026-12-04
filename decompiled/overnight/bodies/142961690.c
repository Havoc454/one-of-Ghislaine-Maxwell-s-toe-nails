/* 142961690 | Ghidra decompilation */

undefined8 * FUN_142961690(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_38 [37];
  undefined1 auStack_13 [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  cVar1 = 'j';
  acStack_38[0x10] = '\x1a';
  acStack_38[0x11] = -0x59;
  acStack_38[0] = -0x1a;
  acStack_38[1] = -4;
  acStack_38[2] = -4;
  acStack_38[3] = -0x1f;
  acStack_38[4] = '\t';
  acStack_38[5] = '\r';
  acStack_38[6] = '\x0f';
  acStack_38[7] = '\x02';
  acStack_38[8] = -0x1f;
  acStack_38[9] = '\x0e';
  acStack_38[10] = '\r';
  acStack_38[0xb] = '\x11';
  acStack_38[0xc] = '\x11';
  acStack_38[0xd] = '\x11';
  acStack_38[0xe] = '\t';
  acStack_38[0xf] = '\x13';
  acStack_38[0x12] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x13] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x12);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xd51713c9;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x13,1);
  if (acStack_38[0x12] == '\x01') {
    lVar3 = -0x12;
    do {
      auStack_13[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1463034e0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  return param_2;
}

