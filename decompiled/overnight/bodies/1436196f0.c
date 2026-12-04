/* 1436196f0 | Ghidra decompilation */

undefined8 * FUN_1436196f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1416cfab0();
  *param_2 = &UNK_14647b1f0;
  param_2[0x14] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0x3dd0e561;
  *(undefined8 *)((longlong)param_2 + 0xac) = 0;
  *(undefined8 *)((longlong)param_2 + 0xb4) = 0;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x3dd0e56100000000;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
  *(undefined8 *)((longlong)param_2 + 0xcc) = 0;
  *(undefined8 *)((longlong)param_2 + 0xd4) = 0x3dd0e56100000000;
  *(undefined8 *)((longlong)param_2 + 0xdc) = 0;
  *(undefined4 *)((longlong)param_2 + 0xe4) = 0;
  return param_2;
}

