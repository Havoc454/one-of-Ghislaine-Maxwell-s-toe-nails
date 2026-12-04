/* 1426a1900 | Ghidra decompilation */

undefined8 * FUN_1426a1900(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 9;
  abStack_28[9] = 0xe5;
  abStack_28[10] = 0xef;
  abStack_28[0xb] = 0xf6;
  abStack_28[0xc] = 0xf0;
  abStack_28[0xd] = 0x84;
  abStack_28[0] = 0x20;
  abStack_28[1] = 0x1d;
  abStack_28[2] = 0x18;
  abStack_28[3] = 10;
  abStack_28[4] = 0x14;
  abStack_28[5] = 0x12;
  abStack_28[6] = 0x5d;
  abStack_28[7] = 0x3b;
  lVar1 = 0;
  abStack_28[0xe] = '\x01';
  do {
    abStack_28[lVar1 + 0xf] = (char)lVar1 + 0x77U ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x47775cb9;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xf,1);
  if (abStack_28[0xe] == '\x01') {
    lVar1 = -0xe;
    do {
      auStack_b[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1462ab1c0;
  return param_2;
}

