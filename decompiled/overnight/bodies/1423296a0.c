/* 1423296a0 | Ghidra decompilation */

undefined8 * FUN_1423296a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 0x10) = auVar1;
  *(undefined1 (*) [32])(param_2 + 0xe) = auVar1;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 10) = auVar1;
  *(undefined1 (*) [32])(param_2 + 6) = auVar1;
  InitObject_VTable_1461b9c20_14179d480();
  *(undefined1 *)(param_2 + 0xb) = 6;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  FUN_1405d1570(param_2 + 0xf);
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  *(undefined2 *)((longlong)param_2 + 0x8c) = 1;
  *(undefined4 *)(param_2 + 0x12) = 0xffffffff;
  *(undefined1 *)((longlong)param_2 + 0x94) = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *param_2 = &UNK_1461ba540;
  param_2[1] = &UNK_1461ba130;
  param_2[2] = &UNK_1461ba140;
  param_2[3] = &UNK_1461ba150;
  param_2[4] = &UNK_1461ba160;
  param_2[5] = &UNK_1461ba170;
  *(undefined2 *)(param_2 + 0x14) = 0;
  return param_2;
}

