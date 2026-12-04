/* 142643530 | Ghidra decompilation */

undefined8 * FUN_142643530(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '}';
  lVar2 = 0;
  acStack_38[0x10] = -0x6d;
  acStack_38[0x11] = '\x01';
  acStack_38[0] = -0x27;
  acStack_38[1] = -0x17;
  acStack_38[2] = -0x13;
  acStack_38[3] = -0x11;
  acStack_38[4] = -0x16;
  acStack_38[5] = -0xc;
  acStack_38[6] = -0x12;
  acStack_38[7] = -0x56;
  acStack_38[8] = -0x34;
  acStack_38[9] = -0x2b;
  acStack_38[10] = -0x53;
  acStack_38[0xb] = -0x1e;
  acStack_38[0xc] = -0x10;
  acStack_38[0xd] = '\x03';
  acStack_38[0xe] = -4;
  acStack_38[0xf] = '\x05';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x28e12a06;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466aa010;
  FUN_141d2a110(param_2 + 2);
  return param_2;
}

