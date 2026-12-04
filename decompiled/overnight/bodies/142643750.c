/* 142643750 | Ghidra decompilation */

undefined8 * FUN_142643750(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0x23;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0x45;
  abStack_38[1] = 0x71;
  abStack_38[2] = 0x7d;
  abStack_38[3] = 0x7f;
  abStack_38[4] = 0x74;
  abStack_38[5] = 0x74;
  abStack_38[6] = 0x7c;
  abStack_38[7] = 0x3a;
  abStack_38[8] = 0x5a;
  abStack_38[9] = 0x55;
  abStack_38[10] = 0x3d;
  abStack_38[0xb] = 0x4a;
  abStack_38[0xc] = 0x7e;
  abStack_38[0xd] = 0x53;
  abStack_38[0xe] = 0x4a;
  abStack_38[0xf] = 0x51;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 + 0x13U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x80fe69aa;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466b9f30;
  return param_2;
}

