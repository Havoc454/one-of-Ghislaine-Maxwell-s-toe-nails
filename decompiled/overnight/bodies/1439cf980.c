/* 1439cf980 | Ghidra decompilation */

undefined8 * FUN_1439cf980(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 *in_RAX;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  Import_memset_145f40580(param_2 + 9,0,0x1a8);
  uVar2 = 0xbf8000003e800000;
  uVar3 = 0xbf800000bf800000;
  uVar4 = 0x3f80000000000000;
  auVar1._12_4_ = 0;
  auVar1._0_12_ = ZEXT812(0);
  auVar5 = ZEXT1264(ZEXT812(0)) << 0x20;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0xbf8000003e800000;
  *(undefined8 *)((longlong)param_2 + 100) = 0xbf800000bf800000;
  param_2[0xe] = 0x3f80000000000000;
  *(undefined1 (*) [16])(param_2 + 0xf) = auVar1 << 0x20;
  param_2[0x11] = 0;
  FUN_140e06730(param_2 + 0x12);
  Import_memset_145f40580(param_2 + 0x3e,0,0x1a8);
  *(undefined4 *)((longlong)param_2 + 0x1fc) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x204) = uVar2;
  *(undefined8 *)((longlong)param_2 + 0x20c) = uVar3;
  param_2[0x43] = uVar4;
  *(undefined1 (*) [16])(param_2 + 0x44) = auVar5._0_16_;
  param_2[0x46] = 0;
  FUN_140e06730(param_2 + 0x47);
  Import_memset_145f40580(param_2 + 0x73,0,0x1a8);
  *(undefined4 *)((longlong)param_2 + 0x3a4) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x3ac) = uVar2;
  *(undefined8 *)((longlong)param_2 + 0x3b4) = uVar3;
  param_2[0x78] = uVar4;
  *(undefined1 (*) [16])(param_2 + 0x79) = auVar5._0_16_;
  param_2[0x7b] = 0;
  FUN_140e06730(param_2 + 0x7c);
  return param_2;
}

