/* 143171580 | Ghidra decompilation */

void FUN_143171580(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463d0c90;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  param_2[3] = 0x3f80000000000000;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 2;
  *(undefined2 *)((longlong)param_2 + 0x2c) = 0;
  param_2[6] = 0x100000001;
  param_2[7] = 1;
  param_2[8] = 0x200000003;
  param_2[9] = 0x300000002;
  param_2[10] = 0;
  param_2[0xb] = 0x200000003;
  param_2[0xc] = 0x300000003;
  param_2[0xd] = 0;
  return;
}

