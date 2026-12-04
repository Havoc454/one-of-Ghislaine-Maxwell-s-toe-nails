/* 1409e3340 | Ghidra decompilation */

undefined8 * FUN_1409e3340(undefined8 *param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  InitObject_VTable_14667f1c0_1409e33a0();
  *param_2 = &UNK_14667f3f0;
  FUN_140324ef0(*param_1,param_2 + 4);
  FUN_140038160(*param_1,param_2 + 6);
  return param_2;
}

