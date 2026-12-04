/* 1426a1940 | Ghidra decompilation */

undefined8 * FUN_1426a1940(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xfc;
  abStack_28[9] = 0xee;
  abStack_28[10] = 0xe2;
  abStack_28[0xb] = 0xf9;
  abStack_28[0xc] = 0xfd;
  abStack_28[0xd] = 0x8f;
  abStack_28[0] = 0xd5;
  abStack_28[1] = 0xe6;
  abStack_28[2] = 0xe5;
  abStack_28[3] = 0xf5;
  abStack_28[4] = 0xe9;
  abStack_28[5] = 0xe9;
  abStack_28[6] = 0xa8;
  abStack_28[7] = 0xcc;
  lVar1 = 0;
  abStack_28[0xe] = '\x01';
  do {
    abStack_28[lVar1 + 0xf] = (char)lVar1 + 0x82U ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x44f04f8e;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xf,1);
  if (abStack_28[0xe] == '\x01') {
    lVar1 = -0xe;
    do {
      auStack_b[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1462a9140;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  return param_2;
}

