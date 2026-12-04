/* 145884860 | Ghidra decompilation */

undefined8 * FUN_145884860(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x43480000;
  auVar2._0_8_ = 0x4348000043480000;
  auVar2._12_4_ = 0x43480000;
  *param_2 = &UNK_1463234d0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[1] = uVar1;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  FUN_145884930(param_2 + 4);
  FUN_145884930((longlong)param_2 + 0x25);
  FUN_145884930((longlong)param_2 + 0x2a);
  FUN_145884930((longlong)param_2 + 0x2f);
  FUN_145884930((longlong)param_2 + 0x34);
  FUN_145884930((longlong)param_2 + 0x39);
  FUN_145884930((longlong)param_2 + 0x3e);
  FUN_145884930((longlong)param_2 + 0x43);
  FUN_145884930(param_2 + 9);
  FUN_145884930((longlong)param_2 + 0x4d);
  FUN_145884930((longlong)param_2 + 0x52);
  FUN_145884930((longlong)param_2 + 0x57);
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_2 + 100) = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  return param_2;
}

