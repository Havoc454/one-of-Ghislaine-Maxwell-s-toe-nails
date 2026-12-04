/* 1426a1910 | Ghidra decompilation */

undefined8 * FUN_1426a1910(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0x32;
  abStack_28[9] = 0x20;
  abStack_28[10] = 0x28;
  abStack_28[0xb] = 0x33;
  abStack_28[0xc] = 0x3b;
  abStack_28[0xd] = 0x49;
  abStack_28[0] = 0x6b;
  abStack_28[1] = 0x58;
  abStack_28[2] = 0x5f;
  abStack_28[3] = 0x4f;
  abStack_28[4] = 0x2f;
  abStack_28[5] = 0x2f;
  abStack_28[6] = 0x62;
  abStack_28[7] = 6;
  lVar1 = 0;
  abStack_28[0xe] = '\x01';
  do {
    abStack_28[lVar1 + 0xf] = (char)lVar1 + 0x3cU ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x8db678f3;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xf,1);
  if (abStack_28[0xe] == '\x01') {
    lVar1 = -0xe;
    do {
      auStack_b[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1462aa3c0;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  return param_2;
}

