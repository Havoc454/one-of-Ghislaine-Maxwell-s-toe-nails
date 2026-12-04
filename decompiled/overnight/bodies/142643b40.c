/* 142643b40 | Ghidra decompilation */

undefined8 * FUN_142643b40(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x1d;
  abStack_28[9] = 0x2b;
  abStack_28[10] = 0x38;
  abStack_28[0xb] = 0x27;
  abStack_28[0xc] = 0x3e;
  abStack_28[0xd] = 0x4e;
  abStack_28[0] = 0x17;
  abStack_28[1] = 0x27;
  abStack_28[2] = 0x2b;
  abStack_28[3] = 0x2d;
  abStack_28[4] = 0x26;
  abStack_28[5] = 0x2a;
  abStack_28[6] = 0x22;
  abStack_28[7] = 0x68;
  lVar1 = 0;
  abStack_28[0xe] = '\x01';
  do {
    abStack_28[lVar1 + 0xf] = (char)lVar1 + 0x41U ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xe177bc88;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xf,1);
  if (abStack_28[0xe] == '\x01') {
    lVar1 = -0xe;
    do {
      auStack_b[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14666b310;
  FUN_145a6d3a0(param_2 + 2);
  return param_2;
}

