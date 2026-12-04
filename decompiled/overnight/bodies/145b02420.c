/* 145b02420 | Ghidra decompilation */

undefined8 * FUN_145b02420(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145803650();
  *param_2 = &UNK_146641ee8;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x4307000041200000;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0x4234000042340000;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x4234000042340000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x3d99999a41200000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x4000000040400000;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x3e4ccccd40600000;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x3e4ccccd3f800000;
  *(undefined4 *)((longlong)param_2 + 100) = 300;
  return param_2;
}

