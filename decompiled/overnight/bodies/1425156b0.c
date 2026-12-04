/* 1425156b0 | Ghidra decompilation */

void FUN_1425156b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0xc) = 2;
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *(undefined8 *)((longlong)param_2 + 100) = 0;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 0x1a) = 0;
  *(undefined4 *)((longlong)param_2 + 0xb4) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0xa4) = ZEXT816(0);
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x1b] = uVar1;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_2 + 0xe4) = 1;
  *(undefined4 *)((longlong)param_2 + 0xec) = 0x1010100;
  *(undefined2 *)(param_2 + 0x1e) = 0;
  *(undefined1 *)((longlong)param_2 + 0xf2) = 0;
  *(undefined1 *)((longlong)param_2 + 0xf5) = 0;
  *(undefined4 *)(param_2 + 0x1f) = 0;
  *(undefined4 *)((longlong)param_2 + 0xfb) = 0;
  *(undefined1 *)((longlong)param_2 + 0xff) = 1;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined1 *)((longlong)param_2 + 0x104) = 0;
  param_2[0x21] = 0x289c84ab00000000;
  *(undefined4 *)(param_2 + 0x22) = 0;
  return;
}

