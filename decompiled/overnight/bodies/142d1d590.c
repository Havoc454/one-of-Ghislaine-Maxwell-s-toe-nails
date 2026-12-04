/* 142d1d590 | Ghidra decompilation */

undefined8 * FUN_142d1d590(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = 'r';
  acStack_38[0x10] = '\x11';
  acStack_38[0x11] = -0x61;
  acStack_38[0] = -0x1e;
  acStack_38[1] = -0x10;
  acStack_38[2] = -0xd;
  acStack_38[3] = '\x05';
  acStack_38[4] = -5;
  acStack_38[5] = -10;
  acStack_38[6] = -0xb;
  acStack_38[7] = '\x01';
  acStack_38[8] = -0x4a;
  acStack_38[9] = -0x28;
  acStack_38[10] = '\x06';
  acStack_38[0xb] = -6;
  acStack_38[0xc] = '\x06';
  acStack_38[0xd] = '\x14';
  acStack_38[0xe] = '\x0f';
  acStack_38[0xf] = '\x06';
  acStack_38[0x12] = '\x01';
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x13] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x12);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x31f6688a;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x13,1);
  if (acStack_38[0x12] == '\x01') {
    lVar3 = -0x12;
    do {
      auStack_13[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1463708d0;
  return param_2;
}

