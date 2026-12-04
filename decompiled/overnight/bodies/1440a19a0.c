/* 1440a19a0 | Ghidra decompilation */

undefined8 * FUN_1440a19a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1465a28e0_1402a7d50(param_2,0xb);
  *param_2 = &UNK_1465a2830;
  param_2[4] = 1;
  param_2[3] = 0;
  FUN_1402a8000(param_2 + 3,8);
  *(undefined4 *)((longlong)param_2 + 0x1c) = 8;
  if ((param_2[4] != 1) &&
     (puVar1 = (undefined8 *)(param_2[4] + 0x20 + (longlong)param_2), puVar1 != (undefined8 *)0x0))
  {
    *puVar1 = 0;
  }
  return param_2;
}

