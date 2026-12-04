/* 142c8ce40 | Ghidra decompilation */

undefined8 * FUN_142c8ce40(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_58 [69];
  undefined1 auStack_13 [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Horse Collision Response");
  cVar1 = -0x68;
  acStack_58[0x20] = -5;
  acStack_58[0x21] = -0x77;
  acStack_58[0] = -0x50;
  acStack_58[1] = -0x28;
  acStack_58[2] = -0x24;
  acStack_58[3] = -0x22;
  acStack_58[4] = -0x2f;
  acStack_58[5] = -0x73;
  acStack_58[6] = -0x4f;
  acStack_58[7] = -0x22;
  acStack_58[8] = -0x24;
  acStack_58[9] = -0x23;
  acStack_58[10] = -0x25;
  acStack_58[0xb] = -0x1a;
  acStack_58[0xc] = -0x23;
  acStack_58[0xd] = -0x1c;
  acStack_58[0xe] = -0x1c;
  acStack_58[0xf] = -0x69;
  acStack_58[0x10] = -0x36;
  acStack_58[0x11] = -0x22;
  acStack_58[0x12] = -0x13;
  acStack_58[0x13] = -0x15;
  acStack_58[0x14] = -0x15;
  acStack_58[0x15] = -0x15;
  acStack_58[0x16] = -0xf;
  acStack_58[0x17] = -0x1c;
  acStack_58[0x18] = -0x60;
  acStack_58[0x19] = -0x2b;
  acStack_58[0x1a] = -9;
  acStack_58[0x1b] = -0xf;
  acStack_58[0x1c] = -0x1b;
  acStack_58[0x1d] = -0x19;
  acStack_58[0x1e] = -0xe;
  acStack_58[0x1f] = -0x14;
  acStack_58[0x22] = '\x01';
  do {
    cVar2 = acStack_58[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_58[lVar3 + 0x23] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x22);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x5aadec0;
  RegisterObjectInNamedGroup(param_2,acStack_58 + 0x23,1);
  if (acStack_58[0x22] == '\x01') {
    lVar3 = -0x22;
    do {
      auStack_13[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_14634d190;
  return param_2;
}

