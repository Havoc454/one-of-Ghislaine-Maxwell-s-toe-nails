/* 142f1dbf0 | Ghidra decompilation */

undefined8 * FUN_142f1dbf0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_38 [40];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  HashNameForRegistry(0,"Game Logic");
  abStack_38[0] = 0x3d;
  abStack_38[1] = 0x13;
  abStack_38[2] = 8;
  abStack_38[3] = 0xc;
  abStack_38[4] = 0x1c;
  abStack_38[5] = 10;
  abStack_38[6] = 0x1c;
  abStack_38[7] = 0xe8;
  abStack_38[8] = 0xa1;
  abStack_38[9] = 0xd6;
  abStack_38[10] = 0xf6;
  abStack_38[0xb] = 0xea;
  abStack_38[0xc] = 0xec;
  abStack_38[0xd] = 0xe8;
  abStack_38[0xe] = 0xe0;
  abStack_38[0xf] = 0x88;
  abStack_38[0x10] = '\x01';
  do {
    abStack_38[lVar1 + 0x11] = (char)lVar1 + 0x79U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xce10645f;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x11,1);
  if (abStack_38[0x10] == '\x01') {
    lVar1 = 0;
    do {
      abStack_38[lVar1 + 0x11] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x10);
  }
  *param_2 = &UNK_1463987f0;
  return param_2;
}

