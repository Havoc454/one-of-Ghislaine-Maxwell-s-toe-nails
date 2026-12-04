/* 142643820 | Ghidra decompilation */

undefined8 * FUN_142643820(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [27];
  undefined1 auStack_d [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xd5;
  abStack_28[9] = 0xc6;
  abStack_28[10] = 0xdd;
  abStack_28[0xb] = 0xc4;
  abStack_28[0xc] = 0xb8;
  abStack_28[0] = 0xfb;
  abStack_28[1] = 200;
  abStack_28[2] = 0xcf;
  abStack_28[3] = 0xdf;
  abStack_28[4] = 0xdf;
  abStack_28[5] = 0xdf;
  abStack_28[6] = 0x92;
  abStack_28[7] = 0xe7;
  lVar1 = 0;
  abStack_28[0xd] = '\x01';
  do {
    abStack_28[lVar1 + 0xe] = (char)lVar1 + 0xacU ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xa1d8695f;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xe,1);
  if (abStack_28[0xd] == '\x01') {
    lVar1 = -0xd;
    do {
      auStack_d[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_146345ed0;
  FUN_145a3d610(param_2 + 2);
  return param_2;
}

