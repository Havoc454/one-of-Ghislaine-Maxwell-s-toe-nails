/* 142647980 | Ghidra decompilation */

undefined8 * FUN_142647980(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *in_RAX;
  byte abStack_28 [27];
  undefined1 auStack_d [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  abStack_28[8] = 0xdf;
  abStack_28[9] = 0xcc;
  abStack_28[10] = 0xab;
  abStack_28[0xb] = 0xb2;
  abStack_28[0xc] = 0xc2;
  abStack_28[0] = 0xf5;
  abStack_28[1] = 0xd8;
  abStack_28[2] = 0xd5;
  abStack_28[3] = 0xdb;
  abStack_28[4] = 0xdb;
  abStack_28[5] = 0xcf;
  abStack_28[6] = 0x9c;
  abStack_28[7] = 0xe9;
  lVar1 = 0;
  abStack_28[0xd] = '\x01';
  do {
    abStack_28[lVar1 + 0xe] = (char)lVar1 + 0xb6U ^ abStack_28[lVar1];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xd);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xb4feff43;
  RegisterObjectInNamedGroup(param_2,abStack_28 + 0xe,1);
  if (abStack_28[0xd] == '\x01') {
    lVar1 = -0xd;
    do {
      auStack_d[lVar1] = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1466600e0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x34) = SUB6416(ZEXT464(0xffffffff),0);
  return param_2;
}

