/* 145b579e0 | Ghidra decompilation */

undefined8 * FUN_145b579e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463e3ab0_141d72140();
  *param_2 = &UNK_1463e3b00;
  param_2[0x42] = 0;
  param_2[0x43] = 0;
  param_2[0x44] = 0;
  *(undefined4 *)(param_2 + 0x45) = 0x41f00000;
  *(undefined8 *)((longlong)param_2 + 0x22c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x234) = 0;
  *(undefined8 *)((longlong)param_2 + 0x23c) = 0xbf80000000000000;
  return param_2;
}

