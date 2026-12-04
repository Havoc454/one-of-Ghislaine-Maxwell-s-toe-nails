/* 145b6e5e0 | Ghidra decompilation */

undefined8 * FUN_145b6e5e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145803650();
  *param_2 = &UNK_146641e58;
  param_2[5] = 0x3d99999a00000000;
  *(undefined4 *)(param_2 + 6) = 10000;
  *(undefined1 *)((longlong)param_2 + 0x34) = 0;
  param_2[7] = 20000;
  param_2[8] = 0x41f0000041a00000;
  param_2[9] = 0x40a00000;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x42c8000040a00000;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x3f800000;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined1 *)(param_2 + 0xe) = 0;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0;
  param_2[0xf] = 0x5dc;
  param_2[0x10] = 0x2ee;
  *(undefined4 *)(param_2 + 0x11) = 0x4019999a;
  return param_2;
}

