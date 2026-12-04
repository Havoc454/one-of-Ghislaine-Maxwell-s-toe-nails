/* 14597aa40 | Ghidra decompilation */

undefined1 (*) [16] FUN_14597aa40(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  FUN_140e067c0(param_2 + 1);
  FUN_140e067c0(param_2 + 3);
  auVar1 = ZEXT416(0);
  *(undefined8 *)param_2[5] = 0;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT1632(auVar1);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT1632(auVar1);
  param_2[0xc][0] = 0;
  FUN_140e067c0(param_2[0xc] + 8);
  *(undefined8 *)(param_2[0xe] + 8) = 0;
  return param_2;
}

