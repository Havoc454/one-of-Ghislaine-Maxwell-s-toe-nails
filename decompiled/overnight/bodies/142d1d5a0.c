/* 142d1d5a0 | Ghidra decompilation */

undefined8 * FUN_142d1d5a0(undefined8 param_1,undefined8 *param_2)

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
  acStack_38[0x10] = '\x19';
  acStack_38[0x11] = -0x59;
  acStack_38[0] = -0x16;
  acStack_38[1] = -8;
  acStack_38[2] = -5;
  acStack_38[3] = '\r';
  acStack_38[4] = '\x03';
  acStack_38[5] = -2;
  acStack_38[6] = -3;
  acStack_38[7] = '\t';
  acStack_38[8] = -0x42;
  acStack_38[9] = -0x20;
  acStack_38[10] = '\x0e';
  acStack_38[0xb] = '\x02';
  acStack_38[0xc] = '\x0e';
  acStack_38[0xd] = '\x1c';
  acStack_38[0xe] = '\x17';
  acStack_38[0xf] = '\x0e';
  acStack_38[0x12] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x13] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x12);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xafc1c094;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x13,1);
  if (acStack_38[0x12] == '\x01') {
    lVar3 = -0x12;
    do {
      auStack_13[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_146370880;
  return param_2;
}

