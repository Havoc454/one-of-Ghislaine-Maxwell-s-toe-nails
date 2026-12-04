/* 145ceb860 | Ghidra decompilation */

undefined8 * FUN_145ceb860(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141af1590();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_146325880;
  *(undefined1 (*) [32])(param_2 + 9) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 5) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0xc) = ZEXT1632(auVar1);
  return param_2;
}

