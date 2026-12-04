/* 142e0f120 | Ghidra decompilation */

undefined8 * FUN_142e0f120(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [45];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_38[0] = -0x42;
  acStack_38[1] = -0x32;
  acStack_38[2] = -0x2e;
  acStack_38[3] = -0x2c;
  acStack_38[4] = -0x31;
  acStack_38[5] = -0x27;
  acStack_38[6] = -0x2d;
  acStack_38[7] = -0x50;
  acStack_38[8] = -0x27;
  acStack_38[9] = -0x4d;
  acStack_38[10] = -0x29;
  acStack_38[0xb] = -0x25;
  acStack_38[0xc] = -0x2b;
  acStack_38[0xd] = -0x15;
  acStack_38[0xe] = -0x21;
  acStack_38[0xf] = -0x1a;
  acStack_38[0x10] = -0x13;
  acStack_38[0x11] = -0x15;
  acStack_38[0x12] = -0x3f;
  acStack_38[0x13] = -0x22;
  acStack_38[0x14] = -0x20;
  acStack_38[0x15] = '}';
  cVar1 = -0x68;
  acStack_38[0x16] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x17] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x16);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xbad8dd7f;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x17,1);
  if (acStack_38[0x16] == '\x01') {
    lVar2 = -0x16;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146384120;
  return param_2;
}

