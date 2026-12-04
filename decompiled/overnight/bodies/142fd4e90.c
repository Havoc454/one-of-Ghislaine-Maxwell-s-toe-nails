/* 142fd4e90 | Ghidra decompilation */

void FUN_142fd4e90(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x400000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3e6666663dcccccd;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0xa3fc00000;
  *param_2 = 0xad4df2969231d970;
  param_2[1] = 0x6a55513cf01e0c75;
  param_2[2] = 0xbdb31d4791f56d4a;
  param_2[3] = 0xc050048ba9295a1a;
  *(undefined4 *)(param_2 + 4) = 0x973b2711;
  return;
}

