/* 143826130 | Ghidra decompilation */

undefined8 * FUN_143826130(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_48 [61];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = -0x68;
  lVar2 = 0;
  acStack_48[0x10] = -0x1c;
  acStack_48[0x11] = -0x17;
  acStack_48[0x12] = -0x21;
  acStack_48[0x13] = -0x13;
  acStack_48[0x14] = -0x11;
  acStack_48[0x15] = -0x2f;
  acStack_48[0x16] = -0xd;
  acStack_48[0x17] = -0x13;
  acStack_48[0x18] = -0x1f;
  acStack_48[0x19] = -0x1d;
  acStack_48[0x1a] = -0x12;
  acStack_48[0x1b] = -0x18;
  acStack_48[0x1c] = -9;
  acStack_48[0x1d] = -0x7b;
  acStack_48[0] = -0x44;
  acStack_48[1] = -0x25;
  acStack_48[2] = -0x35;
  acStack_48[3] = -0x27;
  acStack_48[4] = -0x21;
  acStack_48[5] = -0x23;
  acStack_48[6] = -0x23;
  acStack_48[7] = -0x1f;
  acStack_48[8] = -0x1c;
  acStack_48[9] = -0x3e;
  acStack_48[10] = -0x19;
  acStack_48[0xb] = -0x28;
  acStack_48[0xc] = -0x1a;
  acStack_48[0xd] = -0x12;
  acStack_48[0xe] = -0x42;
  acStack_48[0xf] = -0x24;
  acStack_48[0x1e] = '\x01';
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x1f] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1e);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x66514e47;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x1f,4);
  if (acStack_48[0x1e] == '\x01') {
    lVar2 = -0x1e;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146513df0;
  FUN_141dc4c20(param_2 + 2);
  FUN_145bbeac0((longlong)param_2 + 0x1c4);
  return param_2;
}

