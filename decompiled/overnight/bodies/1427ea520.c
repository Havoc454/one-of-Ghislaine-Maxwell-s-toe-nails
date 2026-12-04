/* 1427ea520 | Ghidra decompilation */

undefined8 * FUN_1427ea520(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1462ece30_1459861a0();
  *param_2 = &UNK_1462ecb40;
  InitObject_VTable_1462f4000_145b7f5c0(param_2 + 10);
  *(undefined2 *)(param_2 + 0x5a) = 0;
  return param_2;
}

