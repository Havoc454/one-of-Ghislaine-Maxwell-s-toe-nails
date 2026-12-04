/* 142dcf370 | Ghidra decompilation */

undefined8 * FUN_142dcf370(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419351c0();
  auVar1 = ZEXT416(0);
  *param_2 = &UNK_146380310;
  *(undefined1 (*) [32])(param_2 + 0x12) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0xe) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])((longlong)param_2 + 0x99) = ZEXT1632(auVar1);
  return param_2;
}

