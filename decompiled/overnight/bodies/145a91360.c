/* 145a91360 | Ghidra decompilation */

undefined8 * FUN_145a91360(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141788d50();
  auVar2._8_4_ = 0x3e000000;
  auVar2._0_8_ = 0x3e0000003e000000;
  auVar2._12_4_ = 0x3e000000;
  *param_2 = &UNK_14634a618;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x1c) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3e000000;
  return param_2;
}

