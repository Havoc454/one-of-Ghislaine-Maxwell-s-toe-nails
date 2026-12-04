/* 142f1e190 | Ghidra decompilation */

undefined1 (*) [16] FUN_142f1e190(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0x1388ffffffff;
  FUN_1419038c0(param_2[1] + 8);
  FUN_1419038c0(param_2[2] + 0xc);
  FUN_14580f5b0(param_2 + 4);
  *(undefined8 *)param_2[7] = 0;
  *(undefined4 *)(param_2[7] + 8) = 0;
  param_2[6][8] = 1;
  *(undefined8 *)(param_2[8] + 8) = 0;
  *(undefined4 *)param_2[9] = 0;
  param_2[8][0] = 1;
  *(undefined8 *)param_2[10] = 0;
  *(undefined4 *)(param_2[10] + 8) = 0;
  param_2[9][8] = 1;
  *(undefined8 *)(param_2[0xb] + 8) = 0;
  *(undefined4 *)param_2[0xc] = 0;
  param_2[0xb][0] = 1;
  *(undefined8 *)(param_2[0xc] + 8) = 0;
  *(undefined4 *)param_2[0xd] = 0;
  *(undefined8 *)(param_2[0xd] + 8) = 0;
  *(undefined4 *)param_2[0xe] = 0;
  *(undefined8 *)param_2[0xf] = 0;
  *(undefined4 *)(param_2[0xf] + 8) = 0;
  param_2[0xe][8] = 1;
  *(undefined4 *)param_2[0x10] = 0;
  *(undefined8 *)param_2[0x11] = 0;
  *(undefined4 *)(param_2[0x11] + 8) = 0;
  param_2[0x10][8] = 1;
  *(undefined8 *)(param_2[0x12] + 8) = 0;
  *(undefined4 *)param_2[0x13] = 0;
  param_2[0x12][0] = 1;
  *(undefined8 *)param_2[0x14] = 0;
  *(undefined4 *)(param_2[0x14] + 8) = 0;
  param_2[0x13][8] = 1;
  *(undefined8 *)(param_2[0x15] + 8) = 0;
  *(undefined4 *)param_2[0x16] = 0;
  param_2[0x15][0] = 1;
  *(undefined8 *)(param_2[0x16] + 8) = 0;
  *(undefined4 *)param_2[0x17] = 0;
  *(undefined8 *)(param_2[0x17] + 8) = 0;
  *(undefined4 *)param_2[0x18] = 0;
  *(undefined8 *)(param_2[0x18] + 8) = 0;
  *(undefined4 *)param_2[0x19] = 0;
  *(undefined8 *)(param_2[0x19] + 8) = 0;
  *(undefined4 *)param_2[0x1a] = 0;
  return param_2;
}

