/* 1424a45f0 | Ghidra decompilation */

undefined1 (*) [32] FUN_1424a45f0(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(*param_2 + 0x14) = ZEXT832(0);
  *param_2 = ZEXT832(0);
  FUN_1409f4410(param_2[1] + 0x18);
  *(undefined8 *)(param_2[2] + 8) = 0;
  *(undefined8 *)(param_2[2] + 0x10) = 0;
  *(undefined8 *)(param_2[2] + 0x18) = 0;
  *(undefined8 *)param_2[3] = 0;
  *(undefined8 *)(param_2[3] + 8) = 0;
  *(undefined8 *)(param_2[3] + 0x10) = 0;
  *(undefined8 *)(param_2[3] + 0x18) = 0;
  *(undefined8 *)param_2[4] = 0;
  *(undefined8 *)(param_2[4] + 8) = 0xbf800000bf800000;
  *(undefined8 *)(param_2[4] + 0x10) = 0x3f800000bf800000;
  *(undefined8 *)(param_2[4] + 0x18) = 0x3f800000bf800000;
  *(undefined8 *)param_2[5] = 0xffffffff00000000;
  return param_2;
}

