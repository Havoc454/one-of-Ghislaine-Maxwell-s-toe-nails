/* 142643540 | Ghidra decompilation */

undefined8 * FUN_142643540(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0x58;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0x1e;
  abStack_38[1] = 0x2c;
  abStack_38[2] = 0x22;
  abStack_38[3] = 0x22;
  abStack_38[4] = 0x2f;
  abStack_38[5] = 0x21;
  abStack_38[6] = 0x2b;
  abStack_38[7] = 0x6f;
  abStack_38[8] = 0x11;
  abStack_38[9] = 0x18;
  abStack_38[10] = 0x72;
  abStack_38[0xb] = 7;
  abStack_38[0xc] = 0x35;
  abStack_38[0xd] = 0x26;
  abStack_38[0xe] = 0x3d;
  abStack_38[0xf] = 0x24;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 + 0x48U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xcdffceef;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466bc760;
  return param_2;
}

