/* 142643a40 | Ghidra decompilation */

undefined8 * FUN_142643a40(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [39];
  undefined1 auStack_11 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = -0x46;
  lVar2 = 0;
  acStack_38[0] = -0x74;
  acStack_38[1] = -0x4a;
  acStack_38[2] = -0x46;
  acStack_38[3] = -0x4a;
  acStack_38[4] = -0x55;
  acStack_38[5] = -0x41;
  acStack_38[6] = -0x4b;
  acStack_38[7] = -0x44;
  acStack_38[8] = -0x44;
  acStack_38[9] = 'o';
  acStack_38[10] = -0x43;
  acStack_38[0xb] = -0x40;
  acStack_38[0xc] = -0x38;
  acStack_38[0xd] = -0x48;
  acStack_38[0xe] = -0x3f;
  acStack_38[0xf] = -0x46;
  acStack_38[0x10] = -0x3c;
  acStack_38[0x11] = -0x35;
  acStack_38[0x12] = 'X';
  acStack_38[0x13] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x14] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x13);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xba257ae6;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x14,4);
  if (acStack_38[0x13] == '\x01') {
    lVar2 = -0x13;
    do {
      auStack_11[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1465ad000;
  return param_2;
}

