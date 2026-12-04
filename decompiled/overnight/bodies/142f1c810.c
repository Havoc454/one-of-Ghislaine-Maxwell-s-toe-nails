/* 142f1c810 | Ghidra decompilation */

undefined8 * FUN_142f1c810(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [37];
  undefined1 auStack_13 [11];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0x22;
  abStack_38[0x11] = 0x52;
  abStack_38[0] = 2;
  abStack_38[1] = 0x23;
  abStack_38[2] = 0x37;
  abStack_38[3] = 0x27;
  abStack_38[4] = 0x2d;
  abStack_38[5] = 0x2f;
  abStack_38[6] = 0x29;
  abStack_38[7] = 0x2f;
  abStack_38[8] = 0x69;
  abStack_38[9] = 0x1e;
  abStack_38[10] = 0x3e;
  abStack_38[0xb] = 0x22;
  abStack_38[0xc] = 0x2c;
  abStack_38[0xd] = 0x2c;
  abStack_38[0xe] = 0x23;
  abStack_38[0xf] = 0x35;
  abStack_38[0x12] = '\x01';
  do {
    abStack_38[lVar1 + 0x13] = (char)lVar1 + 0x41U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x12);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x6d5a7ea4;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x13,4);
  if (abStack_38[0x12] == '\x01') {
    lVar1 = -0x12;
    do {
      auStack_13[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14639a6e0;
  FUN_145af43f0(param_2 + 2);
  FUN_145af4400(param_2 + 3);
  FUN_145af4420(param_2 + 4);
  return param_2;
}

