/* 14494f720 | Ghidra decompilation */

undefined8 * FUN_14494f720(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1466950a0_1410eb160();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_1466a18d8;
  param_2[4] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT1632(auVar1);
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0x3f800000;
  param_2[0xc] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0xe) = ZEXT1632(auVar1);
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0x3f800000;
  param_2[0x14] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0x16) = ZEXT1632(auVar1);
  param_2[0x1a] = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0x3f800000;
  param_2[0x1c] = &UNK_14669b968;
  *(undefined1 (*) [32])(param_2 + 0x1e) = ZEXT1632(auVar1);
  param_2[0x22] = 0;
  *(undefined4 *)(param_2 + 0x23) = 0x3f800000;
  param_2[0x24] = &UNK_14671a010;
  param_2[0x25] = 0;
  param_2[0x28] = 0;
  *(undefined4 *)(param_2 + 0x29) = 0;
  param_2[0x32] = &UNK_14671a010;
  param_2[0x33] = 0;
  param_2[0x36] = 0;
  *(undefined4 *)(param_2 + 0x37) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  FUN_1411b3760(param_2);
  return param_2;
}

