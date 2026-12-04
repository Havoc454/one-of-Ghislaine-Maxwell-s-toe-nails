/* 144995760 | Ghidra decompilation */

undefined8 * FUN_144995760(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xc120000000000000;
  param_2[1] = 0;
  param_2[2] = 0x4140000041000000;
  param_2[3] = 0x40c0000040800000;
  param_2[4] = 0xc1f00000;
  param_2[5] = 0;
  param_2[6] = 0x3f4000003d4ccccd;
  param_2[7] = 0x3f4ccccd3f800000;
  param_2[8] = 0x3fe6666600000000;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 0;
  FUN_141826190(param_2 + 10);
  FUN_141826190(param_2 + 0xc);
  FUN_141826190(param_2 + 0xe);
  FUN_141826190(param_2 + 0x10);
  FUN_141826190(param_2 + 0x12);
  FUN_140acd510(param_2 + 0x14);
  FUN_1418261b0((longlong)param_2 + 0xac);
  FUN_1418261c0((longlong)param_2 + 0xb4);
  FUN_1418261d0((longlong)param_2 + 0xbc);
  FUN_14055fef0(param_2 + 0x1b);
  return param_2;
}

