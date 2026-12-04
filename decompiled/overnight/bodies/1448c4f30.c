/* 1448c4f30 | Ghidra decompilation */

undefined8 * FUN_1448c4f30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  *param_2 = &UNK_146691100;
  uVar1 = vmovlps_avx(auVar4);
  param_2[7] = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0xbf800000bf800000;
  param_2[8] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 9) = auVar2 << 0x20;
  param_2[0xb] = &UNK_14671def8;
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar2 << 0x20;
  *(undefined2 *)(param_2 + 0xe) = 0;
  return param_2;
}

