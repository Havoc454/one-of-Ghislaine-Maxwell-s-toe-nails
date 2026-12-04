/* 142fd3930 | Ghidra decompilation */

undefined8 * FUN_142fd3930(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140c757e0();
  param_2[0xb] = 0;
  *param_2 = &UNK_1463b0780;
  *(undefined4 *)(param_2 + 0xc) = 1;
  *(undefined8 *)((longlong)param_2 + 100) = 0;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0;
  return param_2;
}

