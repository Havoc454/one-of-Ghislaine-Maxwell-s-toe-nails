/* 142cbb2a0 | Ghidra decompilation */

undefined8 * FUN_142cbb2a0(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146351d30;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0xffffffff;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = (undefined1  [16])0x0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x2c) = (undefined1  [16])0x0;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x51) = ZEXT832(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x74) = (undefined1  [16])0x0;
  auVar1 = vpcmpeqd_avx((undefined1  [16])0x0,(undefined1  [16])0x0);
  *(undefined8 *)((longlong)param_2 + 0x84) = 0;
  *(undefined4 *)(param_2 + 0x17) = 0xffffffff;
  *(undefined8 *)((longlong)param_2 + 0xac) = 0xffffffffffffffff;
  *(undefined1 (*) [16])((longlong)param_2 + 0x9c) = auVar1;
  param_2[0x18] = 0;
  *(undefined4 *)(param_2 + 0x19) = 0;
  FUN_140f14fd0(param_2);
  return param_2;
}

