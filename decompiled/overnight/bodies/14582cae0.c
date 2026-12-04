/* 14582cae0 | Ghidra decompilation */

undefined8 * FUN_14582cae0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414dc500();
  *param_2 = &UNK_1465ce898;
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  FUN_141993520(param_2 + 4);
  return param_2;
}

