/* 145ac1900 | Ghidra decompilation */

undefined8 * FUN_145ac1900(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146484620_1402e5230();
  auVar1 = ZEXT416(0);
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 7) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0xb) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0xf) = ZEXT1632(auVar1);
  *param_2 = &UNK_146480850;
  param_2[0x13] = 0;
  return param_2;
}

