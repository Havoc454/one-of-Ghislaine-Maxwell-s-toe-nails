/* 142f1d400 | Ghidra decompilation */

undefined8 * FUN_142f1d400(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar1 = 0;
  abStack_38[0x10] = 0xef;
  abStack_38[0x11] = 1;
  abStack_38[0] = 0x96;
  abStack_38[1] = 0x8e;
  abStack_38[2] = 0x82;
  abStack_38[3] = 0x8b;
  abStack_38[4] = 0x87;
  abStack_38[5] = 0x81;
  abStack_38[6] = 0x8b;
  abStack_38[7] = 0x92;
  abStack_38[8] = 0x94;
  abStack_38[9] = 200;
  abStack_38[10] = 0xbd;
  abStack_38[0xb] = 0x9f;
  abStack_38[0xc] = 0x85;
  abStack_38[0xd] = 0x85;
  abStack_38[0xe] = 0x83;
  abStack_38[0xf] = 0x89;
  do {
    abStack_38[lVar1 + 0x12] = (char)lVar1 - 0x21U ^ abStack_38[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x79a7972a;
  RegisterObjectInNamedGroup(param_2,abStack_38 + 0x12,1);
  if (abStack_38[0x11] == '\x01') {
    lVar1 = -0x11;
    do {
      auStack_15[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_146399020;
  FUN_1410c1be0(param_2 + 2);
  FUN_1410c1be0(param_2 + 9);
  return param_2;
}

