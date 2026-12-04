/* 145bbf010 | Ghidra decompilation */

undefined8 * FUN_145bbf010(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  uVar1 = 0x3faccccd3da3d70a;
  uVar2 = 0x3da3d70a3f333333;
  *param_2 = &UNK_1466403f0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3dcccccd42480000;
  param_2[10] = 0x3faccccd3da3d70a;
  param_2[0xb] = 0x3da3d70a3f333333;
  *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT816(0);
  param_2[0xe] = 0x427000003dcccccd;
  param_2[0xf] = 0x4270000041a00000;
  param_2[0x10] = 0;
  *(undefined1 *)(param_2 + 0x11) = 1;
  FUN_145a1b170((longlong)param_2 + 0x8c);
  *(undefined1 *)((longlong)param_2 + 0x94) = 0;
  param_2[0x13] = 0x3dcccccd3f800000;
  *(undefined4 *)(param_2 + 0x14) = 0x1010000;
  *(undefined1 *)((longlong)param_2 + 0xa4) = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0x3f333333;
  param_2[0x18] = uVar1;
  param_2[0x19] = uVar2;
  *(undefined1 *)(param_2 + 0x1a) = 0;
  *(undefined4 *)((longlong)param_2 + 0xd4) = 0;
  FUN_145bbf200(param_2 + 0x1b);
  *(undefined8 *)((longlong)param_2 + 0xfc) = 0x42653333c1973333;
  *(undefined8 *)((longlong)param_2 + 0x104) = 0x42c80000c2c80000;
  *(undefined8 *)((longlong)param_2 + 0x10c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x114) = 0x41a00000c1a00000;
  *(undefined8 *)((longlong)param_2 + 0x11c) = 0x42dc0000c2dc0000;
  *(undefined8 *)((longlong)param_2 + 0x124) = 0x42c80000c2c80000;
  *(undefined8 *)((longlong)param_2 + 300) = 0x42c80000c2c80000;
  *(undefined2 *)((longlong)param_2 + 0x134) = 0;
  param_2[0x27] = 0x42480000c2480000;
  param_2[0x28] = 0x428c0000c28c0000;
  *(undefined1 *)(param_2 + 0x29) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14c) = 0x7d0000003e8;
  *(undefined1 *)((longlong)param_2 + 0x154) = 0;
  *(undefined4 *)(param_2 + 0x2b) = 1000;
  *(undefined8 *)((longlong)param_2 + 0x15c) = 0x3f8000003e570a3d;
  *(undefined1 *)((longlong)param_2 + 0x164) = 0;
  *(undefined4 *)(param_2 + 0x2d) = 0x42700000;
  *(undefined2 *)((longlong)param_2 + 0x16c) = 0;
  *(undefined1 *)((longlong)param_2 + 0x16e) = 0;
  *(undefined4 *)(param_2 + 0x2e) = 0;
  *(undefined8 *)((longlong)param_2 + 0x174) = 0x47c34f803f800000;
  *(undefined4 *)((longlong)param_2 + 0x17c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x32) = 0;
  *(undefined1 *)((longlong)param_2 + 0x194) = 0;
  *(undefined8 *)((longlong)param_2 + 0x185) = 0;
  param_2[0x30] = 0;
  param_2[0x33] = 0x3f0000003e4ccccd;
  *(undefined1 *)(param_2 + 0x34) = 0;
  FUN_145ab5c60((longlong)param_2 + 0x1a4);
  return param_2;
}

