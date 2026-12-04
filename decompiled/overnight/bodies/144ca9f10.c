/* 144ca9f10 | Ghidra decompilation */

void FUN_144ca9f10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = &UNK_14671b038;
  uVar1 = vmovlps_avx(auVar2);
  param_2[1] = uVar1;
  *(undefined4 *)(param_2 + 2) = 0x501502f9;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x501502f9;
  *(undefined4 *)(param_2 + 3) = 0x501502f9;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x501502f9;
  *(undefined4 *)(param_2 + 4) = 0x501502f9;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x501502f9;
  *(undefined4 *)(param_2 + 5) = 0x501502f9;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x501502f9;
  *(undefined4 *)(param_2 + 6) = 0x501502f9;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x501502f9;
  *(undefined4 *)(param_2 + 7) = 0x501502f9;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x501502f9;
  *(undefined4 *)(param_2 + 8) = 0x501502f9;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0x501502f9;
  *(undefined4 *)(param_2 + 9) = 0x501502f9;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x501502f9;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined2 *)((longlong)param_2 + 0x54) = 0;
  return;
}

