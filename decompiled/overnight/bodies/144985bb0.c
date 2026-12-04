/* 144985bb0 | Ghidra decompilation */

undefined8 * FUN_144985bb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f00000040a00000;
  param_2[1] = 0xbcf5c28f3f800000;
  param_2[2] = 0x3feb851f3f28f5c3;
  *(undefined4 *)(param_2 + 3) = 0x3f4ccccd;
  param_2[4] = 0xbf31ab4bbac49ba6;
  param_2[5] = 0xbac49ba600000000;
  param_2[6] = 0;
  param_2[7] = 0x3dcccccd;
  *(undefined4 *)(param_2 + 8) = 0x3fc00000;
  *(undefined2 *)((longlong)param_2 + 0x44) = 0;
  *(undefined1 *)((longlong)param_2 + 0x46) = 0;
  param_2[0x11] = 0;
  *(undefined1 (*) [32])(param_2 + 9) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0xd) = ZEXT832(0);
  FUN_144985c50(param_2 + 0x12);
  return param_2;
}

