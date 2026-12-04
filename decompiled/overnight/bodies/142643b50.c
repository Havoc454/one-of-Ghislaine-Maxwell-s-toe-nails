/* 142643b50 | Ghidra decompilation */

undefined8 * FUN_142643b50(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xea;
  abStack_28[9] = 0xde;
  abStack_28[10] = 0xb3;
  abStack_28[0xb] = 0xaa;
  abStack_28[0xc] = 0xb1;
  abStack_28[0xd] = 0xc3;
  abStack_28[0] = 0xe0;
  abStack_28[1] = 0xd2;
  abStack_28[2] = 0xd0;
  abStack_28[3] = 0xd0;
  abStack_28[4] = 0xd9;
  abStack_28[5] = 0xd7;
  abStack_28[6] = 0xd9;
  abStack_28[7] = 0x9d;
  lVar1 = 0;
  abStack_28[0xe] = '\x01';
  do {
    abStack_28[lVar1 + 0xf] = (char)lVar1 + 0xb6U ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x98365e57;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xf,1);
  if (abStack_28[0xe] == '\x01') {
    lVar1 = -0xe;
    do {
      auStack_b[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14666aa90;
  FUN_145960420(param_2 + 2);
  return param_2;
}

