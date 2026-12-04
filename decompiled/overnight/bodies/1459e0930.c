/* 1459e0930 | Ghidra decompilation */

void FUN_1459e0930(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x43480000;
  auVar2._0_8_ = 0x4348000043480000;
  auVar2._12_4_ = 0x43480000;
  *param_2 = &UNK_1463d7120;
  *(undefined4 *)(param_2 + 1) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0xc) = uVar1;
  return;
}

