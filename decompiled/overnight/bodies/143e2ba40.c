/* 143e2ba40 | Ghidra decompilation */

undefined4 * FUN_143e2ba40(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 2;
  *(undefined8 *)(param_2 + 1) = 0x3f00000042c80000;
  *(undefined8 *)(param_2 + 3) = 0x4000000041200000;
  *(undefined8 *)(param_2 + 5) = 0;
  *(undefined8 *)(param_2 + 7) = 0xbf800000bf800000;
  *(undefined8 *)(param_2 + 9) = 0x3f800000;
  *(undefined8 *)(param_2 + 0xb) = 0x3f80000000000000;
  FUN_143e2b680(param_2 + 0xe);
  FUN_14124c700(param_2 + 0x1c);
  FUN_14124c700(param_2 + 0x1e);
  FUN_1407cc710(param_2 + 0x20);
  return param_2;
}

