/* 1436196e0 | Ghidra decompilation */

undefined8 * FUN_1436196e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1416cfab0();
  *param_2 = &UNK_14647aa80;
  param_2[0x14] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0x3dd0e561;
  *(undefined8 *)((longlong)param_2 + 0xac) = 0;
  *(undefined4 *)((longlong)param_2 + 0xb4) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xc4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x19) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0xcc) = 0x3f800000;
  return param_2;
}

