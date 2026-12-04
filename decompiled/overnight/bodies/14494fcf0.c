/* 14494fcf0 | Ghidra decompilation */

undefined8 * FUN_14494fcf0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  *param_2 = &UNK_1466a17d8;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[0x32] = &UNK_14669b8d0;
  FUN_141623d50(param_2 + 0x34,0);
  param_2[0x32] = &UNK_14669d580;
  param_2[0x60] = &UNK_14669b8d0;
  FUN_141623d50(param_2 + 0x62,0);
  param_2[0x60] = &UNK_14669d580;
  FUN_141623d50(param_2 + 0x96,0);
  FUN_141623d50(param_2 + 0xb2,0);
  FUN_141623d50(param_2 + 0xce,0);
  param_2[0x135] = &UNK_14671a010;
  param_2[0x136] = 0;
  param_2[0x137] = &UNK_14671a010;
  param_2[0x138] = 0;
  FUN_1411b3760(param_2);
  return param_2;
}

