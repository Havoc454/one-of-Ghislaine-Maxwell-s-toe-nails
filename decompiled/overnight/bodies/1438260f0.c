/* 1438260f0 | Ghidra decompilation */

undefined8 * FUN_1438260f0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_58 [71];
  undefined1 auStack_11 [9];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = -0x60;
  lVar2 = 0;
  acStack_58[0] = -0x4c;
  acStack_58[1] = -0x2d;
  acStack_58[2] = -0x3d;
  acStack_58[3] = -0x2f;
  acStack_58[4] = -0x29;
  acStack_58[5] = -0x2b;
  acStack_58[6] = -0x2b;
  acStack_58[7] = -0x27;
  acStack_58[8] = -0x24;
  acStack_58[9] = -0x43;
  acStack_58[10] = -0x24;
  acStack_58[0xb] = -0x34;
  acStack_58[0xc] = -0x26;
  acStack_58[0xd] = -0x20;
  acStack_58[0xe] = -0x29;
  acStack_58[0xf] = -0x1d;
  acStack_58[0x10] = -0x27;
  acStack_58[0x11] = -0x20;
  acStack_58[0x12] = -0x20;
  acStack_58[0x13] = -0x45;
  acStack_58[0x14] = -0x27;
  acStack_58[0x15] = -0x1f;
  acStack_58[0x16] = -0x1a;
  acStack_58[0x17] = -0x24;
  acStack_58[0x18] = -0x16;
  acStack_58[0x19] = -0x14;
  acStack_58[0x1a] = -0x32;
  acStack_58[0x1b] = -0x10;
  acStack_58[0x1c] = -0x16;
  acStack_58[0x1d] = -0x22;
  acStack_58[0x1e] = -0x20;
  acStack_58[0x1f] = -0x15;
  acStack_58[0x20] = -0x1b;
  acStack_58[0x21] = -0xc;
  acStack_58[0x22] = -0x7e;
  acStack_58[0x23] = '\x01';
  do {
    cVar3 = acStack_58[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_58[lVar2 + 0x24] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x23);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x116b7533;
  RegisterObjectInNamedGroup(param_2,acStack_58 + 0x24,4);
  if (acStack_58[0x23] == '\x01') {
    lVar2 = -0x23;
    do {
      auStack_11[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1465142f0;
  FUN_145be8870(param_2 + 2);
  return param_2;
}

