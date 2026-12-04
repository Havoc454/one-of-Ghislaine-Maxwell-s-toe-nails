/* 1402c15c0 | Ghidra decompilation */

undefined8 * FUN_1402c15c0(undefined8 *param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  InitObject_VTable_14667f1c0_1409e33a0();
  *param_2 = &UNK_14667f310;
  FUN_140038160(*param_1,param_2 + 4);
  return param_2;
}

