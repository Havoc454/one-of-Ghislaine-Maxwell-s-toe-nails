/* 142b42b50 | Ghidra decompilation */

undefined8 * FUN_142b42b50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3dcccccd;
  auVar2._0_8_ = 0x3dcccccd3dcccccd;
  auVar2._12_4_ = 0x3dcccccd;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x1000000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[5] = uVar1;
  FUN_142b42790(param_2 + 6);
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined1 *)(param_2 + 9) = 1;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined1 *)(param_2 + 0xc) = 1;
  *param_2 = 0xf27ab9493c6e0d05;
  *(undefined4 *)(param_2 + 1) = 0x6d178493;
  param_2[2] = 0xf874a4c7ec60363e;
  param_2[3] = 0xf874a4c7e04af11c;
  *(undefined4 *)(param_2 + 4) = 0x3b6102dd;
  return param_2;
}

