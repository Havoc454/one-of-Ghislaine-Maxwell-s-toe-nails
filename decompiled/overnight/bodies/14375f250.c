/* 14375f250 | Ghidra decompilation */

undefined1 * FUN_14375f250(undefined8 param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 0x1c) = 0;
  FUN_14375f3e0(param_2 + 0x3c);
  FUN_14375f3e0(param_2 + 0x84);
  FUN_14375f3e0(param_2 + 0xcc);
  FUN_14375f3e0(param_2 + 0x114);
  FUN_14375f3e0(param_2 + 0x15c);
  FUN_14375f3e0(param_2 + 0x1a4);
  FUN_14375f3e0(param_2 + 0x1ec);
  FUN_14375f3e0(param_2 + 0x234);
  FUN_14375f3e0(param_2 + 0x27c);
  FUN_14375f3e0(param_2 + 0x2c4);
  FUN_14375f3e0(param_2 + 0x30c);
  FUN_14375f3e0(param_2 + 0x354);
  FUN_14375f3e0(param_2 + 0x39c);
  FUN_14375f3e0(param_2 + 0x3e4);
  FUN_14375f3e0(param_2 + 0x42c);
  FUN_14375f3e0(param_2 + 0x474);
  FUN_14375f3e0(param_2 + 0x4bc);
  FUN_14375f3e0(param_2 + 0x504);
  FUN_14375f3e0(param_2 + 0x54c);
  FUN_14375f3e0();
  *(undefined4 *)(param_2 + 0x5dc) = 0;
  *param_2 = 0xff;
  *(undefined8 *)(param_2 + 4) = 0x414000003f800000;
  *(undefined8 *)(param_2 + 0xc) = 0x420c000041000000;
  *(undefined8 *)(param_2 + 0x14) = 0x4000000042340000;
  uVar1 = HashNameForRegistry(0,"");
  *(uint *)(param_2 + 0x1c) = uVar1;
  *(undefined8 *)(param_2 + 0x20) = 200;
  param_2[0x34] = 1;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x35) = 0x10101;
  *(undefined8 *)(param_2 + 0x2c) = 0;
  *(undefined8 *)(param_2 + 0x5e0) = 0;
  *(undefined4 *)(param_2 + 0x5dc) = 0x14;
  return param_2;
}

