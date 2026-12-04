/* 14280f540 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014280f65b) */
/* WARNING: Removing unreachable block (ram,0x00014280f66e) */
/* WARNING: Removing unreachable block (ram,0x00014280f681) */
/* WARNING: Removing unreachable block (ram,0x00014280f68a) */
/* WARNING: Removing unreachable block (ram,0x00014280f695) */
/* WARNING: Removing unreachable block (ram,0x00014280f6c0) */
/* WARNING: Removing unreachable block (ram,0x00014280f69e) */
/* WARNING: Removing unreachable block (ram,0x00014280f6be) */
/* WARNING: Removing unreachable block (ram,0x00014280f6cb) */
/* WARNING: Removing unreachable block (ram,0x00014280f6d5) */
/* WARNING: Removing unreachable block (ram,0x00014280f6d9) */
/* WARNING: Removing unreachable block (ram,0x00014280f6f3) */
/* WARNING: Removing unreachable block (ram,0x00014280f6fc) */
/* WARNING: Removing unreachable block (ram,0x00014280f707) */
/* WARNING: Removing unreachable block (ram,0x00014280f732) */
/* WARNING: Removing unreachable block (ram,0x00014280f710) */
/* WARNING: Removing unreachable block (ram,0x00014280f730) */
/* WARNING: Removing unreachable block (ram,0x00014280f73d) */
/* WARNING: Removing unreachable block (ram,0x00014280f747) */
/* WARNING: Removing unreachable block (ram,0x00014280f74b) */

undefined8 * FUN_14280f540(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1462f76c0_145a7f7d0(param_2,0,7,0,0);
  *param_2 = &UNK_1462f8f30;
  FUN_1407bc5d0(param_2 + 0x22);
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  param_2[0x2b] = 0x20;
  param_2[0x6c] = 0;
  param_2[0x6d] = 0;
  param_2[0x6e] = 0;
  param_2[0x73] = 0;
  param_2[0x74] = 0;
  param_2[0x75] = 0;
  param_2[0x76] = 0x20ffffffff;
  *(undefined4 *)(param_2 + 0x77) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3bc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x434) = 0xbf800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x43c) = 0xbf800000;
  *(undefined1 *)((longlong)param_2 + 0x444) = 0;
  *(undefined2 *)((longlong)param_2 + 0x454) = 0;
  param_2[0x89] = 0;
  *(undefined1 *)(param_2 + 0x8a) = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[0x8b] = uVar1;
  param_2[0x90] = 0x3f800000;
  *(undefined4 *)(param_2 + 0x91) = 0x10100;
  *(undefined2 *)((longlong)param_2 + 0x48c) = 0;
  FUN_14280f760(param_2);
  FUN_14280f840(param_2);
  uRam00000001478b1b18 = 0;
  return param_2;
}

