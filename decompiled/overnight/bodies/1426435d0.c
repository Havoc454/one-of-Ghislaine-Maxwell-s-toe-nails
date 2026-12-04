/* 1426435d0 | Ghidra decompilation */

undefined8 * FUN_1426435d0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0x51;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0x17;
  abStack_38[1] = 0x27;
  abStack_38[2] = 0x2b;
  abStack_38[3] = 0x2d;
  abStack_38[4] = 0x26;
  abStack_38[5] = 0x2a;
  abStack_38[6] = 0x22;
  abStack_38[7] = 0x68;
  abStack_38[8] = 8;
  abStack_38[9] = 3;
  abStack_38[10] = 0x6b;
  abStack_38[0xb] = 0x18;
  abStack_38[0xc] = 0x2c;
  abStack_38[0xd] = 0x3d;
  abStack_38[0xe] = 0x24;
  abStack_38[0xf] = 0x23;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 + 0x41U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x1492021d;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466bf8d0;
  FUN_145a339a0(param_2 + 2);
  return param_2;
}

