/* 14233a5f0 | Ghidra decompilation */

undefined8 * FUN_14233a5f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b7930;
  param_2[1] = &UNK_1461b7108;
  param_2[2] = &UNK_1461b7118;
  param_2[3] = &UNK_1461b7128;
  param_2[4] = &UNK_1461b7138;
  param_2[5] = &UNK_1461b7148;
  param_2[8] = 0;
  *(undefined4 *)((longlong)param_2 + 0x47) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0xffffffff;
  return param_2;
}

