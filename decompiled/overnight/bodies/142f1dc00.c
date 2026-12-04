/* 142f1dc00 | Ghidra decompilation */

undefined8 * FUN_142f1dc00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_38 [40];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  HashNameForRegistry(0,"Game Logic");
  abStack_38[0] = 0xe8;
  abStack_38[1] = 0xc4;
  abStack_38[2] = 0xdd;
  abStack_38[3] = 0xdf;
  abStack_38[4] = 0xd1;
  abStack_38[5] = 0xc5;
  abStack_38[6] = 0xd1;
  abStack_38[7] = 0xdb;
  abStack_38[8] = 0x94;
  abStack_38[9] = 0xe1;
  abStack_38[10] = 0xc3;
  abStack_38[0xb] = 0xd9;
  abStack_38[0xc] = 0xd1;
  abStack_38[0xd] = 0xd7;
  abStack_38[0xe] = 0xdd;
  abStack_38[0xf] = 0xbb;
  abStack_38[0x10] = '\x01';
  do {
    abStack_38[lVar1 + 0x11] = (char)lVar1 + 0xacU ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x9f90c67e;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x11,1);
  if (abStack_38[0x10] == '\x01') {
    lVar1 = 0;
    do {
      abStack_38[lVar1 + 0x11] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x10);
  }
  *param_2 = &UNK_146398590;
  return param_2;
}

