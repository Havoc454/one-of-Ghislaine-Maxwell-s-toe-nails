/* 1426434d0 | Ghidra decompilation */

undefined8 * FUN_1426434d0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0xbc;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0xfa;
  abStack_38[1] = 200;
  abStack_38[2] = 0xc6;
  abStack_38[3] = 0xc6;
  abStack_38[4] = 0xd3;
  abStack_38[5] = 0xdd;
  abStack_38[6] = 0xd7;
  abStack_38[7] = 0x93;
  abStack_38[8] = 0xf5;
  abStack_38[9] = 0xfc;
  abStack_38[10] = 0x96;
  abStack_38[0xb] = 0xe3;
  abStack_38[0xc] = 0xd9;
  abStack_38[0xd] = 0xca;
  abStack_38[0xe] = 0xd1;
  abStack_38[0xf] = 200;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 + 0xacU ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xcf57f392;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466b6920;
  return param_2;
}

