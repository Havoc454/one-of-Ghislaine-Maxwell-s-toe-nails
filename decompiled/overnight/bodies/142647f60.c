/* 142647f60 | Ghidra decompilation */

undefined8 * FUN_142647f60(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [48];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0] = 0x52;
  abStack_38[1] = 0x7a;
  abStack_38[2] = 0x7c;
  abStack_38[3] = 0x7b;
  abStack_38[4] = 0x76;
  abStack_38[5] = 0x6c;
  abStack_38[6] = 0x70;
  abStack_38[7] = 0x75;
  abStack_38[8] = 0x75;
  abStack_38[9] = 0x3c;
  abStack_38[10] = 0x49;
  abStack_38[0xb] = 0x7f;
  abStack_38[0xc] = 0x6c;
  abStack_38[0xd] = 0x4b;
  abStack_38[0xe] = 0x52;
  abStack_38[0xf] = 0x22;
  abStack_38[0x10] = '\x01';
  do {
    abStack_38[lVar1 + 0x11] = (char)lVar1 + 0x13U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x47d111b8;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x11,1);
  if (abStack_38[0x10] == '\x01') {
    lVar1 = 0;
    do {
      abStack_38[lVar1 + 0x11] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x10);
  }
  *param_2 = &UNK_1466cc0a0;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}

