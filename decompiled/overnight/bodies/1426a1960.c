/* 1426a1960 | Ghidra decompilation */

undefined8 * FUN_1426a1960(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x66;
  abStack_28[9] = 0x74;
  abStack_28[10] = 0x7c;
  abStack_28[0xb] = 0x67;
  abStack_28[0xc] = 0x67;
  abStack_28[0xd] = 0x15;
  abStack_28[0] = 0x5f;
  abStack_28[1] = 0x6c;
  abStack_28[2] = 0x6b;
  abStack_28[3] = 0x7b;
  abStack_28[4] = 99;
  abStack_28[5] = 99;
  abStack_28[6] = 0x2e;
  abStack_28[7] = 0x4a;
  lVar1 = 0;
  abStack_28[0xe] = '\x01';
  do {
    abStack_28[lVar1 + 0xf] = (char)lVar1 + 8U ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x116a9571;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xf,1);
  if (abStack_28[0xe] == '\x01') {
    lVar1 = -0xe;
    do {
      auStack_b[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1462a8320;
  return param_2;
}

