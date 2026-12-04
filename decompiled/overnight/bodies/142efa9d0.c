/* 142efa9d0 | Ghidra decompilation */

undefined8 * FUN_142efa9d0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414eadc0();
  auVar1 = ZEXT416(0);
  *(undefined4 *)(param_2 + 4) = 0;
  *param_2 = &UNK_1463a2a90;
  *(undefined1 (*) [32])(param_2 + 5) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 0xd) = ZEXT1632(auVar1);
  return param_2;
}

