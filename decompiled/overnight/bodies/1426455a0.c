/* 1426455a0 | Ghidra decompilation */

undefined8 * FUN_1426455a0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [16];
  byte abStack_28 [31];
  byte bStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x69;
  abStack_28[9] = 0x1e;
  abStack_28[10] = 0x2a;
  abStack_28[0xb] = 0x3f;
  abStack_28[0xc] = 0x26;
  abStack_28[0xd] = 0x3d;
  abStack_28[0xe] = 0x4f;
  lVar1 = 0x10;
  abStack_28[0] = 0xc;
  abStack_28[1] = 0x2d;
  abStack_28[2] = 0x35;
  abStack_28[3] = 0x21;
  abStack_28[4] = 0x28;
  abStack_28[5] = 0x23;
  abStack_28[6] = 0x29;
  abStack_28[7] = 0x3c;
  abStack_28[0xf] = '\x01';
  do {
    abStack_28[lVar1] = (char)lVar1 + 0x31U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x1f);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x2ad8cda9;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0x10,1);
  if (abStack_28[0xf] == '\x01') {
    lVar1 = -0xf;
    do {
      abStack_28[lVar1 + 0x1f] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_146417b50;
  FUN_145a9cd50(param_2 + 2);
  FUN_145a9cd50(param_2 + 0x30);
  param_2[0x5e] = 0;
  param_2[0x5f] = 0;
  return param_2;
}

