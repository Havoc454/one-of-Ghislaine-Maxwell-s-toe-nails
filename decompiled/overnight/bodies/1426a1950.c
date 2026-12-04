/* 1426a1950 | Ghidra decompilation */

undefined8 * FUN_1426a1950(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xc6;
  abStack_28[9] = 0xd4;
  abStack_28[10] = 0xdc;
  abStack_28[0xb] = 199;
  abStack_28[0xc] = 199;
  abStack_28[0xd] = 0xb5;
  abStack_28[0] = 0xff;
  abStack_28[1] = 0xcc;
  abStack_28[2] = 0xcb;
  abStack_28[3] = 0xdb;
  abStack_28[4] = 0xc3;
  abStack_28[5] = 0xc3;
  abStack_28[6] = 0x8e;
  abStack_28[7] = 0xea;
  lVar1 = 0;
  abStack_28[0xe] = '\x01';
  do {
    abStack_28[lVar1 + 0xf] = (char)lVar1 + 0xa8U ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xbcbe1076;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xf,1);
  if (abStack_28[0xe] == '\x01') {
    lVar1 = -0xe;
    do {
      auStack_b[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1462a87c0;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  return param_2;
}

