/* 141fe1e90 | Ghidra decompilation */

longlong FUN_141fe1e90(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_141976410();
  FUN_141976410(param_2 + 0x20);
  FUN_141976430(param_2 + 0x40);
  FUN_141976430(param_2 + 0x58);
  *(undefined8 *)(param_2 + 0x70) = 0x41f0000042700000;
  *(undefined8 *)(param_2 + 0x78) = 0x3dcccccd3d4ccccd;
  *(undefined8 *)(param_2 + 0x80) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x88) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0x90) = 0x3f4ccccd3f400000;
  *(undefined8 *)(param_2 + 0x98) = 0x40a0000000000000;
  *(undefined8 *)(param_2 + 0xa0) = 0x4019999a3f19999a;
  return param_2;
}

