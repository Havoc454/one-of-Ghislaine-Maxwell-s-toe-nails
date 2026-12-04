/* 142f1d420 | Ghidra decompilation */

undefined8 * FUN_142f1d420(undefined8 param_1,undefined8 *param_2)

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
  abStack_38[0] = 1;
  abStack_38[1] = 0x27;
  abStack_38[2] = 0x29;
  abStack_38[3] = 0x22;
  abStack_38[4] = 0x28;
  abStack_38[5] = 0x28;
  abStack_38[6] = 0x20;
  abStack_38[7] = 0x3b;
  abStack_38[8] = 0x23;
  abStack_38[9] = 0x71;
  abStack_38[10] = 6;
  abStack_38[0xb] = 0x26;
  abStack_38[0xc] = 0x3a;
  abStack_38[0xd] = 0x3c;
  abStack_38[0xe] = 0x38;
  abStack_38[0xf] = 0x30;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 + 0x48U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x5721adb9;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1463992f0;
  param_2[0x2e] = 0;
  *(undefined4 *)(param_2 + 0x2f) = 0;
  return param_2;
}

