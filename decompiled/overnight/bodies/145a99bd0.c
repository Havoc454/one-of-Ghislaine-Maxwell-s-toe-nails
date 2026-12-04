/* 145a99bd0 | Ghidra decompilation */

undefined8 * FUN_145a99bd0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14633cef8_145a99c20();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_14633cee8;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0x10) = ZEXT1632(auVar1);
  return param_2;
}

