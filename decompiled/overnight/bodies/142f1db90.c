/* 142f1db90 | Ghidra decompilation */

undefined8 * FUN_142f1db90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_38 [40];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  HashNameForRegistry(0,"Game Logic");
  abStack_38[0] = 0x8c;
  abStack_38[1] = 0xa0;
  abStack_38[2] = 0xb9;
  abStack_38[3] = 0xbb;
  abStack_38[4] = 0xad;
  abStack_38[5] = 0xb9;
  abStack_38[6] = 0xad;
  abStack_38[7] = 0xa7;
  abStack_38[8] = 0xf0;
  abStack_38[9] = 0x85;
  abStack_38[10] = 0xa7;
  abStack_38[0xb] = 0xbd;
  abStack_38[0xc] = 0xbd;
  abStack_38[0xd] = 0xbb;
  abStack_38[0xe] = 0xb1;
  abStack_38[0xf] = 0xd7;
  abStack_38[0x10] = '\x01';
  do {
    abStack_38[lVar1 + 0x11] = (char)lVar1 - 0x38U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xe4630f9;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x11,1);
  if (abStack_38[0x10] == '\x01') {
    lVar1 = 0;
    do {
      abStack_38[lVar1 + 0x11] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x10);
  }
  *param_2 = &UNK_146398cc0;
  return param_2;
}

