/* 1446331e0 | Ghidra decompilation */

undefined8 * FUN_1446331e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  longlong lVar1;
  byte abStack_38 [40];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  HashNameForRegistry(0,"Game Logic");
  abStack_38[0] = 199;
  abStack_38[1] = 0xea;
  abStack_38[2] = 0xeb;
  abStack_38[3] = 0xe5;
  abStack_38[4] = 0xe9;
  abStack_38[5] = 0xfd;
  abStack_38[6] = 0xd9;
  abStack_38[7] = 0xe2;
  abStack_38[8] = 0xf8;
  abStack_38[9] = 0xf8;
  abStack_38[10] = 0xef;
  abStack_38[0xb] = 0xfb;
  abStack_38[0xc] = 0xf9;
  abStack_38[0xd] = 0xfe;
  abStack_38[0xe] = 0xfc;
  abStack_38[0xf] = 0x93;
  abStack_38[0x10] = '\x01';
  do {
    abStack_38[lVar1 + 0x11] = (char)lVar1 + 0x84U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xb28d26ac;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x11,1);
  if (abStack_38[0x10] == '\x01') {
    lVar1 = 0;
    do {
      abStack_38[lVar1 + 0x11] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x10);
  }
  *param_2 = &UNK_146660fa0;
  return param_2;
}

