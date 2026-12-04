/* 1433de710 | Ghidra decompilation */

longlong FUN_1433de710(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1406f8830();
  FUN_1433de7e0(param_2 + 0x10);
  FUN_1433de8d0(param_2 + 0x110);
  FUN_1433de920(param_2 + 0x160);
  FUN_1433de970(param_2 + 0x1b0);
  FUN_1433de9a0(param_2 + 0x1e0);
  *(undefined8 *)(param_2 + 0x210) = 0;
  *(undefined8 *)(param_2 + 0x218) = 0x3f000000;
  *(undefined8 *)(param_2 + 0x220) = 0x4120000040490fdc;
  *(undefined8 *)(param_2 + 0x228) = 0;
  *(undefined4 *)(param_2 + 0x230) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x234) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x238) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x23c) = 0xbf800000;
  *(undefined1 *)(param_2 + 0x240) = 0;
  *(undefined8 *)(param_2 + 0x244) = 0x4120000000000000;
  *(undefined1 *)(param_2 + 0x24c) = 0;
  *(undefined4 *)(param_2 + 0x250) = 0;
  return param_2;
}

