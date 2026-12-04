/* 142c286c0 | Ghidra decompilation */

undefined8 * FUN_142c286c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_14634cb88;
  FUN_14585dd10(param_2 + 2);
  FUN_14585dd10(param_2 + 7);
  FUN_14585dd10(param_2 + 0xc);
  return param_2;
}

