/* 1426a1a90 | Ghidra decompilation */

undefined8 * FUN_1426a1a90(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x31;
  abStack_28[9] = 3;
  abStack_28[10] = 0x13;
  abStack_28[0xb] = 0x19;
  abStack_28[0xc] = 0xc;
  abStack_28[0xd] = 10;
  abStack_28[0xe] = 0x7a;
  lVar1 = 0x10;
  abStack_28[0] = 0x2b;
  abStack_28[1] = 8;
  abStack_28[2] = 0;
  abStack_28[3] = 10;
  abStack_28[4] = 2;
  abStack_28[5] = 0x10;
  abStack_28[6] = 0x1e;
  abStack_28[7] = 0x53;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 + 0x5cU ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x3716dbae;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1462207e0;
  return param_2;
}

